/*
 * XREFs of ?MoveLanguageUpOnUserLanguageList@CLanguagesHubData@@QEAAJH@Z @ 0x180074870
 * Callers:
 *     ?MoveUpLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18005000C (-MoveUpLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CLanguagesHubData::MoveLanguageUpOnUserLanguageList(CLanguagesHubData *this, int a2)
{
  return CLanguagesHubData::_MoveLanguageOnUserLanguageList(this, a2, -1);
}
