/*
 * XREFs of sub_1804AE840 @ 0x1804AE840
 * Callers:
 *     sub_1804AE5B0 @ 0x1804AE5B0 (sub_1804AE5B0.c)
 *     sub_1804AE630 @ 0x1804AE630 (sub_1804AE630.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     sub_1800A9940 @ 0x1800A9940 (sub_1800A9940.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_1804AE840(void *Src, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-88h] BYREF

  v4 = 0;
  if ( (unsigned int)sub_1800A9940(0LL, (unsigned __int16 *)Src, a3, 0x20000000) )
  {
    pExecInfo.cbSize = 112;
    memset(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.fMask = 1036;
    pExecInfo.nShow = 1;
    pExecInfo.lpIDList = Src;
    if ( !ShellExecuteExW(&pExecInfo) )
      return (unsigned int)sub_180036360();
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v4;
}
