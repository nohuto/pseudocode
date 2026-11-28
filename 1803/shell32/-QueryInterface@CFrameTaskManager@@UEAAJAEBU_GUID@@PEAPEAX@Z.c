/*
 * XREFs of ?QueryInterface@CFrameTaskManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180084290
 * Callers:
 *     ?QueryObject@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180074270 (-QueryObject@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryInterface@CFrameTaskManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F8690 (-QueryInterface@CFrameTaskManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFrameTaskManager::QueryInterface(CFrameTaskManager *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1804EA340, a2, a3);
}
