/*
 * XREFs of ?_GetInputLocale@CConditionEvaluator@@IEAAKXZ @ 0x1802ECFCC
 * Callers:
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z @ 0x1802E4800 (-EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z.c)
 *     ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x1802E85BC (-LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AE.c)
 *     ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x1802ECB70 (-_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCOND.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CConditionEvaluator::_GetInputLocale(CConditionEvaluator *this)
{
  __int64 result; // rax

  result = *((unsigned int *)this + 24);
  if ( !(_DWORD)result )
  {
    result = (unsigned __int16)GetKeyboardLayout(0);
    *((_DWORD *)this + 24) = (unsigned __int16)result;
  }
  return result;
}
