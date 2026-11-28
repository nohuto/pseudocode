/*
 * XREFs of ?_DestroyTaskCB@CControlPanelTasks@@CAHPEAUCONTROLPANELTASK@@PEAX@Z @ 0x18041A320
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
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
