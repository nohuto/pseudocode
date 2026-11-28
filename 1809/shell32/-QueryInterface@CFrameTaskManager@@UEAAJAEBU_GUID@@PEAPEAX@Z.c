/*
 * XREFs of ?QueryInterface@CFrameTaskManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007AD00
 * Callers:
 *     ?QueryInterface@CFrameTaskManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012E720 (-QueryInterface@CFrameTaskManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFrameTaskManager::QueryInterface(CFrameTaskManager *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180563F70, a2, a3);
}
