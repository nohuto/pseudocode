/*
 * XREFs of ?Invoke@CLanguageSetPrimarySetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801130E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetPrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x1801649B8 (-SetPrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageSetPrimarySetting::Invoke(
        const unsigned __int16 **this,
        HWND a2)
{
  CLanguageLogicSingleton::SetPrimaryLanguageProfile(
    (CLanguageLogicSingleton *)&CLanguageLogicSingleton::s_languageLogicSingleton,
    this[27]);
  return 0LL;
}
