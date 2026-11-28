/*
 * XREFs of ?AddRef@CControlPanelCategoryFolder@@WCA@EAAKXZ @ 0x180119090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelCategoryFolder::AddRef(__int64 a1)
{
  return COpenControlPanel::AddRef((COpenControlPanel *)(a1 - 32));
}
