/*
 * XREFs of ?AddRef@CUICommand@@WDA@EAAKXZ @ 0x1800EE970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUICommand::AddRef(__int64 a1)
{
  return CEnumCategoryGUID::AddRef((CEnumCategoryGUID *)(a1 - 48));
}
