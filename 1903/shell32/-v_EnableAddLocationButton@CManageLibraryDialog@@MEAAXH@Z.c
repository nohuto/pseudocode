/*
 * XREFs of ?v_EnableAddLocationButton@CManageLibraryDialog@@MEAAXH@Z @ 0x1804016A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CManageLibraryDialog::v_EnableAddLocationButton(DirectUI::Element **this, int a2)
{
  DirectUI::Element::SetEnabled(this[51], a2 != 0);
}
