/*
 * XREFs of ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x1801D49F4
 * Callers:
 *     ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x1801D2F70 (-_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCOND.c)
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z @ 0x1801D59A4 (-EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z.c)
 * Callees:
 *     ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x1801D4100 (-LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AE.c)
 *     ?_SimpleOpCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z @ 0x1801D445C (-_SimpleOpCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z.c)
 *     ?SortKeyCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z @ 0x1801D4764 (-SortKeyCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CConditionEvaluator::FilterConditionCompareValues(
        LCID *a1,
        PROPVARIANT *a2,
        PROPVARIANT *a3,
        const PROPERTYKEY *a4,
        tagCONDITION_OPERATION a5,
        int a6,
        int a7,
        struct IPropertyInfoProvider *a8,
        int a9,
        __int64 a10,
        int a11,
        LPCWSTR pszStr1,
        unsigned int a13,
        int *a14,
        _DWORD *a15)
{
  enum tagCONDITION_OPERATION v15; // r14d
  int v20; // edi
  int v21; // edx
  int v22; // ecx
  int v23; // ebx
  int *v24; // r12
  _DWORD *v25; // r13
  __int64 v26; // r12
  PKA_FLAGS v27; // ebx
  void *ppv; // [rsp+60h] [rbp-10h] BYREF
  void *v30; // [rsp+68h] [rbp-8h] BYREF

  v15 = a5;
  if ( (unsigned int)(a5 - 7) <= 6 )
    return (unsigned int)CConditionEvaluator::LikeOpCompareValues(a1, a2, a3, a5, a4, a6, a7, a8, a9, a13, a14);
  if ( pszStr1 && !StrCmpICW(pszStr1, L"System.StructuredQueryType.SortKeyDescription") )
    return (unsigned int)SortKeyCompareValues(a2, a3, v15, a9, a14);
  if ( a11 )
  {
    if ( a2->vt != a3->vt )
      goto LABEL_17;
    v21 = 0;
    v22 = 0;
    if ( a2->vt == 19 )
    {
      LOBYTE(v21) = (a2->lVal & a3->lVal) != 0;
      LOBYTE(v22) = (a2->lVal & a3->lVal) == a2->lVal;
    }
    if ( a11 == 3 )
      v22 = v21;
    if ( v22 )
    {
      if ( a9 )
      {
LABEL_15:
        v23 = 0;
LABEL_16:
        v20 = 0;
        *a14 = v23;
        return (unsigned int)v20;
      }
    }
    else
    {
LABEL_17:
      if ( !a9 )
        goto LABEL_15;
    }
    v23 = 1;
    goto LABEL_16;
  }
  v24 = a14;
  v20 = _SimpleOpCompareValues(a2, a3, v15, a9, a14);
  if ( v20 >= 0 && !*v24 )
  {
    v25 = a15;
    if ( a15 )
    {
      v26 = a10;
      if ( a10 )
      {
        a5 = COP_IMPLICIT;
        if ( PSGetPropertyDescription(a4, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv) >= 0 )
        {
          (*(void (__fastcall **)(void *, __int64, tagCONDITION_OPERATION *))(*(_QWORD *)ppv + 64LL))(ppv, 2LL, &a5);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        v27 = PKA_APPEND;
        if ( (~((unsigned int)a5 >> 1) & 1) != 0 )
        {
          if ( a9 )
          {
            if ( v15 != COP_NOTEQUAL )
              return (unsigned int)v20;
          }
          else if ( v15 != COP_EQUAL )
          {
            return (unsigned int)v20;
          }
          a5 = COP_IMPLICIT;
          if ( PSGetPropertyDescription(a4, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv) >= 0 )
          {
            (*(void (__fastcall **)(void *, __int64, tagCONDITION_OPERATION *))(*(_QWORD *)ppv + 64LL))(ppv, 1LL, &a5);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          if ( (a5 & 1) == 0 || !a2->vt )
            v27 = PKA_SET;
          v20 = PSCreateSimplePropertyChange(v27, a4, a2, &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431, &v30);
          if ( v20 >= 0 )
          {
            v20 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v26 + 48LL))(v26, v30);
            (*(void (__fastcall **)(void *))(*(_QWORD *)v30 + 16LL))(v30);
          }
          *v25 = v20 >= 0;
        }
      }
    }
  }
  return (unsigned int)v20;
}
