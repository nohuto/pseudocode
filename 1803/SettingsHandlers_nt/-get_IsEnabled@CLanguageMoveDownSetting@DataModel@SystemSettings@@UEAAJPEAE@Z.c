/*
 * XREFs of ?get_IsEnabled@CLanguageMoveDownSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180047D60
 * Callers:
 *     <none>
 * Callees:
 *     ?IsLastLanguage@CLanguageLogicSingleton@@QEAA_NPEBG@Z @ 0x18004F7A8 (-IsLastLanguage@CLanguageLogicSingleton@@QEAA_NPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageMoveDownSetting::get_IsEnabled(
        const unsigned __int16 **this,
        bool *a2)
{
  bool IsLastLanguage; // al
  bool v4; // cl
  int v6; // [rsp+30h] [rbp+8h]

  v6 = dword_180466A14;
  IsLastLanguage = CLanguageLogicSingleton::IsLastLanguage((CLanguageLogicSingleton *)this, this[27]);
  v4 = 0;
  if ( !IsLastLanguage )
    v4 = v6 == 0;
  *a2 = v4;
  return 0LL;
}
