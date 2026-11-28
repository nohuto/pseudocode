/*
 * XREFs of sub_1802275D8 @ 0x1802275D8
 * Callers:
 *     sub_1802275CC @ 0x1802275CC (sub_1802275CC.c)
 *     sub_180280010 @ 0x180280010 (sub_180280010.c)
 *     sub_180352C58 @ 0x180352C58 (sub_180352C58.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_18006CB24 @ 0x18006CB24 (sub_18006CB24.c)
 *     sub_180094650 @ 0x180094650 (sub_180094650.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 */

__int64 __fastcall sub_1802275D8(
        int a1,
        int a2,
        int a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7,
        int a8,
        __int64 a9,
        __int64 a10)
{
  char v14[4096]; // [rsp+50h] [rbp-2038h] BYREF
  char v15[4096]; // [rsp+1050h] [rbp-1038h] BYREF

  if ( a9 )
  {
    if ( a10 )
    {
      sub_180056860(v15, 2048LL, (const char *)L"%hs");
      sub_180094650(v14, 2048LL, (__int64)v15, a10);
    }
    else
    {
      sub_180056860(v14, 2048LL, (const char *)L"%hs");
    }
  }
  else
  {
    *(_WORD *)v14 = 0;
  }
  return sub_18006CB24(a1, a2, a3, 0, 0LL, a6, a7, a8, (__int64)v14, 0);
}
