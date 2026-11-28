/*
 * XREFs of ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18031D484
 * Callers:
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x180315670 (-DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?_DoesItemMatchAnd@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18031D30C (-_DoesItemMatchAnd@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18031D484 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     ?_DoesItemMatchOr@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18031D6E4 (-_DoesItemMatchOr@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_DoesItemMatchAnd@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18031D30C (-_DoesItemMatchAnd@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18031D484 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     ?_DoesItemMatchLeafCondition@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18031D61C (-_DoesItemMatchLeafCondition@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     ?_DoesItemMatchOr@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18031D6E4 (-_DoesItemMatchOr@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     GetEvalStateEx @ 0x18032060C (GetEvalStateEx.c)
 */

__int64 __fastcall CConditionEvaluator::_DoesItemMatchConditionWorker(
        CConditionEvaluator *this,
        ICondition *pc,
        int fNegate,
        tagCONDITION_TYPE *ptb,
        int *pfCanApply)
{
  int v5; // edi
  int DoesItemMatchConditionWorker; // ebx
  TRIBIT *v12; // r9
  ICondition *v13; // rdx
  CConditionEvaluator *v14; // rcx
  int v15; // r8d
  int v16; // r8d
  int *v18; // [rsp+20h] [rbp-38h]
  ICondition *pcNegation; // [rsp+30h] [rbp-28h] BYREF
  tagCONDITION_TYPE type; // [rsp+60h] [rbp+8h] BYREF

  v5 = 0;
  DoesItemMatchConditionWorker = 0;
  if ( this->_fEvalDeferredCondition && GetEvalStateEx(pc, L"ES", (TRIBIT *)&type) >= 0 && type )
  {
    *ptb = type;
    return (unsigned int)DoesItemMatchConditionWorker;
  }
  DoesItemMatchConditionWorker = pc->GetConditionType(pc, &type);
  if ( DoesItemMatchConditionWorker < 0 )
    return (unsigned int)DoesItemMatchConditionWorker;
  if ( type == CT_AND_CONDITION )
  {
    v12 = (TRIBIT *)ptb;
    v18 = pfCanApply;
    v13 = pc;
    v14 = this;
    if ( !fNegate )
    {
      v15 = 0;
      return (unsigned int)CConditionEvaluator::_DoesItemMatchAnd(v14, v13, v15, v12, v18);
    }
    v16 = fNegate;
    return (unsigned int)CConditionEvaluator::_DoesItemMatchOr(v14, v13, v16, v12, v18);
  }
  if ( type == CT_OR_CONDITION )
  {
    v12 = (TRIBIT *)ptb;
    v18 = pfCanApply;
    v13 = pc;
    v14 = this;
    if ( fNegate )
    {
      v15 = fNegate;
      return (unsigned int)CConditionEvaluator::_DoesItemMatchAnd(v14, v13, v15, v12, v18);
    }
    v16 = 0;
    return (unsigned int)CConditionEvaluator::_DoesItemMatchOr(v14, v13, v16, v12, v18);
  }
  if ( type != CT_NOT_CONDITION )
  {
    if ( type != CT_LEAF_CONDITION )
      return (unsigned int)-2147024809;
    return (unsigned int)CConditionEvaluator::_DoesItemMatchLeafCondition(this, pc, fNegate, (TRIBIT *)ptb, pfCanApply);
  }
  DoesItemMatchConditionWorker = pc->GetSubConditions(
                                   pc,
                                   &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                                   (void **)&pcNegation);
  if ( DoesItemMatchConditionWorker >= 0 )
  {
    LOBYTE(v5) = fNegate == 0;
    DoesItemMatchConditionWorker = CConditionEvaluator::_DoesItemMatchConditionWorker(
                                     this,
                                     pcNegation,
                                     v5,
                                     (TRIBIT *)ptb,
                                     pfCanApply);
    pcNegation->Release(pcNegation);
  }
  return (unsigned int)DoesItemMatchConditionWorker;
}
