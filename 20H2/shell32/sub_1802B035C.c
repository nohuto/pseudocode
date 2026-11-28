/*
 * XREFs of sub_1802B035C @ 0x1802B035C
 * Callers:
 *     SHELL32_810 @ 0x1802B0780 (SHELL32_810.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802AFA40 @ 0x1802AFA40 (sub_1802AFA40.c)
 *     sub_18055805C @ 0x18055805C (sub_18055805C.c)
 */

__int64 __fastcall sub_1802B035C(PCNZWCH lpString1)
{
  unsigned int v1; // ebx
  HLOCAL v3; // rdi
  WCHAR *v4; // rax
  WCHAR *v5; // rsi
  PSID pSid2; // [rsp+38h] [rbp-D0h] BYREF
  DWORD cchReferencedDomainName; // [rsp+40h] [rbp-C8h] BYREF
  DWORD cbSid; // [rsp+44h] [rbp-C4h] BYREF
  _SID_NAME_USE peUse[4]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR AccountName[280]; // [rsp+58h] [rbp-B0h] BYREF

  v1 = 0;
  cbSid = 0;
  cchReferencedDomainName = 0;
  if ( !(unsigned int)sub_1802AFA40((__int64)lpString1, &pSid2) )
  {
    if ( (int)sub_18055805C(lpString1) >= 0
      && !LookupAccountNameLocalW(AccountName, 0LL, &cbSid, 0LL, &cchReferencedDomainName, peUse)
      && GetLastError() == 122 )
    {
      v3 = LocalAlloc(0x40u, cbSid);
      if ( v3 )
      {
        v4 = (WCHAR *)LocalAlloc(0x40u, 2LL * cchReferencedDomainName);
        v5 = v4;
        if ( v4 )
        {
          if ( LookupAccountNameLocalW(AccountName, v3, &cbSid, v4, &cchReferencedDomainName, peUse) )
            v1 = EqualSid(v3, pSid2);
          LocalFree(v5);
        }
        LocalFree(v3);
      }
    }
    LocalFree(pSid2);
  }
  return v1;
}
