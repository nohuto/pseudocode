/*
 * XREFs of ?FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ @ 0x180315E38
 * Callers:
 *     ?GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z @ 0x180318130 (-GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180049C60 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x18031BB6C (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     GetEvalStateEx @ 0x18032060C (GetEvalStateEx.c)
 *     SetEvalStateEx @ 0x180320814 (SetEvalStateEx.c)
 */

__int64 __fastcall CConditionEvaluator::FinalizeDeferredConditions(CConditionEvaluator *this)
{
  int EvalState; // ebx
  int i; // edi
  _DPA *m_hdpa; // rcx
  int v5; // eax
  ICondition *Ptr; // rsi
  BOOL v7; // ebx
  TRIBIT tb; // [rsp+20h] [rbp-50h] BYREF
  tagCONDITION_OPERATION operation; // [rsp+24h] [rbp-4Ch] BYREF
  TRIBIT tbNegate; // [rsp+28h] [rbp-48h] BYREF
  tagPROPVARIANT propvarFilter; // [rsp+30h] [rbp-40h] BYREF
  _tagpropertykey pkeyCondition; // [rsp+48h] [rbp-28h] BYREF

  EvalState = 0;
  for ( i = 0; ; ++i )
  {
    m_hdpa = this->_dpaDeferredConditions.m_hdpa;
    v5 = m_hdpa ? m_hdpa->cp : 0;
    if ( i >= v5 || EvalState < 0 )
      break;
    Ptr = (ICondition *)g_pfn_DPA_GetPtr(m_hdpa, i);
    EvalState = GetEvalStateEx(Ptr, L"ES", &tb);
    if ( EvalState >= 0 && tb == TRIBIT_UNDEFINED )
    {
      EvalState = SHGetComparisonInfo(Ptr, &pkeyCondition, &operation, &propvarFilter);
      if ( EvalState >= 0 )
      {
        v7 = propvarFilter.vt <= 1u;
        if ( ((operation - 2) & 0xFFFFFFF7) == 0 )
          v7 = propvarFilter.vt > 1u;
        if ( GetEvalStateEx(Ptr, L"Negate", &tbNegate) >= 0 && tbNegate == TRIBIT_TRUE )
          v7 = !v7;
        EvalState = SetEvalStateEx(Ptr, L"ES", (TRIBIT)(2 - v7));
        PropVariantClear(&propvarFilter);
      }
    }
  }
  return (unsigned int)EvalState;
}
