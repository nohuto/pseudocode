/*
 * XREFs of ?get_IsEnabled@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801147A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPrimaryLanguage@CLanguageLogicSingleton@@QEAA_NPEBG@Z @ 0x180163FCC (-IsPrimaryLanguage@CLanguageLogicSingleton@@QEAA_NPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageRemoveProfileSetting::get_IsEnabled(
        const unsigned __int16 **this,
        bool *a2)
{
  *a2 = !CLanguageLogicSingleton::IsPrimaryLanguage(
           (CLanguageLogicSingleton *)&CLanguageLogicSingleton::s_languageLogicSingleton,
           this[27]);
  return 0LL;
}
