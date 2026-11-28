/*
 * XREFs of sub_1800E3610 @ 0x1800E3610
 * Callers:
 *     sub_180088908 @ 0x180088908 (sub_180088908.c)
 *     sub_1800E34E0 @ 0x1800E34E0 (sub_1800E34E0.c)
 *     sub_1800EAE18 @ 0x1800EAE18 (sub_1800EAE18.c)
 *     sub_1800F9354 @ 0x1800F9354 (sub_1800F9354.c)
 *     sub_1801C9738 @ 0x1801C9738 (sub_1801C9738.c)
 *     sub_1801EC610 @ 0x1801EC610 (sub_1801EC610.c)
 *     sub_1801FF764 @ 0x1801FF764 (sub_1801FF764.c)
 *     sub_18038E7B0 @ 0x18038E7B0 (sub_18038E7B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800E3610(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF

  if ( (int)(**a1)(a1, (void *)&stru_1805F3260, &v6) < 0 )
  {
    v4 = (**a1)(a1, &unk_1805F4658, &v7);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 32LL))(v7, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 32LL))(v6, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
