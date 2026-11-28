/*
 * XREFs of ?_DoesItemMatchLeafCondition@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18031D61C
 * Callers:
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18031D484 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x18031BB6C (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 */

__int64 __fastcall CConditionEvaluator::_DoesItemMatchLeafCondition(
        CConditionEvaluator *this,
        ICondition *pc,
        int fNegate,
        TRIBIT *ptb,
        int *pfCanApply)
{
  int v9; // ebx
  tagCONDITION_OPERATION operation; // [rsp+50h] [rbp-78h] BYREF
  tagPROPVARIANT propvarFilter; // [rsp+58h] [rbp-70h] BYREF
  _tagpropertykey key; // [rsp+70h] [rbp-58h] BYREF

  if ( pfCanApply )
    *pfCanApply = 0;
  v9 = SHGetComparisonInfo(pc, &key, &operation, &propvarFilter);
  if ( v9 >= 0 )
  {
    v9 = this->v_DoesItemMatchLeafCondition(this, &propvarFilter, &key, operation, pc, fNegate, ptb, pfCanApply);
    PropVariantClear(&propvarFilter);
  }
  return (unsigned int)v9;
}
