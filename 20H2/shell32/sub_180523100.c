/*
 * XREFs of sub_180523100 @ 0x180523100
 * Callers:
 *     SHELL32_831 @ 0x18021B8C0 (SHELL32_831.c)
 *     sub_180413F7C @ 0x180413F7C (sub_180413F7C.c)
 *     sub_180521A58 @ 0x180521A58 (sub_180521A58.c)
 *     sub_1805220C8 @ 0x1805220C8 (sub_1805220C8.c)
 *     sub_180523218 @ 0x180523218 (sub_180523218.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180521A58 @ 0x180521A58 (sub_180521A58.c)
 *     sub_180521C20 @ 0x180521C20 (sub_180521C20.c)
 *     sub_1805220C8 @ 0x1805220C8 (sub_1805220C8.c)
 */

__int64 __fastcall sub_180523100(
        __int64 a1,
        int a2,
        __int64 (__fastcall ***a3)(_QWORD, void *, __int64 *),
        __int64 a4,
        int a5,
        __int64 a6,
        _QWORD *a7)
{
  __int64 result; // rax
  signed int v12; // [rsp+40h] [rbp-38h] BYREF

  *a7 = 0LL;
  result = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), signed int *))(*a3)[8])(
             a3,
             &v12);
  if ( (int)result >= 0 && v12 >= 0 )
  {
    if ( v12 <= 1 )
    {
      return sub_180521A58(v12, a1, a2, (__int64)a3, a4, a5, (__int64)&stru_1805FABD0, a7);
    }
    else if ( v12 == 2 )
    {
      return sub_1805220C8(a1, a2, (__int64)a3, a4, a5, (__int64)&stru_1805FABD0, a7);
    }
    else if ( v12 == 3 )
    {
      return sub_180521C20(a1, a2, a3, a4, a5, (void *)&stru_1805FABD0, a7);
    }
  }
  return result;
}
