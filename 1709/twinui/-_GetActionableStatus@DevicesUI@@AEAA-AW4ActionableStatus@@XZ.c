/*
 * XREFs of ?_GetActionableStatus@DevicesUI@@AEAA?AW4ActionableStatus@@XZ @ 0x1804B448C
 * Callers:
 *     ?_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z @ 0x1804B5CC4 (-_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z.c)
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x1804B677C (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DevicesUI::_GetActionableStatus(DevicesUI *this)
{
  DeviceFlow *pFlowContract; // rdx
  __int64 result; // rax

  pFlowContract = this->_pFlowContract;
  result = 0LL;
  if ( !pFlowContract->contractSupportInfo.fAppSupportNow
    || !pFlowContract->contractSupportInfo.fEvaluationComplete
    || !pFlowContract->contractSupportInfo.cTargets )
  {
    return 2 - (unsigned int)pFlowContract->contractSupportInfo.fEvaluationComplete;
  }
  return result;
}
