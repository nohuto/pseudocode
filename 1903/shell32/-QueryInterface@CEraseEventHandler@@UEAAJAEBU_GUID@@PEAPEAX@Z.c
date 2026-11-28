/*
 * XREFs of ?QueryInterface@CEraseEventHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801AC970
 * Callers:
 *     ?QueryInterface@CEraseEventHandler@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801198A0 (-QueryInterface@CEraseEventHandler@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEraseEventHandler::QueryInterface(CEraseEventHandler *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805A9608, a2, a3);
}
