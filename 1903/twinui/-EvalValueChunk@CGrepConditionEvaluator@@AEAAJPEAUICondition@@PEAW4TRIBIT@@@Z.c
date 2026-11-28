/*
 * XREFs of ?EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z @ 0x18031594C
 * Callers:
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1803153E0 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18030C7B0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x180315670 (-DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x180315C08 (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x18031BB6C (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     ?_GetInputLocale@CConditionEvaluator@@IEAAKXZ @ 0x18031E174 (-_GetInputLocale@CConditionEvaluator@@IEAAKXZ.c)
 *     SetEvalStateEx @ 0x180320814 (SetEvalStateEx.c)
 *     GetLocaleFromCondition @ 0x180420084 (GetLocaleFromCondition.c)
 */

__int64 __fastcall CGrepConditionEvaluator::EvalValueChunk(CGrepConditionEvaluator *this, ICondition *pc, TRIBIT *ptb)
{
  int DoesItemMatchCondition; // ebx
  _GUID guidPropSet; // xmm0
  tagPROPVARIANT **p_ppropvarChunk; // rsi
  int v9; // eax
  const _GUID *v10; // r8
  bool v11; // sf
  unsigned int v12; // eax
  tagPROPVARIANT *ppropvarChunk; // r8
  int fFormat; // [rsp+28h] [rbp-D8h]
  unsigned int lcidForContent; // [rsp+80h] [rbp-80h] BYREF
  tagCONDITION_OPERATION operation; // [rsp+84h] [rbp-7Ch] BYREF
  tagPROPVARIANT propvarCached; // [rsp+88h] [rbp-78h] BYREF
  tagPROPVARIANT propvarConcat; // [rsp+A0h] [rbp-60h] BYREF
  tagPROPVARIANT propvarFilter; // [rsp+B8h] [rbp-48h] BYREF
  _tagpropertykey pkeyChunk; // [rsp+D0h] [rbp-30h] BYREF
  _tagpropertykey pkeyCondition; // [rsp+E8h] [rbp-18h] BYREF

  DoesItemMatchCondition = SHGetComparisonInfo(pc, &pkeyCondition, &operation, &propvarFilter);
  if ( DoesItemMatchCondition >= 0 )
  {
    if ( this->_chunk.attribute.psProperty.ulKind )
    {
      guidPropSet = this->_chunk.attribute.guidPropSet;
      pkeyChunk.pid = this->_chunk.attribute.psProperty.propid;
      pkeyChunk.fmtid = guidPropSet;
    }
    else
    {
      PSGetPropertyKeyFromName(this->_chunk.attribute.psProperty.lpwstr, &pkeyChunk);
    }
    if ( (unsigned int)operator==(&pkeyCondition, &pkeyChunk) )
    {
      p_ppropvarChunk = &this->_ppropvarChunk;
      if ( !this->_ppropvarChunk )
        DoesItemMatchCondition = this->_pFilter->GetValue(this->_pFilter, &this->_ppropvarChunk);
      if ( DoesItemMatchCondition < 0 )
        goto LABEL_31;
      if ( (int)PSGetCanonicalValue(this->_pps, &pkeyChunk, &propvarCached) >= 0 && propvarCached.vt )
      {
        v9 = PropVariantConcatenateAsVector(*p_ppropvarChunk, &propvarCached, &propvarConcat);
        DoesItemMatchCondition = v9;
        if ( v9 < 0 )
        {
          if ( v9 == -2147024809 )
            DoesItemMatchCondition = this->_pps->SetValue(this->_pps, &pkeyChunk, *p_ppropvarChunk);
        }
        else
        {
          DoesItemMatchCondition = this->_pps->SetValue(this->_pps, &pkeyChunk, &propvarConcat);
          PropVariantClear(&propvarConcat);
        }
        PropVariantClear(&propvarCached);
      }
      else
      {
        DoesItemMatchCondition = this->_pps->SetValue(this->_pps, &pkeyChunk, *p_ppropvarChunk);
      }
      v11 = DoesItemMatchCondition < 0;
    }
    else
    {
      if ( !(unsigned int)operator==(&pkeyCondition, &PKEY_FullText)
        && !(unsigned int)operator==(&pkeyCondition, &PKEY_ForceFullText) )
      {
        goto LABEL_31;
      }
      if ( !this->_ppropvarChunk )
        DoesItemMatchCondition = this->_pFilter->GetValue(this->_pFilter, &this->_ppropvarChunk);
      if ( DoesItemMatchCondition < 0 )
        goto LABEL_31;
      v12 = GetLocaleFromCondition(pc, &lcidForContent) >= 0
          ? lcidForContent
          : CConditionEvaluator::_GetInputLocale(this);
      ppropvarChunk = this->_ppropvarChunk;
      fFormat = this->_fFormat;
      lcidForContent = 0;
      DoesItemMatchCondition = CConditionEvaluator::FilterConditionCompareValues(
                                 this,
                                 &propvarFilter,
                                 ppropvarChunk,
                                 &pkeyCondition,
                                 operation,
                                 fFormat,
                                 0,
                                 0LL,
                                 0,
                                 0LL,
                                 BITSSET_EMPTY,
                                 0LL,
                                 v12,
                                 (int *)&lcidForContent,
                                 0LL);
      if ( DoesItemMatchCondition < 0 || !lcidForContent )
        goto LABEL_31;
      DoesItemMatchCondition = SetEvalStateEx(pc, L"ES", TRIBIT_TRUE);
      v11 = DoesItemMatchCondition < 0;
    }
    if ( !v11 )
      DoesItemMatchCondition = CConditionEvaluator::DoesItemMatchCondition(this, ptb, v10);
LABEL_31:
    PropVariantClear(&propvarFilter);
  }
  return (unsigned int)DoesItemMatchCondition;
}
