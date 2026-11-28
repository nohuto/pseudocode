/*
 * XREFs of ?_SetFilterCondition@CEnumeratedDropListControl@@AEAAJPEAUIFilterCondition@@@Z @ 0x1802C0204
 * Callers:
 *     ?v_SetValue@CEnumeratedDropListControl@@MEAAJPEAUIUnknown@@@Z @ 0x1802C2630 (-v_SetValue@CEnumeratedDropListControl@@MEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_GetFilterCondPropVars@CEnumeratedDropListControl@@AEAAJPEAUIFilterCondition@@PEAUtagPROPVARIANT@@1@Z @ 0x1802BFCA8 (-_GetFilterCondPropVars@CEnumeratedDropListControl@@AEAAJPEAUIFilterCondition@@PEAUtagPROPVARIAN.c)
 *     ?_SetIndex@CDropListControlBase@@IEAAJHI@Z @ 0x1802C03E0 (-_SetIndex@CDropListControlBase@@IEAAJHI@Z.c)
 *     ?v_GetValueCount@CEnumeratedDropListControl@@MEAAJPEAI@Z @ 0x1802C21E0 (-v_GetValueCount@CEnumeratedDropListControl@@MEAAJPEAI@Z.c)
 */

__int64 __fastcall CEnumeratedDropListControl::_SetFilterCondition(
        CEnumeratedDropListControl *this,
        struct IFilterCondition *a2)
{
  signed int FilterCondPropVars; // ebx
  BOOL v4; // edi
  unsigned int v5; // esi
  __int64 v6; // rcx
  CEnumeratedDropListControl *v7; // rcx
  unsigned int v9; // [rsp+30h] [rbp-49h] BYREF
  struct IFilterCondition *v10; // [rsp+38h] [rbp-41h] BYREF
  PROPVARIANT propvar2; // [rsp+40h] [rbp-39h] BYREF
  PROPVARIANT pvar; // [rsp+58h] [rbp-21h] BYREF
  PROPVARIANT v13; // [rsp+70h] [rbp-9h] BYREF
  PROPVARIANT propvar1; // [rsp+88h] [rbp+Fh] BYREF

  memset(&propvar1, 0, sizeof(propvar1));
  memset(&v13, 0, sizeof(v13));
  FilterCondPropVars = CEnumeratedDropListControl::_GetFilterCondPropVars(this, a2, &propvar1, &v13);
  if ( FilterCondPropVars >= 0 )
  {
    v9 = 0;
    FilterCondPropVars = CEnumeratedDropListControl::v_GetValueCount(this, &v9);
    if ( FilterCondPropVars >= 0 )
    {
      v4 = 0;
      v5 = 0;
      do
      {
        if ( v4 || v5 >= v9 )
          break;
        v6 = *((_QWORD *)this + 46);
        v10 = 0LL;
        FilterCondPropVars = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IFilterCondition **))(*(_QWORD *)v6 + 40LL))(
                               v6,
                               v5,
                               &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                               &v10);
        if ( FilterCondPropVars >= 0 )
        {
          memset(&propvar2, 0, sizeof(propvar2));
          memset(&pvar, 0, sizeof(pvar));
          FilterCondPropVars = CEnumeratedDropListControl::_GetFilterCondPropVars(v7, v10, &propvar2, &pvar);
          if ( FilterCondPropVars >= 0 )
          {
            if ( PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0) >= 0
              && PropVariantCompareEx(&v13, &pvar, PVCU_DEFAULT, 0) <= 0 )
            {
              FilterCondPropVars = CDropListControlBase::_SetIndex(this, 1, v5);
              v4 = FilterCondPropVars >= 0;
            }
            PropVariantClear(&propvar2);
            PropVariantClear(&pvar);
          }
        }
        if ( v10 )
          (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v10 + 16LL))(v10);
        ++v5;
      }
      while ( FilterCondPropVars >= 0 );
      if ( FilterCondPropVars >= 0 )
        FilterCondPropVars = !v4 ? 0x80004005 : 0;
    }
    PropVariantClear(&v13);
    PropVariantClear(&propvar1);
  }
  return (unsigned int)FilterCondPropVars;
}
