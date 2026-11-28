/*
 * XREFs of ?_DestroyTaskCB@CControlPanelTaskEnum@@CAHPEAUCONTROLPANELTASK@@PEAX@Z @ 0x18010ADE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelTaskEnum::_DestroyTaskCB(LPVOID *p, void *pData)
{
  CoTaskMemFree(p[4]);
  CoTaskMemFree(p[6]);
  return 1LL;
}
