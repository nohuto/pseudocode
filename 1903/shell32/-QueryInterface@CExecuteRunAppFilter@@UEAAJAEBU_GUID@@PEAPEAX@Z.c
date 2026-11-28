/*
 * XREFs of ?QueryInterface@CExecuteRunAppFilter@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180537F00
 * Callers:
 *     ?QueryInterface@CExecuteRunAppFilter@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180126860 (-QueryInterface@CExecuteRunAppFilter@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExecuteRunAppFilter@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180126870 (-QueryInterface@CExecuteRunAppFilter@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExecuteRunAppFilter::QueryInterface(CExecuteRunAppFilter *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180584F50, a2, a3);
}
