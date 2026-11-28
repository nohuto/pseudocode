/*
 * XREFs of sub_180017270 @ 0x180017270
 * Callers:
 *     sub_1801327E0 @ 0x1801327E0 (sub_1801327E0.c)
 * Callees:
 *     sub_180017358 @ 0x180017358 (sub_180017358.c)
 *     sub_180031084 @ 0x180031084 (sub_180031084.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180017270(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        _QWORD *a4,
        _QWORD *a5,
        _QWORD *a6,
        _DWORD *a7)
{
  unsigned int v10; // ebp
  LPVOID pv; // [rsp+40h] [rbp-48h] BYREF

  v10 = 1;
  if ( a4 )
    *a4 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  if ( a6 )
    *a6 = 0LL;
  if ( (int)sub_180031084(a2, 10LL, &pv) < 0 )
  {
    if ( a7 )
      *a7 = 0;
  }
  else
  {
    v10 = sub_180017358(a1 - 16, pv, 0LL, a3, a4, a5, a6, a7);
    CoTaskMemFree(pv);
  }
  return v10;
}
