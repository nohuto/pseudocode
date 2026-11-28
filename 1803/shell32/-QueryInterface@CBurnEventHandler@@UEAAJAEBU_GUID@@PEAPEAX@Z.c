/*
 * XREFs of ?QueryInterface@CBurnEventHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801667A0
 * Callers:
 *     ?QueryInterface@CBurnEventHandler@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800ED270 (-QueryInterface@CBurnEventHandler@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBurnEventHandler::QueryInterface(CBurnEventHandler *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_18052E708, a2, a3);
}
