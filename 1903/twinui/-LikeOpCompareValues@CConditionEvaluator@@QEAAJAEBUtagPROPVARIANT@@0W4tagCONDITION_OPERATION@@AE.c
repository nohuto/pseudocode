/*
 * XREFs of ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x1803196C8
 * Callers:
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x180315C08 (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 *     ?_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionEvaluator@@PEAH@Z @ 0x18031D834 (-_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionE.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18030C7B0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?GetPropertyTypeFlags@@YA?AW4PROPDESC_TYPE_FLAGS@@AEBU_tagpropertykey@@W41@@Z @ 0x18031718C (-GetPropertyTypeFlags@@YA-AW4PROPDESC_TYPE_FLAGS@@AEBU_tagpropertykey@@W41@@Z.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180318B00 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetInputLocale@CConditionEvaluator@@IEAAKXZ @ 0x18031E174 (-_GetInputLocale@CConditionEvaluator@@IEAAKXZ.c)
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x18031EB0C (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 */

__int64 __fastcall CConditionEvaluator::LikeOpCompareValues(
        CConditionEvaluator *this,
        const tagPROPVARIANT *propvarFilter,
        tagPROPVARIANT *propvarValue,
        tagCONDITION_OPERATION operation,
        const _tagpropertykey *key,
        int fFormat,
        int fForceFormat,
        IPropertyInfoProvider *ppip,
        int fNegate,
        unsigned int lcidForContent,
        int *pfMatch)
{
  int v11; // ebx
  int inited; // edi
  bool v15; // zf
  HRESULT v16; // eax
  int v17; // esi
  PROPDESC_FORMAT_FLAGS v18; // r8d
  unsigned int v19; // r12d
  HRESULT v20; // eax
  tagPROPVARIANT *p_propvarStrValue; // r9
  PROPDESC_FORMAT_FLAGS pdfFlags; // [rsp+30h] [rbp-D0h] BYREF
  tagCONDITION_OPERATION v24; // [rsp+34h] [rbp-CCh]
  CConditionEvaluator *v25; // [rsp+38h] [rbp-C8h]
  tagPROPVARIANT propvarStrValue; // [rsp+40h] [rbp-C0h] BYREF
  int *v27; // [rsp+58h] [rbp-A8h]
  tagPROPVARIANT propvarStrFilter; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t szDisplay[1024]; // [rsp+80h] [rbp-80h] BYREF

  v11 = 0;
  v25 = this;
  v24 = operation;
  v27 = pfMatch;
  *pfMatch = 0;
  if ( !lcidForContent )
    lcidForContent = CConditionEvaluator::_GetInputLocale(this);
  inited = 0;
  v15 = propvarFilter->vt == 8;
  memset(&propvarStrFilter, 0, sizeof(propvarStrFilter));
  if ( v15
    || propvarFilter->vt == 31
    || (v16 = PropVariantChangeType(&propvarStrFilter, propvarFilter, 0, 0x1Fu),
        propvarFilter = &propvarStrFilter,
        inited = v16,
        v16 >= 0) )
  {
    if ( (v17 = 0, fFormat)
      && (fForceFormat || !(unsigned int)operator==(key, &PKEY_ItemNameDisplay))
      && (!ppip || ppip->GetFormatForDisplayFlags(ppip, key, &pdfFlags) < 0
        ? (v18 = PDFF_ALWAYSKB, pdfFlags = PDFF_ALWAYSKB)
        : (v18 = pdfFlags),
          (inited = PSFormatForDisplay(key, propvarValue, v18, szDisplay, 0x400u), (int)(inited + 0x80000000) < 0)
       || inited == -2147024774) )
    {
      v19 = lcidForContent;
      inited = InitPropVariantFromString(szDisplay, &propvarStrValue);
      if ( inited >= 0 )
      {
        v17 = _LikeOpCompareValuesWorker(propvarFilter, &propvarStrValue, v24, lcidForContent, v25->_dwNlsFlags);
        PropVariantClear(&propvarStrValue);
      }
    }
    else
    {
      v19 = lcidForContent;
    }
    if ( inited >= 0 )
    {
      if ( v17 )
        goto LABEL_31;
      if ( !fFormat
        || (!fForceFormat || !(unsigned int)operator==(key, &PKEY_ItemNameDisplay))
        && (GetPropertyTypeFlags(key, PDTF_SEARCHRAWVALUE) & 0x400) != 0 )
      {
        v15 = propvarValue->vt == 8;
        memset(&propvarStrValue, 0, sizeof(propvarStrValue));
        if ( !v15 && propvarValue->vt != 31 )
        {
          v20 = PropVariantChangeType(&propvarStrValue, propvarValue, 0, 0x1Fu);
          p_propvarStrValue = &propvarStrValue;
          if ( v20 < 0 )
            p_propvarStrValue = propvarValue;
          propvarValue = p_propvarStrValue;
        }
        v17 = _LikeOpCompareValuesWorker(propvarFilter, propvarValue, v24, v19, v25->_dwNlsFlags);
        PropVariantClear(&propvarStrValue);
      }
      if ( v17 )
      {
LABEL_31:
        if ( fNegate )
          goto LABEL_35;
      }
      else if ( !fNegate )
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
  PropVariantClear(&propvarStrFilter);
  return (unsigned int)inited;
}
