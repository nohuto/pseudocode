/*
 * XREFs of SHCreateSessionKey @ 0x1800AE130
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetCurrentSessionId@@YAKXZ @ 0x1800AE1D0 (-GetCurrentSessionId@@YAKXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall SHCreateSessionKey(__int64 a1, _QWORD *a2)
{
  unsigned int CurrentSessionId; // eax
  int v4; // ebx
  __int64 v5; // rax
  unsigned __int16 v7[24]; // [rsp+20h] [rbp-48h] BYREF

  *a2 = 0LL;
  CurrentSessionId = GetCurrentSessionId();
  v4 = StringCchPrintfW(v7, 23LL, L"SessionInfo\\%d", CurrentSessionId);
  if ( v4 >= 0 )
  {
    LODWORD(v5) = SHGetShellKeyEx((LPCWSTR)1);
    *a2 = v5;
    if ( !v5 )
      return (unsigned int)ResultFromKnownLastError();
  }
  return (unsigned int)v4;
}
