/*
 * XREFs of ?FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ @ 0x1801E94CC
 * Callers:
 *     ?GrepDoesItemMatchCondition@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z @ 0x1801E9FB4 (-GrepDoesItemMatchCondition@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z.c)
 *     ?DoesItemMatchCondition_NoShell32@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z @ 0x1802141A8 (-DoesItemMatchCondition_NoShell32@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800AE480 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x18019C7A8 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     GetEvalStateEx @ 0x1801F2834 (GetEvalStateEx.c)
 *     SetEvalStateEx @ 0x1801F61FC (SetEvalStateEx.c)
 */

__int64 __fastcall CConditionEvaluator::FinalizeDeferredConditions(CConditionEvaluator *this)
{
  int EvalState; // ebx
  int i; // edi
  struct _DPA *v4; // rcx
  int v5; // eax
  struct ICondition *Ptr; // rsi
  BOOL v7; // ebx
  int v9; // [rsp+20h] [rbp-50h] BYREF
  int v10; // [rsp+24h] [rbp-4Ch] BYREF
  enum tagCONDITION_OPERATION v11; // [rsp+28h] [rbp-48h] BYREF
  PROPVARIANT pvar; // [rsp+30h] [rbp-40h] BYREF
  struct _tagpropertykey v13; // [rsp+48h] [rbp-28h] BYREF

  EvalState = 0;
  for ( i = 0; ; ++i )
  {
    v4 = (struct _DPA *)*((_QWORD *)this + 10);
    v5 = v4 ? *(_DWORD *)v4 : 0;
    if ( i >= v5 || EvalState < 0 )
      break;
    Ptr = (struct ICondition *)g_pfn_DPA_GetPtr(v4, i);
    EvalState = GetEvalStateEx(Ptr, L"ES", &v9);
    if ( EvalState >= 0 && !v9 )
    {
      EvalState = SHGetComparisonInfo(Ptr, &v13, &v11, &pvar);
      if ( EvalState >= 0 )
      {
        v7 = pvar.vt <= 1u;
        if ( ((v11 - 2) & 0xFFFFFFF7) == 0 )
          v7 = pvar.vt > 1u;
        if ( (int)GetEvalStateEx(Ptr, L"Negate", &v10) >= 0 && v10 == 1 )
          v7 = !v7;
        EvalState = SetEvalStateEx(Ptr, L"ES", 2 - (unsigned int)v7);
        PropVariantClear(&pvar);
      }
    }
  }
  return (unsigned int)EvalState;
}
