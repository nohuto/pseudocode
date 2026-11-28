/*
 * XREFs of sub_1804314D8 @ 0x1804314D8
 * Callers:
 *     sub_18042B430 @ 0x18042B430 (sub_18042B430.c)
 * Callees:
 *     sub_1800CB674 @ 0x1800CB674 (sub_1800CB674.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180430854 @ 0x180430854 (sub_180430854.c)
 *     sub_180516454 @ 0x180516454 (sub_180516454.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804314D8(__int64 a1, signed int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  int v9; // ebx
  unsigned int v10; // eax
  __int64 v12; // [rsp+30h] [rbp-40h] BYREF
  __int64 v13; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v14[8]; // [rsp+40h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-28h] BYREF

  v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, const IID *, __int64 *))(**(_QWORD **)(a1 + 1016) + 240LL))(
         *(_QWORD *)(a1 + 1016),
         a3,
         &stru_18060DCA0,
         &v12);
  if ( v9 >= 0 )
  {
    v13 = 0LL;
    v9 = sub_1800CB674(a1, a2, &v13);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, PROPVARIANT *, _BYTE *))(*(_QWORD *)v13 + 24LL))(
             v13,
             0LL,
             a3,
             &pvar,
             v14);
      if ( v9 >= 0 )
      {
        v9 = sub_180516454(v12, a3, &pvar);
        if ( v9 >= 0 )
        {
          v10 = sub_180430854(a1, a3);
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 112LL))(v12, v10);
          v9 = (**(__int64 (__fastcall ***)(__int64, __int64, __int64))v12)(v12, a5, a6);
        }
        PropVariantClear(&pvar);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    sub_1800E2310(&v13);
  }
  return (unsigned int)v9;
}
