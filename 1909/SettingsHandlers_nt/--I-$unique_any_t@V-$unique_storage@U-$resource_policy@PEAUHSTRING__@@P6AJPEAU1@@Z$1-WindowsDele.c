/*
 * XREFs of ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHSTRING__@@XZ @ 0x1800338A8
 * Callers:
 *     _lambda_f3e67fc05275d420515d77cc2797670f_::operator()_Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation______ @ 0x18002D478 (_lambda_f3e67fc05275d420515d77cc2797670f_--operator()_Windows--Foundation--Collections--IVectorV.c)
 *     ?GetDeviceFriendlyNameFromId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x180041864 (-GetDeviceFriendlyNameFromId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA-AV-$bas.c)
 *     ?GetPossibleValues@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180041C00 (-GetPossibleValues@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectab.c)
 *     ?GetAumidForSingleAppUserInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@AEAAJPEAUIAssignedAccessUserInfo@234@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@34@@Z @ 0x18006EC24 (-GetAumidForSingleAppUserInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@AEAAJ.c)
 *     ?GetSid@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@AEAAJPEAUIAssignedAccessUserInfo@234@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@34@@Z @ 0x18006EE64 (-GetSid@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@AEAAJPEAUIAssignedAccessUse.c)
 *     ?PopulateAppInfoFromStateRepository@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z @ 0x18006F4AC (-PopulateAppInfoFromStateRepository@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z.c)
 *     _lambda_661bc23c674c805837064d315685ee67_::operator() @ 0x1800A07C4 (_lambda_661bc23c674c805837064d315685ee67_--operator().c)
 *     ?AddTileToAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJPEAUILockScreenSettingsTileData@lockframework@@@Z @ 0x18015D1AC (-AddTileToAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ.c)
 * Callees:
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1800AA100 (--1last_error_context@wil@@QEAA@XZ.c)
 */

HSTRING *__fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::operator&(
        HSTRING *a1)
{
  HSTRING v1; // rdi
  char v4; // [rsp+30h] [rbp+8h] BYREF
  DWORD LastError; // [rsp+34h] [rbp+Ch]

  v1 = *a1;
  if ( *a1 )
  {
    v4 = 0;
    LastError = GetLastError();
    WindowsDeleteString(v1);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v4);
  }
  *a1 = 0LL;
  return a1;
}
