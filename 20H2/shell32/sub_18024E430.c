/*
 * XREFs of sub_18024E430 @ 0x18024E430
 * Callers:
 *     sub_18024E3A4 @ 0x18024E3A4 (sub_18024E3A4.c)
 * Callees:
 *     sub_180063AE0 @ 0x180063AE0 (sub_180063AE0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18024E430(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *), _QWORD *a3)
{
  __int64 result; // rax
  __int64 v5; // [rsp+30h] [rbp-40h] BYREF
  __int64 v6; // [rsp+38h] [rbp-38h] BYREF
  __int64 v7; // [rsp+40h] [rbp-30h] BYREF
  __int64 v8; // [rsp+48h] [rbp-28h] BYREF
  __int64 v9; // [rsp+50h] [rbp-20h] BYREF
  int v10; // [rsp+58h] [rbp-18h] BYREF

  *a3 = 0LL;
  result = sub_180063AE0(a2, (__int64)&qword_180627A10, (__int64)&stru_180604220, &v9);
  if ( (int)result >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v9 + 168LL))(
           v9,
           0LL,
           &unk_180627A20,
           &v8) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v8 + 64LL))(
             v8,
             0LL,
             &stru_1805F5510,
             &v5) >= 0 )
      {
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 24LL))(v5, &v10);
        if ( v10 == 1
          && (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v5 + 32LL))(
               v5,
               0LL,
               &unk_180627A40,
               &v7) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v7 + 120LL))(
                 v7,
                 &stru_1805F46A0,
                 &v6) >= 0 )
          {
            (*(void (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v6 + 40LL))(v6, 0LL, a3);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return result;
}
