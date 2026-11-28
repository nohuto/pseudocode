/*
 * XREFs of ?get_IsEnabled@CLanguageMoveUpSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180047DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPrimaryLanguage@CLanguageLogicSingleton@@QEAA_NPEBG@Z @ 0x180163FCC (-IsPrimaryLanguage@CLanguageLogicSingleton@@QEAA_NPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageMoveUpSetting::get_IsEnabled(
        const unsigned __int16 **this,
        bool *a2)
{
  bool IsPrimaryLanguage; // al
  bool v4; // cl
  int v6; // [rsp+30h] [rbp+8h]

  v6 = dword_180466A14;
  IsPrimaryLanguage = CLanguageLogicSingleton::IsPrimaryLanguage(
                        (CLanguageLogicSingleton *)&CLanguageLogicSingleton::s_languageLogicSingleton,
                        this[27]);
  v4 = 0;
  if ( !IsPrimaryLanguage )
    v4 = v6 == 0;
  *a2 = v4;
  return 0LL;
}
