/*
 * XREFs of sub_1803EA484 @ 0x1803EA484
 * Callers:
 *     sub_1803EF790 @ 0x1803EF790 (sub_1803EF790.c)
 * Callees:
 *     sub_18002347C @ 0x18002347C (sub_18002347C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803EA484(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // ebx
  void (*v5)(void); // rax
  __int64 v7; // [rsp+30h] [rbp-20h] BYREF
  __int64 v8; // [rsp+38h] [rbp-18h] BYREF
  int v9; // [rsp+40h] [rbp-10h] BYREF

  *a3 = 0LL;
  v4 = sub_18002347C(a1, 0LL, (__int64)a3, (__int64)&stru_1805F4700, &v7);
  if ( v4 >= 0 )
  {
    while ( (*(int (__fastcall **)(__int64, void *, int *))(*(_QWORD *)v7 + 160LL))(v7, &unk_18064FCD0, &v9) < 0 || !v9 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 32LL))(v7, &v8);
      v5 = *(void (**)(void))(*(_QWORD *)v7 + 16LL);
      if ( v4 >= 0 )
      {
        v5();
        v4 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))v8)(v8, &stru_1805F4700, &v7);
        v5 = *(void (**)(void))(*(_QWORD *)v8 + 16LL);
      }
      v5();
      if ( v4 < 0 )
        return (unsigned int)v4;
    }
    v4 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v7)(v7, &stru_1805F46A0, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v4;
}
