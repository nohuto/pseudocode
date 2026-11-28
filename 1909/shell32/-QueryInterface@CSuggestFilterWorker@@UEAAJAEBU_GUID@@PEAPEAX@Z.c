/*
 * XREFs of ?QueryInterface@CSuggestFilterWorker@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180308630
 * Callers:
 *     ?QueryInterface@CSuggestFilterWorker@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011DA70 (-QueryInterface@CSuggestFilterWorker@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSuggestFilterWorker::QueryInterface(CSuggestFilterWorker *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180582F50, a2, a3);
}
