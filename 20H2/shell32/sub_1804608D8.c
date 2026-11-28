/*
 * XREFs of sub_1804608D8 @ 0x1804608D8
 * Callers:
 *     sub_18045D1B0 @ 0x18045D1B0 (sub_18045D1B0.c)
 * Callees:
 *     sub_180006ADC @ 0x180006ADC (sub_180006ADC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18045CCF8 @ 0x18045CCF8 (sub_18045CCF8.c)
 *     sub_1804609D4 @ 0x1804609D4 (sub_1804609D4.c)
 */

__int64 __fastcall sub_1804608D8(int a1, int a2, int a3, int a4, __int64 a5, __int64 a6)
{
  int v10; // ebx
  void *v12; // [rsp+40h] [rbp-58h] BYREF
  __int64 v13; // [rsp+48h] [rbp-50h] BYREF

  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int, const IID *, __int64 *))(*(_QWORD *)a6 + 72LL))(
          a6,
          0LL,
          0LL,
          49LL,
          1,
          &stru_1805FB250,
          &v13);
  if ( v10 >= 0 )
  {
    v12 = 0LL;
    v10 = sub_18045CCF8(v13, &v12);
    if ( v10 >= 0 )
    {
      v10 = sub_1804609D4(a1, a2, a3, a4, a5, a6, (__int64)&v12);
      sub_180006ADC(&v12);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v10;
}
