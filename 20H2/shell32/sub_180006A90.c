/*
 * XREFs of sub_180006A90 @ 0x180006A90
 * Callers:
 *     sub_180006788 @ 0x180006788 (sub_180006788.c)
 *     sub_180006930 @ 0x180006930 (sub_180006930.c)
 *     sub_1802B4AC8 @ 0x1802B4AC8 (sub_1802B4AC8.c)
 *     sub_18050C0B0 @ 0x18050C0B0 (sub_18050C0B0.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_180006A90(_QWORD *a1)
{
  int v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h]
  int v5; // [rsp+30h] [rbp-18h]
  int v6; // [rsp+34h] [rbp-14h]

  v4 = 0LL;
  v5 = 0;
  v6 = 0;
  v3 = 1;
  if ( (unsigned int)GdiplusStartup(a1, &v3, 0LL) )
    *a1 = 0LL;
  return a1;
}
