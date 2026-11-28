/*
 * XREFs of SHCreateSessionKey @ 0x1800C4380
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ResultFromKnownLastError @ 0x1800556C8 (ResultFromKnownLastError.c)
 *     ?GetCurrentSessionId@@YAKXZ @ 0x1800C4420 (-GetCurrentSessionId@@YAKXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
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
