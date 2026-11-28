/*
 * XREFs of ?AddRef@CUICommand@@WDA@EAAKXZ @ 0x180124930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUICommand::AddRef(__int64 a1)
{
  return CEnumCategoryGUID::AddRef((CEnumCategoryGUID *)(a1 - 48));
}
