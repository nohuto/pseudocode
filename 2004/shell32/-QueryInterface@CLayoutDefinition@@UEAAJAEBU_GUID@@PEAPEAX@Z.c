/*
 * XREFs of ?QueryInterface@CLayoutDefinition@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802F8AA0
 * Callers:
 *     ?QueryInterface@CLayoutDefinition@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180130840 (-QueryInterface@CLayoutDefinition@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLayoutDefinition::QueryInterface(CLayoutDefinition *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805AD2C0, a2, a3);
}
