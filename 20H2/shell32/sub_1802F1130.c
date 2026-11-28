/*
 * XREFs of sub_1802F1130 @ 0x1802F1130
 * Callers:
 *     sub_1802F35A0 @ 0x1802F35A0 (sub_1802F35A0.c)
 * Callees:
 *     sub_1800888BC @ 0x1800888BC (sub_1800888BC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802F0B90 @ 0x1802F0B90 (sub_1802F0B90.c)
 *     sub_1802F130C @ 0x1802F130C (sub_1802F130C.c)
 *     sub_1802F3120 @ 0x1802F3120 (sub_1802F3120.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802F1130(__int64 a1, __int64 a2)
{
  signed int v3; // ebx
  BOOL v4; // edi
  unsigned int v5; // esi
  __int64 v6; // rcx
  unsigned int v8; // [rsp+30h] [rbp-49h] BYREF
  __int64 v9; // [rsp+38h] [rbp-41h] BYREF
  PROPVARIANT propvar2; // [rsp+40h] [rbp-39h] BYREF
  PROPVARIANT pvar; // [rsp+58h] [rbp-21h] BYREF
  PROPVARIANT v12; // [rsp+70h] [rbp-9h] BYREF
  PROPVARIANT propvar1; // [rsp+88h] [rbp+Fh] BYREF

  memset(&propvar1, 0, sizeof(propvar1));
  memset(&v12, 0, sizeof(v12));
  v3 = sub_1802F0B90(a1, a2, &propvar1, &v12);
  if ( v3 >= 0 )
  {
    v8 = 0;
    v3 = sub_1802F3120(a1, &v8);
    if ( v3 >= 0 )
    {
      v4 = 0;
      v5 = 0;
      do
      {
        if ( v4 || v5 >= v8 )
          break;
        v9 = 0LL;
        v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const IID *, __int64 *))(**(_QWORD **)(a1 + 368) + 40LL))(
               *(_QWORD *)(a1 + 368),
               v5,
               &stru_18060E120,
               &v9);
        if ( v3 >= 0 )
        {
          memset(&propvar2, 0, sizeof(propvar2));
          memset(&pvar, 0, sizeof(pvar));
          v3 = sub_1802F0B90(v6, v9, &propvar2, &pvar);
          if ( v3 >= 0 )
          {
            if ( PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0) >= 0
              && PropVariantCompareEx(&v12, &pvar, PVCU_DEFAULT, 0) <= 0 )
            {
              v3 = sub_1802F130C(a1, 1LL, v5);
              v4 = v3 >= 0;
            }
            PropVariantClear(&propvar2);
            PropVariantClear(&pvar);
          }
        }
        sub_1800888BC(&v9);
        ++v5;
      }
      while ( v3 >= 0 );
      if ( v3 >= 0 )
        v3 = !v4 ? 0x80004005 : 0;
    }
    PropVariantClear(&v12);
    PropVariantClear(&propvar1);
  }
  return (unsigned int)v3;
}
