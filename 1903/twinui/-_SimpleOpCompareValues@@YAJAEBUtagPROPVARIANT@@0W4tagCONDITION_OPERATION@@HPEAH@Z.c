/*
 * XREFs of ?_SimpleOpCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z @ 0x18031F86C
 * Callers:
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x180315C08 (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 * Callees:
 *     ?_SimpleOpCompareResult@@YAJHW4tagCONDITION_OPERATION@@HPEAH@Z @ 0x18031F7FC (-_SimpleOpCompareResult@@YAJHW4tagCONDITION_OPERATION@@HPEAH@Z.c)
 */

__int64 __fastcall _SimpleOpCompareValues(
        tagPROPVARIANT *propvarFilter,
        tagPROPVARIANT *propvarValue,
        tagCONDITION_OPERATION operation,
        int fNegate,
        int *pfMatch)
{
  unsigned __int16 vt; // cx
  unsigned int v7; // ebx
  tagPROPVARIANT *v10; // rdi
  HRESULT v11; // eax
  tagPROPVARIANT *p_propvarChgType; // r8
  int v13; // eax
  tagPROPVARIANT propvarChgType; // [rsp+20h] [rbp-38h] BYREF

  vt = propvarValue->vt;
  v7 = 0;
  v10 = propvarValue;
  *pfMatch = 0;
  if ( propvarFilter->vt == vt || propvarFilter->vt && vt )
  {
    memset(&propvarChgType, 0, sizeof(propvarChgType));
    if ( propvarFilter->vt != vt && propvarFilter->vt != 1 && vt != 1 )
    {
      if ( PropVariantChangeType(&propvarChgType, propvarValue, 0, propvarFilter->vt) < 0 )
      {
        v11 = PropVariantChangeType(&propvarChgType, propvarFilter, 0, v10->vt);
        p_propvarChgType = &propvarChgType;
        if ( v11 < 0 )
          p_propvarChgType = propvarFilter;
        propvarFilter = p_propvarChgType;
      }
      else
      {
        v10 = &propvarChgType;
      }
    }
    v13 = PropVariantCompareEx(v10, propvarFilter, PVCU_DEFAULT, 0);
    v7 = _SimpleOpCompareResult(v13, operation, fNegate, pfMatch);
    PropVariantClear(&propvarChgType);
  }
  else
  {
    if ( fNegate )
    {
      if ( operation != COP_EQUAL )
        return v7;
      goto LABEL_8;
    }
    if ( operation == COP_NOTEQUAL )
LABEL_8:
      *pfMatch = 1;
  }
  return v7;
}
