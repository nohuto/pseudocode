/*
 * XREFs of ?Invoke@CLanguageMoveUpSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180044A20
 * Callers:
 *     <none>
 * Callees:
 *     ?MoveUpLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18005000C (-MoveUpLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageMoveUpSetting::Invoke(const unsigned __int16 **this, HWND a2)
{
  CLanguageLogicSingleton::MoveUpLanguageProfile(
    (CLanguageLogicSingleton *)&CLanguageLogicSingleton::s_languageLogicSingleton,
    this[27]);
  return 0LL;
}
