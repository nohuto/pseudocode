/*
 * XREFs of ?GetUnitType@CCommonParentUndoUnit@@WBA@EAAJPEAU_GUID@@PEAJ@Z @ 0x1800F00F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommonParentUndoUnit::GetUnitType(__int64 a1, struct _GUID *a2, int *a3)
{
  return CCommonParentUndoUnit::GetUnitType((CCommonParentUndoUnit *)(a1 - 16), a2, a3);
}
