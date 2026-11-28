/*
 * XREFs of ?_LoadErrMsg@@YAHPEAUHINSTANCE__@@IPEAG_KK@Z @ 0x1801F2FC8
 * Callers:
 *     SHSysErrorMessageBox @ 0x1801F8A18 (SHSysErrorMessageBox.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18009A040 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall _LoadErrMsg(HINSTANCE a1, __int64 a2, unsigned __int16 *a3, __int64 a4, unsigned int a5)
{
  WCHAR Buffer[256]; // [rsp+20h] [rbp-218h] BYREF

  if ( !LoadStringW(a1, 0x1084u, Buffer, 256) )
    return 0LL;
  StringCchPrintfW(a3, 520LL, Buffer, a5);
  return 1LL;
}
