/*
 * XREFs of sub_18042C7E0 @ 0x18042C7E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CB674 @ 0x1800CB674 (sub_1800CB674.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180430854 @ 0x180430854 (sub_180430854.c)
 *     sub_1804312F0 @ 0x1804312F0 (sub_1804312F0.c)
 *     sub_180516454 @ 0x180516454 (sub_180516454.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18042C7E0(__int64 a1, signed int a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  int v8; // ebx
  __int64 v9; // rsi
  unsigned int v10; // eax
  __int64 v12; // [rsp+30h] [rbp-50h] BYREF
  __int64 v13; // [rsp+38h] [rbp-48h] BYREF
  _BYTE v14[8]; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v15[24]; // [rsp+48h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+60h] [rbp-20h] BYREF

  *a5 = 0LL;
  v8 = -2147467259;
  if ( *(_QWORD *)(a1 + 880) )
  {
    v9 = a1 - 24;
    v8 = sub_1804312F0(a1 - 24, a3, v15);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, __int64, const IID *, __int64 *))(**(_QWORD **)(a1 + 992) + 248LL))(
             *(_QWORD *)(a1 + 992),
             v15,
             1LL,
             &stru_1805FE2B0,
             &v12);
      if ( v8 >= 0 )
      {
        v13 = 0LL;
        v8 = sub_1800CB674(v9, a2, &v13);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *, PROPVARIANT *, _BYTE *))(*(_QWORD *)v13 + 24LL))(
                 v13,
                 0LL,
                 v15,
                 &pvar,
                 v14);
          if ( v8 >= 0 )
          {
            v8 = sub_180516454(v12, v15, &pvar);
            if ( v8 >= 0 )
            {
              v10 = sub_180430854(v9, v15);
              (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 112LL))(v12, v10);
              v8 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v12)(v12, a4, a5);
            }
            PropVariantClear(&pvar);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        sub_1800E2310(&v13);
      }
    }
  }
  return (unsigned int)v8;
}
