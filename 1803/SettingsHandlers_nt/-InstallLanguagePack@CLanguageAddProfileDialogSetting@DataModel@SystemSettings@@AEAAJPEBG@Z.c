/*
 * XREFs of ?InstallLanguagePack@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x1800445C0
 * Callers:
 *     ?InstallComponents@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAJPEBG_N1111@Z @ 0x1800443F4 (-InstallComponents@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAJPEBG_N1111@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?InstallLanguagePack@CLanguageLogicSingleton@@QEAAJPEBGW4LanguagePackInstallationRequestSource@@@Z @ 0x18004F540 (-InstallLanguagePack@CLanguageLogicSingleton@@QEAAJPEBGW4LanguagePackInstallationRequestSource@@.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800B4870 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageAddProfileDialogSetting::InstallLanguagePack(
        SystemSettings::DataModel::CLanguageAddProfileDialogSetting *this,
        const unsigned __int16 *a2)
{
  PCWSTR StringRawBuffer; // rax
  unsigned int v4; // ebx
  HSTRING string[2]; // [rsp+20h] [rbp-40h] BYREF
  HSTRING v7; // [rsp+30h] [rbp-30h] BYREF
  PCWSTR v8; // [rsp+38h] [rbp-28h]

  string[1] = (HSTRING)-2LL;
  WindowsDeleteString(0LL);
  string[0] = 0LL;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&v7, a2);
  if ( Bcp47GetMuiForm(v7, string) >= 0 )
  {
    v7 = 0LL;
    v8 = 0LL;
    StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
    if ( !StringRawBuffer || !*StringRawBuffer )
      StringRawBuffer = (PCWSTR)L"(null)";
    v8 = StringRawBuffer;
    LODWORD(v7) = 2;
    WinSqmAddToStream(0LL, 9214LL, 1LL, &v7);
  }
  v4 = CLanguageLogicSingleton::InstallLanguagePack(&CLanguageLogicSingleton::s_languageLogicSingleton, a2, 0LL);
  WindowsDeleteString(string[0]);
  return v4;
}
