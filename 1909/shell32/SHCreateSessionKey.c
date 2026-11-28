/*
 * XREFs of SHCreateSessionKey @ 0x180049F40
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentSessionId@@YAKXZ @ 0x180049FE0 (-GetCurrentSessionId@@YAKXZ.c)
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18009A040 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall SHCreateSessionKey(__int64 a1, _QWORD *a2)
{
  unsigned int CurrentSessionId; // eax
  int v4; // ebx
  __int64 v5; // rax
  __int64 v6; // rcx
  unsigned __int16 v8[24]; // [rsp+20h] [rbp-48h] BYREF

  *a2 = 0LL;
  CurrentSessionId = GetCurrentSessionId();
  v4 = StringCchPrintfW(v8, 0x17uLL, L"SessionInfo\\%d", CurrentSessionId);
  if ( v4 >= 0 )
  {
    LODWORD(v5) = SHGetShellKeyEx((LPCWSTR)1);
    *a2 = v5;
    if ( !v5 )
      return (unsigned int)ResultFromKnownLastError(v6);
  }
  return (unsigned int)v4;
}
