/*
 * XREFs of ?OnThemeChanged@IndividualConflictsDialogHWNDElement@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z @ 0x180468EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x18050D970 (-ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 */

void __fastcall IndividualConflictsDialogHWNDElement::OnThemeChanged(
        IndividualConflictsDialogHWNDElement *this,
        struct DirectUI::ThemeChangedEvent *a2)
{
  struct DirectUI::DUIXmlParser *v4; // [rsp+40h] [rbp+18h] BYREF

  if ( (int)CDUIResourceManager::ReloadParser(
              (CDUIResourceManager *)&g_resmgrIndividualConflictsDialogDUI,
              (enum DEVICE_SCALE_FACTOR)a2,
              &v4) >= 0 )
    DirectUI::DUIXmlParser::UpdateSheets(v4, this);
  DirectUI::HWNDElement::OnThemeChanged(this, a2);
}
