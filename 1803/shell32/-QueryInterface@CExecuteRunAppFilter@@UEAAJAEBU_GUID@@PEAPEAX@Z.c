/*
 * XREFs of ?QueryInterface@CExecuteRunAppFilter@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804BA580
 * Callers:
 *     ?QueryInterface@CExecuteRunAppFilter@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FA120 (-QueryInterface@CExecuteRunAppFilter@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExecuteRunAppFilter@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FA130 (-QueryInterface@CExecuteRunAppFilter@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExecuteRunAppFilter::QueryInterface(CExecuteRunAppFilter *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180509150, a2, a3);
}
