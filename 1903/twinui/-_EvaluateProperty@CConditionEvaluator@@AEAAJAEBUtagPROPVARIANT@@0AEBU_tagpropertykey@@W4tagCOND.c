/*
 * XREFs of ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x18031DD30
 * Callers:
 *     ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18031FDF0 (-v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180313E88 (-CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@.c)
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x180315C08 (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 *     ?IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z @ 0x180319444 (-IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z.c)
 *     ?_GetInputLocale@CConditionEvaluator@@IEAAKXZ @ 0x18031E174 (-_GetInputLocale@CConditionEvaluator@@IEAAKXZ.c)
 *     GetLocaleFromCondition @ 0x180420084 (GetLocaleFromCondition.c)
 */

__int64 __fastcall CConditionEvaluator::_EvaluateProperty(
        CConditionEvaluator *this,
        const tagPROPVARIANT *propvarFilter,
        const tagPROPVARIANT *propvarValue,
        const _tagpropertykey *key,
        tagCONDITION_OPERATION operation,
        ICondition *pc,
        int fNegate,
        int *pfMatch,
        int *pfCanApply)
{
  int Instance; // ebx
  unsigned int lcidForContent; // r12d
  const _GUID *v14; // r8
  const tagPROPVARIANT *p_intVal; // r8
  int v16; // r14d
  int v17; // esi
  int *v18; // rax
  wchar_t *pszValueType; // [rsp+88h] [rbp-21h] BYREF
  IMultipleValues *pmul; // [rsp+90h] [rbp-19h] BYREF
  tagPROPVARIANT propvarSingle; // [rsp+98h] [rbp-11h] BYREF
  __int64 v23; // [rsp+B0h] [rbp+7h]

  Instance = IsConditionBitwiseOperation(pc, operation, (BITSSET *)&pszValueType);
  if ( Instance >= 0 )
  {
    if ( GetLocaleFromCondition(pc, (unsigned int *)&pszValueType + 1) >= 0 )
      lcidForContent = HIDWORD(pszValueType);
    else
      lcidForContent = CConditionEvaluator::_GetInputLocale(this);
    pc->GetValueType(pc, (wchar_t **)&pmul);
    if ( !PropVariantGetElementCount(propvarValue) )
    {
      p_intVal = (const tagPROPVARIANT *)&propvarSingle.intVal;
      *(_OWORD *)&propvarSingle.intVal = 0uLL;
      v23 = 0LL;
LABEL_9:
      Instance = CConditionEvaluator::FilterConditionCompareValues(
                   this,
                   propvarFilter,
                   p_intVal,
                   key,
                   operation,
                   this->_fFormat,
                   this->_fForceFormat,
                   this->_ppip,
                   fNegate,
                   this->_pPropArray,
                   (BITSSET)pszValueType,
                   (wchar_t *)pmul,
                   lcidForContent,
                   pfMatch,
                   pfCanApply);
LABEL_25:
      CoTaskMemFree(pmul);
      return (unsigned int)Instance;
    }
    if ( (propvarValue->vt & 0x3000) == 0 )
    {
      p_intVal = propvarValue;
      goto LABEL_9;
    }
    Instance = CMultipleValues_CreateInstance(propvarValue, key, v14, (void **)&propvarSingle);
    if ( Instance < 0 )
      goto LABEL_25;
    Instance = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)&propvarSingle.vt + 96LL))(
                 *(_QWORD *)&propvarSingle.vt,
                 (char *)&pszValueType + 4);
    if ( Instance < 0 )
    {
LABEL_24:
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&propvarSingle.vt + 16LL))(*(_QWORD *)&propvarSingle.vt);
      goto LABEL_25;
    }
    v16 = 0;
    v17 = 0;
    while ( 1 )
    {
      if ( v16 || v17 >= SHIDWORD(pszValueType) )
        goto LABEL_24;
      Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)&propvarSingle.vt + 88LL))(
                   *(_QWORD *)&propvarSingle.vt,
                   (unsigned int)v17,
                   &propvarSingle.lVal);
      if ( Instance >= 0 )
        break;
LABEL_23:
      ++v17;
      if ( Instance < 0 )
        goto LABEL_24;
    }
    v18 = pfCanApply;
    if ( v17 )
      v18 = 0LL;
    Instance = CConditionEvaluator::FilterConditionCompareValues(
                 this,
                 propvarFilter,
                 (const tagPROPVARIANT *)&propvarSingle.intVal,
                 key,
                 operation,
                 this->_fFormat,
                 this->_fForceFormat,
                 this->_ppip,
                 fNegate,
                 this->_pPropArray,
                 (BITSSET)pszValueType,
                 (wchar_t *)pmul,
                 lcidForContent,
                 pfMatch,
                 v18);
    if ( Instance < 0 )
    {
LABEL_22:
      PropVariantClear((PROPVARIANT *)&propvarSingle.intVal);
      goto LABEL_23;
    }
    if ( *pfMatch )
    {
      if ( fNegate )
      {
LABEL_21:
        v16 = 0;
        goto LABEL_22;
      }
    }
    else if ( !fNegate )
    {
      goto LABEL_21;
    }
    v16 = 1;
    goto LABEL_22;
  }
  return (unsigned int)Instance;
}
