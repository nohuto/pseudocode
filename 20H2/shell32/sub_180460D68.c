/*
 * XREFs of sub_180460D68 @ 0x180460D68
 * Callers:
 *     sub_18045D1B0 @ 0x18045D1B0 (sub_18045D1B0.c)
 *     sub_1804601F8 @ 0x1804601F8 (sub_1804601F8.c)
 *     sub_180460654 @ 0x180460654 (sub_180460654.c)
 * Callees:
 *     sub_180006ADC @ 0x180006ADC (sub_180006ADC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180292498 @ 0x180292498 (sub_180292498.c)
 *     sub_18045BDF4 @ 0x18045BDF4 (sub_18045BDF4.c)
 */

__int64 __fastcall sub_180460D68(__int64 a1, __int64 a2, __int64 *a3, __int64 *a4, __int64 a5)
{
  void *v10; // [rsp+50h] [rbp-48h] BYREF
  void *v11; // [rsp+58h] [rbp-40h] BYREF
  void *v12; // [rsp+60h] [rbp-38h] BYREF

  if ( (int)sub_18045BDF4(a5, (__int64 *)(a1 + 176), (__int64)a3, &v12) >= 0 )
  {
    if ( (int)sub_180292498(a3, 1, &v11) >= 0 )
    {
      if ( (int)sub_180292498(a4, 1, &v10) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, void *, void *, void *, _QWORD, _DWORD, __int64))(**(_QWORD **)(a1 + 224)
                                                                                                 + 32LL))(
          *(_QWORD *)(a1 + 224),
          a2,
          v11,
          v10,
          v12,
          0LL,
          0,
          a1 + 184);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return sub_180006ADC((void **)(a1 + 176));
}
