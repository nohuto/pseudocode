/*
 * XREFs of ?MoveLanguageDownOnUserLanguageList@CLanguagesHubData@@QEAAJH@Z @ 0x180074864
 * Callers:
 *     ?MoveDownLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18004FC48 (-MoveDownLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CLanguagesHubData::MoveLanguageDownOnUserLanguageList(CLanguagesHubData *this, int a2)
{
  return CLanguagesHubData::_MoveLanguageOnUserLanguageList(this, a2, 1);
}
