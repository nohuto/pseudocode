/*
 * XREFs of sub_18033E038 @ 0x18033E038
 * Callers:
 *     sub_18033E424 @ 0x18033E424 (sub_18033E424.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18033E038(
        int (__fastcall ***a1)(__int64, void *, __int64 *),
        __int64 a2,
        _WORD *a3,
        unsigned int a4)
{
  __int64 v5; // rsi
  int (__fastcall **v7)(__int64, void *, __int64 *); // rax
  int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-1088h] BYREF
  _WORD v11[2088]; // [rsp+40h] [rbp-1078h] BYREF

  v5 = a4;
  sub_180055790(v11, 2084LL, a2);
  v7 = *a1;
  v10 = 0LL;
  if ( (*v7)((__int64)a1, &unk_18064EFB0, &v10) < 0 )
  {
    v8 = (*a1)[3]((__int64)a1, v11, (__int64 *)2084);
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(__int64, _WORD *, __int64, _QWORD))(*(_QWORD *)v10 + 32LL))(v10, v11, 2084LL, 0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( v8 >= 0 )
    sub_180055790(a3, v5, (__int64)v11);
  return (unsigned int)v8;
}
