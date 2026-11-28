/*
 * XREFs of ??0CRPCTimeout@@QAE@K@Z @ 0x69A5C480
 * Callers:
 *     _Def_ArePasteEffectsAvailable@16 @ 0x698B246E (_Def_ArePasteEffectsAvailable@16.c)
 *     ?_Exec@CQueryCscPropertyInfoTask@@EAEJPAVCCscComTaskContext@@@Z @ 0x69A616C0 (-_Exec@CQueryCscPropertyInfoTask@@EAEJPAVCCscComTaskContext@@@Z.c)
 * Callees:
 *     ?Arm@CBaseRPCTimeout@@QAEXK@Z @ 0x69A5C8BD (-Arm@CBaseRPCTimeout@@QAEXK@Z.c)
 */

DWORD *__thiscall CRPCTimeout::CRPCTimeout(DWORD *Parameter, DWORD DueTime)
{
  DWORD CurrentThreadId; // eax

  CurrentThreadId = GetCurrentThreadId();
  Parameter[3] = 0;
  *Parameter = CurrentThreadId;
  *((_BYTE *)Parameter + 4) = 0;
  Parameter[2] = -2147467259;
  CBaseRPCTimeout::Arm(Parameter, DueTime);
  return Parameter;
}
