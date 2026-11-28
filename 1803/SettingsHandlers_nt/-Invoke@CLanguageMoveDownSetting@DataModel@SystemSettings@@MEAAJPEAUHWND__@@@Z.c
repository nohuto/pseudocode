/*
 * XREFs of ?Invoke@CLanguageMoveDownSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180044A00
 * Callers:
 *     <none>
 * Callees:
 *     ?MoveDownLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18004FC48 (-MoveDownLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageMoveDownSetting::Invoke(const unsigned __int16 **this, HWND a2)
{
  CLanguageLogicSingleton::MoveDownLanguageProfile(
    (CLanguageLogicSingleton *)&CLanguageLogicSingleton::s_languageLogicSingleton,
    this[27]);
  return 0LL;
}
