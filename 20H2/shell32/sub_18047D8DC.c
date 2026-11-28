/*
 * XREFs of sub_18047D8DC @ 0x18047D8DC
 * Callers:
 *     sub_18047E7B0 @ 0x18047E7B0 (sub_18047E7B0.c)
 * Callees:
 *     sub_1800A41B8 @ 0x1800A41B8 (sub_1800A41B8.c)
 *     sub_1800C5678 @ 0x1800C5678 (sub_1800C5678.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18047E07C @ 0x18047E07C (sub_18047E07C.c)
 *     sub_18047E518 @ 0x18047E518 (sub_18047E518.c)
 */

__int64 (__fastcall *__fastcall sub_18047D8DC(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5))(__int64, _QWORD, __int64, __int64)
{
  HWND phwnd; // [rsp+20h] [rbp-48h] BYREF
  tagRECT Rect; // [rsp+28h] [rbp-40h] BYREF

  if ( a3 == 2 )
  {
    sub_18047E07C(a1);
    sub_1800A41B8(*(_QWORD *)(a1 + 40), (__int64)sub_18047E7B0, 0LL);
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  else if ( (a3 == 3 || a3 == 5) && IUnknown_GetWindow(*(IUnknown **)(a1 + 64), &phwnd) >= 0 )
  {
    GetClientRect(phwnd, &Rect);
    sub_18047E518(a1);
  }
  return sub_1800C5678(a2, a3, a4, a5);
}
