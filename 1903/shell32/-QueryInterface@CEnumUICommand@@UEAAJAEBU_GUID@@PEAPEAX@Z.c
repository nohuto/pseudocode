/*
 * XREFs of ?QueryInterface@CEnumUICommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802292C0
 * Callers:
 *     ?QueryInterface@CEnumUICommand@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011AFF0 (-QueryInterface@CEnumUICommand@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumUICommand::QueryInterface(CEnumUICommand *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180582260, a2, a3);
}
