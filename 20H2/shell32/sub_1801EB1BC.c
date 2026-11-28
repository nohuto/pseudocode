/*
 * XREFs of sub_1801EB1BC @ 0x1801EB1BC
 * Callers:
 *     sub_1801EA4A0 @ 0x1801EA4A0 (sub_1801EA4A0.c)
 *     sub_1803F3698 @ 0x1803F3698 (sub_1803F3698.c)
 *     sub_18041233C @ 0x18041233C (sub_18041233C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801EB1BC(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        unsigned int a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF

  v5 = (**a2)(a2, &stru_1805F4700, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64))(*(_QWORD *)v7 + 64LL))(
           v7,
           a3,
           &stru_1805F4710,
           a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
