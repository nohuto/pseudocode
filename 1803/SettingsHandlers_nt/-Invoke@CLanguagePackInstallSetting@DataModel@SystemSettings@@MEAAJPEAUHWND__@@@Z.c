/*
 * XREFs of ?Invoke@CLanguagePackInstallSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18016E020
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?InstallLanguagePack@CLanguageLogicSingleton@@QEAAJPEBGW4LanguagePackInstallationRequestSource@@@Z @ 0x18004F540 (-InstallLanguagePack@CLanguageLogicSingleton@@QEAAJPEBGW4LanguagePackInstallationRequestSource@@.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetRawBuffer@HString@Wrappers@WRL@Microsoft@@QEBAPEBGPEAI@Z @ 0x180090404 (-GetRawBuffer@HString@Wrappers@WRL@Microsoft@@QEBAPEBGPEAI@Z.c)
 *     ??1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E9398 (--1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?ReleaseAndGetAddressOf@String@Internal@Windows@@QEAAPEAPEAUHSTRING__@@XZ @ 0x180164754 (-ReleaseAndGetAddressOf@String@Internal@Windows@@QEAAPEAPEAUHSTRING__@@XZ.c)
 *     ??$?0V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@StringReference@Internal@Windows@@QEAA@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@12@Udummy_t@_StringDetail@12@@Z @ 0x18016D9E8 (--$-0V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@StringReference@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguagePackInstallSetting::Invoke(const WCHAR **this, HWND a2)
{
  __int64 *v3; // rsi
  HSTRING v4; // rbx
  HSTRING *AddressOf; // rax
  const unsigned __int16 *RawBuffer; // rax
  int v7; // ebx
  HSTRING v9[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF
  const unsigned __int16 *v11; // [rsp+38h] [rbp-30h]

  v9[1] = (HSTRING)-2LL;
  v9[0] = 0LL;
  v3 = (__int64 *)(this + 31);
  v4 = *(HSTRING *)Windows::Internal::StringReference::StringReference(
                     (Windows::Internal::StringReference *)&v10,
                     this + 31);
  AddressOf = Windows::Internal::String::ReleaseAndGetAddressOf(v9);
  if ( Bcp47GetMuiForm(v4, AddressOf) >= 0 )
  {
    v10 = 0LL;
    v11 = 0LL;
    RawBuffer = Microsoft::WRL::Wrappers::HString::GetRawBuffer(v9, 0LL);
    if ( !RawBuffer || !*RawBuffer )
      RawBuffer = L"(null)";
    v11 = RawBuffer;
    LODWORD(v10) = 2;
    WinSqmAddToStream(0LL, 9214LL, 1LL, &v10);
    Microsoft::WRL::Wrappers::HString::GetRawBuffer(v9, 0LL);
  }
  *((_DWORD *)this + 68) = 0;
  v7 = CLanguageLogicSingleton::InstallLanguagePack(
         (volatile signed __int32 *)&CLanguageLogicSingleton::s_languageLogicSingleton,
         *v3,
         1u);
  if ( v7 >= 0 )
  {
    *((_WORD *)this + 138) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F5620);
    *((_DWORD *)this + 68) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802EA8A8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F5648);
  }
  SystemSettings::DataModel::CWebAuthHelper::~CWebAuthHelper(v9);
  return (unsigned int)v7;
}
