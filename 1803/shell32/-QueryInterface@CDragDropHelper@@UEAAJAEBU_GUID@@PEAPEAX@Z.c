/*
 * XREFs of ?QueryInterface@CDragDropHelper@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DC230
 * Callers:
 *     ?QueryInterface@CDragDropHelper@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EEAA0 (-QueryInterface@CDragDropHelper@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDragDropHelper@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EEAB0 (-QueryInterface@CDragDropHelper@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDragDropHelper::QueryInterface(CDragDropHelper *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180505F90, a2, a3);
}
