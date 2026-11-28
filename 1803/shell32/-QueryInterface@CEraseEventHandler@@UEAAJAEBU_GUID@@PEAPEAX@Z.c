/*
 * XREFs of ?QueryInterface@CEraseEventHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180166800
 * Callers:
 *     ?QueryInterface@CEraseEventHandler@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800ED380 (-QueryInterface@CEraseEventHandler@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEraseEventHandler::QueryInterface(CEraseEventHandler *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_18052E6D8, a2, a3);
}
