/*
 * XREFs of sub_1804118C0 @ 0x1804118C0
 * Callers:
 *     sub_180411670 @ 0x180411670 (sub_180411670.c)
 *     sub_1804117A0 @ 0x1804117A0 (sub_1804117A0.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1804118C0(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-20h] BYREF
  __int64 (__fastcall ***v7)(_QWORD, const IID *, _QWORD *); // [rsp+38h] [rbp-18h] BYREF
  __int64 v8; // [rsp+40h] [rbp-10h] BYREF

  *a3 = 0LL;
  v6 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 64LL))(a1, 0LL, &v6);
  if ( v4 >= 0 )
  {
    v8 = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)v6 + 24LL))(
           v6,
           0LL,
           &unk_1805F4668,
           &unk_180642D88,
           &v8) < 0 )
      goto LABEL_6;
    v7 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *)))(*(_QWORD *)v8 + 32LL))(
           v8,
           &v7);
    if ( v4 >= 0 )
      v4 = (**v7)(v7, &stru_1805F46A0, a3);
    sub_180005630((__int64 *)&v7);
    if ( v4 < 0 )
LABEL_6:
      v4 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v6)(v6, &stru_1805F46A0, a3);
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  sub_180005630(&v6);
  return (unsigned int)v4;
}
