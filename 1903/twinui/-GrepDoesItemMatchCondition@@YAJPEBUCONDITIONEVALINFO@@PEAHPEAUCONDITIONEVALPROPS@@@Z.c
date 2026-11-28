/*
 * XREFs of ?GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z @ 0x180318130
 * Callers:
 *     ?DoesPropertyStoreMatchFilter@@YAHPEAUIPropertyStore@@PEAUIFilterCondition@@PEAUIShellItem@@PEAUIPropertyInfoProvider@@PEAUIQueryContinue@@@Z @ 0x1803157FC (-DoesPropertyStoreMatchFilter@@YAHPEAUIPropertyStore@@PEAUIFilterCondition@@PEAUIShellItem@@PEAU.c)
 *     ?DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z @ 0x180335CD4 (-DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ??1CGrepConditionEvaluator@@UEAA@XZ @ 0x1803134D8 (--1CGrepConditionEvaluator@@UEAA@XZ.c)
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1803153E0 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x180315670 (-DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ @ 0x180315E38 (-FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ.c)
 *     ?Initialize@CGrepConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z @ 0x180318E60 (-Initialize@CGrepConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GrepDoesItemMatchCondition(const CONDITIONEVALINFO *pci, int *pfMatch, const _GUID *a3)
{
  int v5; // ebx
  int DoesItemMatchCondition; // edi
  const _GUID *v7; // r8
  TRIBIT ptb[2]; // [rsp+28h] [rbp-E0h] BYREF
  CGrepConditionEvaluator cevaluator; // [rsp+30h] [rbp-D8h] BYREF

  cevaluator.__vftable = (CGrepConditionEvaluator_vtbl *)-2LL;
  if ( (Microsoft_Windows_Shell_CoreEnableBits[0] & 0x80000) != 0 )
    McTemplateU0(
      &Microsoft_Windows_Shell_Core_Provider_Context,
      &ShellTraceId_Shell32_GrepDoesItemMatchCondition_Start,
      a3);
  v5 = 0;
  *pfMatch = 0;
  memset(&cevaluator._pc, 0, 68);
  memset(&cevaluator._dpaDeferredFullTextConditions, 0, 20);
  cevaluator._pps = (IPropertyStore *)CGrepConditionEvaluator::`vftable';
  *(_QWORD *)&cevaluator._chunk.idChunk = 0LL;
  LODWORD(cevaluator._pqc) = -1;
  memset(&cevaluator._fShouldSearchGrepFullText, 0, 24);
  memset_0(&cevaluator._chunk.flags, 0, 0x40uLL);
  DoesItemMatchCondition = CGrepConditionEvaluator::Initialize((CGrepConditionEvaluator *)&cevaluator._pps, pci, 0);
  if ( DoesItemMatchCondition >= 0 )
  {
    DoesItemMatchCondition = CConditionEvaluator::DoesItemMatchCondition(
                               (CConditionEvaluator *)&cevaluator._pps,
                               ptb,
                               v7);
    if ( DoesItemMatchCondition >= 0 )
    {
      *(&cevaluator._dwNlsFlags + 1) = 1;
      if ( ptb[0] == TRIBIT_UNDEFINED
        && (cevaluator._fEvalDeferredCondition || cevaluator._dwNlsFlags && LODWORD(cevaluator._ppropvarChunk)) )
      {
        DoesItemMatchCondition = CGrepConditionEvaluator::DoesContentMatchCondition(
                                   (CGrepConditionEvaluator *)&cevaluator._pps,
                                   ptb,
                                   v7);
      }
      if ( DoesItemMatchCondition >= 0 )
      {
        if ( ptb[0] == TRIBIT_UNDEFINED )
        {
          DoesItemMatchCondition = CConditionEvaluator::FinalizeDeferredConditions((CConditionEvaluator *)&cevaluator._pps);
          if ( DoesItemMatchCondition >= 0 )
            CConditionEvaluator::DoesItemMatchCondition((CConditionEvaluator *)&cevaluator._pps, ptb, v7);
        }
        LOBYTE(v5) = ptb[0] == TRIBIT_TRUE;
        *pfMatch = v5;
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits[0] & 0x80000) != 0 )
    McTemplateU0(
      &Microsoft_Windows_Shell_Core_Provider_Context,
      &ShellTraceId_Shell32_GrepDoesItemMatchCondition_Stop,
      v7);
  CGrepConditionEvaluator::~CGrepConditionEvaluator((CGrepConditionEvaluator *)&cevaluator._pps);
  return (unsigned int)DoesItemMatchCondition;
}
