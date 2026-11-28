/*
 * XREFs of ?_DoesItemMatchOr@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18031D6E4
 * Callers:
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18031D484 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18031BC24 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18031D484 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     SetEvalStateEx @ 0x180320814 (SetEvalStateEx.c)
 */

__int64 __fastcall CConditionEvaluator::_DoesItemMatchOr(
        CConditionEvaluator *this,
        ICondition *pc,
        int fNegateChildren,
        TRIBIT *ptb,
        int *pfCanApply)
{
  int *v5; // rdi
  const _GUID *v10; // rdx
  int DoesItemMatchConditionWorker; // esi
  int v12; // ebp
  TRIBIT v13; // ebx
  int *v14; // rax
  int v15; // eax
  IEnumUnknown *peu; // [rsp+30h] [rbp-38h] BYREF
  ICondition *pcChild; // [rsp+78h] [rbp+10h] BYREF

  v5 = pfCanApply;
  if ( pfCanApply )
    *pfCanApply = 0;
  DoesItemMatchConditionWorker = pc->GetSubConditions(pc, &GUID_00000100_0000_0000_c000_000000000046, (void **)&peu);
  if ( DoesItemMatchConditionWorker >= 0 )
  {
    v12 = 0;
    LODWORD(pfCanApply) = 2;
    v13 = TRIBIT_TRUE;
    while ( 1 )
    {
      if ( DoesItemMatchConditionWorker < 0 )
        goto LABEL_20;
      if ( (int)SHNextObjectFromEnumUnknown(peu, v10, (void **)&pcChild) < 0 )
        break;
      if ( !v5 || *v5 )
        v14 = 0LL;
      else
        v14 = v5;
      DoesItemMatchConditionWorker = CConditionEvaluator::_DoesItemMatchConditionWorker(
                                       this,
                                       pcChild,
                                       fNegateChildren,
                                       (tagCONDITION_TYPE *)&pfCanApply,
                                       v14);
      if ( !(_DWORD)pfCanApply )
        v12 = 1;
      ((void (*)(void))pcChild->Release)();
      v15 = (int)pfCanApply;
      if ( (_DWORD)pfCanApply == 1 )
        goto LABEL_16;
    }
    v15 = (int)pfCanApply;
LABEL_16:
    if ( DoesItemMatchConditionWorker < 0 )
    {
LABEL_20:
      v13 = *ptb;
      goto LABEL_21;
    }
    if ( v15 != 1 )
      v13 = v12 == 0 ? TRIBIT_FALSE : TRIBIT_UNDEFINED;
    *ptb = v13;
LABEL_21:
    SetEvalStateEx(pc, L"ES", v13);
    peu->Release(peu);
  }
  return (unsigned int)DoesItemMatchConditionWorker;
}
