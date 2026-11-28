/*
 * XREFs of ?BuildAccountSidFromRid@@YAKKPEAPEAX@Z @ 0x180278A50
 * Callers:
 *     IsAccountGuest @ 0x180279344 (IsAccountGuest.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall BuildAccountSidFromRid(__int64 a1, void **a2)
{
  DWORD LastError; // edi
  DWORD v4; // eax
  UCHAR v5; // bp
  DWORD SidLengthRequired; // eax
  HLOCAL v7; // rsi
  _SID_IDENTIFIER_AUTHORITY *SidIdentifierAuthority; // rax
  unsigned int i; // r14d
  PDWORD SidSubAuthority; // rbx
  PDWORD v11; // rax
  LPVOID Buffer; // [rsp+20h] [rbp-28h] BYREF

  LastError = 0;
  *a2 = 0LL;
  v4 = NetUserModalsGet(0LL, 2u, (LPBYTE *)&Buffer);
  if ( v4 )
  {
    return v4;
  }
  else
  {
    v5 = *GetSidSubAuthorityCount(*((PSID *)Buffer + 1));
    SidLengthRequired = GetSidLengthRequired(v5 + 1);
    v7 = LocalAlloc(0x40u, SidLengthRequired);
    if ( v7 )
    {
      SidIdentifierAuthority = GetSidIdentifierAuthority(*((PSID *)Buffer + 1));
      if ( InitializeSid(v7, SidIdentifierAuthority, v5 + 1) )
      {
        for ( i = 0; i < v5; *v11 = *SidSubAuthority )
        {
          SidSubAuthority = GetSidSubAuthority(*((PSID *)Buffer + 1), i);
          v11 = GetSidSubAuthority(v7, i++);
        }
        *GetSidSubAuthority(v7, v5) = 501;
        *a2 = v7;
      }
      else
      {
        LastError = GetLastError();
        LocalFree(v7);
      }
    }
    else
    {
      LastError = GetLastError();
    }
    NetApiBufferFree(Buffer);
  }
  return LastError;
}
