/*
 * XREFs of ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x1801A54E4
 * Callers:
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x1801A35F0 (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 *     ?_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionEvaluator@@PEAH@Z @ 0x1801A82CC (-_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionE.c)
 * Callees:
 *     ?GetPropertyTypeFlags@@YA?AW4PROPDESC_TYPE_FLAGS@@AEBU_tagpropertykey@@W41@@Z @ 0x18002161C (-GetPropertyTypeFlags@@YA-AW4PROPDESC_TYPE_FLAGS@@AEBU_tagpropertykey@@W41@@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180098E00 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180098E2C (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_GetInputLocale@CConditionEvaluator@@IEAAKXZ @ 0x1801A8A64 (-_GetInputLocale@CConditionEvaluator@@IEAAKXZ.c)
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x1801A9B3C (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 */

__int64 __fastcall CConditionEvaluator::LikeOpCompareValues(
        CConditionEvaluator *this,
        PROPVARIANT *propvarIn,
        PROPVARIANT *a3,
        enum tagCONDITION_OPERATION a4,
        PROPERTYKEY *propkey,
        int a6,
        int a7,
        struct IPropertyInfoProvider *a8,
        int a9,
        unsigned int InputLocale,
        int *a11)
{
  int v11; // ebx
  HRESULT inited; // edi
  bool v15; // zf
  HRESULT v16; // eax
  int v17; // esi
  PROPDESC_FORMAT_FLAGS v18; // r8d
  unsigned int v19; // r12d
  HRESULT v20; // eax
  PROPVARIANT *p_pvar; // r9
  int v25; // [rsp+48h] [rbp-B8h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-B0h] BYREF
  PROPVARIANT ppropvarDest; // [rsp+68h] [rbp-98h] BYREF
  WCHAR pwszText[1024]; // [rsp+80h] [rbp-80h] BYREF

  v11 = 0;
  *a11 = 0;
  if ( !InputLocale )
    InputLocale = CConditionEvaluator::_GetInputLocale(this);
  inited = 0;
  v15 = propvarIn->vt == 8;
  memset(&ppropvarDest, 0, sizeof(ppropvarDest));
  if ( v15
    || propvarIn->vt == 31
    || (v16 = PropVariantChangeType(&ppropvarDest, propvarIn, 0, 0x1Fu),
        propvarIn = &ppropvarDest,
        inited = v16,
        v16 >= 0) )
  {
    if ( (v17 = 0, a6)
      && (a7 || !(unsigned int)operator==((__int64)propkey, (__int64)&PKEY_ItemNameDisplay))
      && (!a8
       || (*(int (__fastcall **)(struct IPropertyInfoProvider *, PROPERTYKEY *, int *))(*(_QWORD *)a8 + 24LL))(
            a8,
            propkey,
            &v25) < 0
        ? (v18 = PDFF_ALWAYSKB, v25 = 4)
        : (v18 = v25),
          (inited = PSFormatForDisplay(propkey, a3, v18, pwszText, 0x400u), (int)(inited + 0x80000000) < 0)
       || inited == -2147024774) )
    {
      v19 = InputLocale;
      inited = InitPropVariantFromString(pwszText, &pvar);
      if ( inited >= 0 )
      {
        v17 = _LikeOpCompareValuesWorker(propvarIn, &pvar, a4, InputLocale, *((_DWORD *)this + 18));
        PropVariantClear(&pvar);
      }
    }
    else
    {
      v19 = InputLocale;
    }
    if ( inited >= 0 )
    {
      if ( v17 )
        goto LABEL_31;
      if ( !a6
        || (!a7 || !(unsigned int)operator==((__int64)propkey, (__int64)&PKEY_ItemNameDisplay))
        && (GetPropertyTypeFlags(propkey, 0x400u) & 0x400) != 0 )
      {
        v15 = a3->vt == 8;
        memset(&pvar, 0, sizeof(pvar));
        if ( !v15 && a3->vt != 31 )
        {
          v20 = PropVariantChangeType(&pvar, a3, 0, 0x1Fu);
          p_pvar = &pvar;
          if ( v20 < 0 )
            p_pvar = a3;
          a3 = p_pvar;
        }
        v17 = _LikeOpCompareValuesWorker(propvarIn, a3, a4, v19, *((_DWORD *)this + 18));
        PropVariantClear(&pvar);
      }
      if ( v17 )
      {
LABEL_31:
        if ( a9 )
          goto LABEL_35;
      }
      else if ( !a9 )
      {
LABEL_35:
        *a11 = v11;
        goto LABEL_36;
      }
      v11 = 1;
      goto LABEL_35;
    }
  }
LABEL_36:
  PropVariantClear(&ppropvarDest);
  return (unsigned int)inited;
}
