/*
 * XREFs of ?_CheckError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800DE580
 * Callers:
 *     ?Invoke@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800DC460 (-Invoke@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_CheckOperatorError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXJK@Z @ 0x1800DE72C (-_CheckOperatorError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXJK@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_ClearErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800DE83C (-_ClearErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CMbnPinSetting::_CheckError(STRSAFE_LPWSTR *this)
{
  unsigned __int16 **v2; // r8

  if ( *((_DWORD *)this + 104) != 1 )
  {
    SystemSettings::DataModel::CMbnPinSetting::_ClearErrorMessage((SystemSettings::DataModel::CMbnPinSetting *)this);
    *((_DWORD *)this + 104) = 1;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(this + 49));
  this[50] = (STRSAFE_LPWSTR)-1LL;
  this[51] = (STRSAFE_LPWSTR)-1LL;
  SystemSettings::DataModel::GetResourceStringById(
    (SystemSettings::DataModel *)L"SystemSettings_Connections_MobileBroadband_ErrorUnknown",
    this + 49,
    v2);
}
