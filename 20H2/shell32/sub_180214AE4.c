/*
 * XREFs of sub_180214AE4 @ 0x180214AE4
 * Callers:
 *     sub_180213E20 @ 0x180213E20 (sub_180213E20.c)
 *     sub_18036A83C @ 0x18036A83C (sub_18036A83C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180214AE4(
        __int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *),
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF

  *a5 = 0LL;
  v7 = (**a1)(a1, &stru_1805F3690, &v9);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v9 + 40LL))(v9, a2, 0LL);
    if ( v7 >= 0 )
      v7 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v9)(v9, a4, a5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
