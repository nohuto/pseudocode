/*
 * XREFs of ?_DestroyTaskCB@CControlPanelTasks@@CAHPEAUCONTROLPANELTASK@@PEAX@Z @ 0x18043D0B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

__int64 __fastcall CControlPanelTasks::_DestroyTaskCB(void *p, void *pData)
{
  CoTaskMemFree(*((LPVOID *)p + 4));
  CoTaskMemFree(*((LPVOID *)p + 10));
  CoTaskMemFree(*((LPVOID *)p + 6));
  CoTaskMemFree(*((LPVOID *)p + 5));
  CoTaskMemFree(*((LPVOID *)p + 11));
  SafeRelease<IUpdatableItemSet>((__int64 *)p + 7);
  return 1LL;
}
