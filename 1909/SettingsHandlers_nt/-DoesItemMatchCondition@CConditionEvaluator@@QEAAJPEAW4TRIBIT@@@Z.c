/*
 * XREFs of ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1801E7D00
 * Callers:
 *     ?GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z @ 0x180089E68 (-GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z.c)
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z @ 0x1801E7DF0 (-EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z.c)
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x1801E9774 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x1800488D0 (McTemplateU0.c)
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1801EC1A4 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 */

__int64 __fastcall CConditionEvaluator::DoesItemMatchCondition(struct ICondition **this, enum TRIBIT *a2, __int64 a3)
{
  unsigned int DoesItemMatchConditionWorker; // ebx
  __int64 v6; // r8

  *(_DWORD *)a2 = 2;
  if ( (byte_180375702 & 8) != 0 )
    McTemplateU0(
      Microsoft_Windows_Shell_Core_Provider_Context,
      &ShellTraceId_Shell32_CConditionEvaluator_DoesItemMatchCondition_Start,
      a3);
  DoesItemMatchConditionWorker = CConditionEvaluator::_DoesItemMatchConditionWorker(
                                   (CConditionEvaluator *)this,
                                   this[2],
                                   0,
                                   a2,
                                   (int *)((unsigned __int64)(this + 7) & ((unsigned __int128)-(__int128)(unsigned __int64)this[6] >> 64)));
  if ( (byte_180375702 & 8) != 0 )
    McTemplateU0(
      Microsoft_Windows_Shell_Core_Provider_Context,
      &ShellTraceId_Shell32_CConditionEvaluator_DoesItemMatchCondition_Stop,
      v6);
  return DoesItemMatchConditionWorker;
}
