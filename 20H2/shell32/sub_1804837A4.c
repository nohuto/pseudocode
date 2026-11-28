/*
 * XREFs of sub_1804837A4 @ 0x1804837A4
 * Callers:
 *     sub_180343BE0 @ 0x180343BE0 (sub_180343BE0.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804837A4(__int64 a1, char *a2, const WCHAR *a3)
{
  unsigned __int64 v4; // r9
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-58h]
  __int64 pData; // [rsp+30h] [rbp-48h] BYREF
  LPVOID pv[2]; // [rsp+38h] [rbp-40h] BYREF
  int v10; // [rsp+48h] [rbp-30h]

  *(_OWORD *)pv = 0LL;
  v10 = -2147467259;
  pData = a1;
  v4 = -1LL;
  do
    ++v4;
  while ( a3[v4] );
  v5 = sub_180062A10(a1, (__int64)a2, a3, v4, v7, (char **)&pv[1]);
  if ( v5 >= 0 )
  {
    v5 = sub_1800D0680(a2, pv);
    if ( v5 >= 0 )
    {
      if ( SHCreateThread((LPTHREAD_START_ROUTINE)ShellHookProc, &pData, 0x208u, sub_180483F90)
        || (v5 = sub_180036360(), v5 >= 0) )
      {
        v5 = v10;
      }
    }
  }
  CoTaskMemFree(pv[0]);
  CoTaskMemFree(pv[1]);
  return (unsigned int)v5;
}
