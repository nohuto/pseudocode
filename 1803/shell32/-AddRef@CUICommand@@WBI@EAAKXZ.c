/*
 * XREFs of ?AddRef@CUICommand@@WBI@EAAKXZ @ 0x1800EE950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUICommand::AddRef(__int64 a1)
{
  return CEnumCategoryGUID::AddRef((CEnumCategoryGUID *)(a1 - 24));
}
