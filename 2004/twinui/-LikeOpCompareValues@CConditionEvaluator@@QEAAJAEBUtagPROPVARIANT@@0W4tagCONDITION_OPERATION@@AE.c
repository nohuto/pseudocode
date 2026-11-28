/*
 * XREFs of ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x1802E7A4C
 * Callers:
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x1802E3F50 (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 *     ?_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionEvaluator@@PEAH@Z @ 0x1802EBA24 (-_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionE.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1802DA384 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?GetPropertyTypeFlags@@YA?AW4PROPDESC_TYPE_FLAGS@@AEBU_tagpropertykey@@W41@@Z @ 0x1802E54DC (-GetPropertyTypeFlags@@YA-AW4PROPDESC_TYPE_FLAGS@@AEBU_tagpropertykey@@W41@@Z.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1802E6F04 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetInputLocale@CConditionEvaluator@@IEAAKXZ @ 0x1802EC45C (-_GetInputLocale@CConditionEvaluator@@IEAAKXZ.c)
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x1802ECE00 (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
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
  bool v14; // zf
  HRESULT inited; // edi
  HRESULT v16; // eax
  int v17; // esi
  PROPDESC_FORMAT_FLAGS v18; // r8d
  unsigned int v19; // r12d
  HRESULT v20; // eax
  PROPVARIANT *p_pvar; // r9
  int v23; // [rsp+30h] [rbp-D0h] BYREF
  enum tagCONDITION_OPERATION v24; // [rsp+34h] [rbp-CCh]
  CConditionEvaluator *v25; // [rsp+38h] [rbp-C8h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-C0h] BYREF
  int *v27; // [rsp+58h] [rbp-A8h]
  PROPVARIANT ppropvarDest; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pwszText[1024]; // [rsp+80h] [rbp-80h] BYREF

  v11 = 0;
  v25 = this;
  v24 = a4;
  v27 = a11;
  *a11 = 0;
  if ( !InputLocale )
    InputLocale = CConditionEvaluator::_GetInputLocale(this);
  v14 = propvarIn->vt == 8;
  inited = 0;
  memset(&ppropvarDest, 0, sizeof(ppropvarDest));
  if ( v14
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
            &v23) < 0
        ? (v18 = PDFF_ALWAYSKB, v23 = 4)
        : (v18 = v23),
          (inited = PSFormatForDisplay(propkey, a3, v18, pwszText, 0x400u), (int)(inited + 0x80000000) < 0)
       || inited == -2147024774) )
    {
      v19 = InputLocale;
      inited = InitPropVariantFromString((const unsigned __int16 *)pwszText, &pvar);
      if ( inited >= 0 )
      {
        v17 = _LikeOpCompareValuesWorker(propvarIn, &pvar, v24, InputLocale, *((_DWORD *)v25 + 18));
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
        v14 = a3->vt == 8;
        memset(&pvar, 0, sizeof(pvar));
        if ( !v14 && a3->vt != 31 )
        {
          v20 = PropVariantChangeType(&pvar, a3, 0, 0x1Fu);
          p_pvar = &pvar;
          if ( v20 < 0 )
            p_pvar = a3;
          a3 = p_pvar;
        }
        v17 = _LikeOpCompareValuesWorker(propvarIn, a3, v24, v19, *((_DWORD *)v25 + 18));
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
        *v27 = v11;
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
