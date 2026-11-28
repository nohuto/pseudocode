/*
 * XREFs of ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x18034FF4C
 * Callers:
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z @ 0x18034A2B4 (-EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z.c)
 *     ?FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ @ 0x18034A760 (-FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ.c)
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x18034C9F8 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 *     ?_DoesItemMatchLeafCondition@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18035176C (-_DoesItemMatchLeafCondition@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     ?_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionEvaluator@@PEAH@Z @ 0x18035196C (-_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionE.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHGetComparisonInfo(
        ICondition *pc,
        _tagpropertykey *ppropkey,
        tagCONDITION_OPERATION *pcop,
        tagPROPVARIANT *ppropvar)
{
  int v7; // ebp
  ICondition2 *pcond; // [rsp+40h] [rbp+8h] BYREF

  v7 = pc->QueryInterface(pc, &GUID_0db8851d_2e5b_47eb_9208_d28c325a01d7, (void **)&pcond);
  if ( v7 < 0 )
  {
    if ( ppropkey )
    {
      *(_QWORD *)&ppropkey->fmtid.Data1 = 0LL;
      *(_QWORD *)ppropkey->fmtid.Data4 = 0LL;
      ppropkey->pid = 0;
    }
    if ( pcop )
      *pcop = COP_IMPLICIT;
    if ( ppropvar )
    {
      *(_QWORD *)&ppropvar->vt = 0LL;
      ppropvar->decVal.Lo64 = 0LL;
      ppropvar->bstrblobVal.pData = 0LL;
    }
  }
  else
  {
    v7 = pcond->GetLeafConditionInfo(pcond, ppropkey, pcop, ppropvar);
    pcond->Release(pcond);
  }
  return (unsigned int)v7;
}
