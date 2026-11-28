/*
 * XREFs of ?_ValidateData@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180109F14
 * Callers:
 *     ?Invoke@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180105650 (-Invoke@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800DAEB8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DCBB8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x180103910 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAE.c)
 *     ?_ClearErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180107C8C (-_ClearErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMbnPinSetting::_ValidateData(
        SystemSettings::DataModel::CMbnPinSetting *this)
{
  const WCHAR **v1; // rsi
  unsigned int v3; // edi
  wchar_t *v4; // rbp
  unsigned __int16 **v5; // r8

  v1 = (const WCHAR **)((char *)this + 344);
  v3 = 0;
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
         (const WCHAR **)this + 43,
         (const WCHAR **)this + 46) == 2 )
  {
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
           v1,
           (const WCHAR **)this + 40) != 2 )
      return v3;
    v4 = L"SystemSettings_Connections_MobileBroadband_ErrorOldNewSame";
  }
  else
  {
    v4 = L"SystemSettings_Connections_MobileBroadband_ErrorNewRenewDifferent";
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 392);
  *((_QWORD *)this + 50) = -1LL;
  *((_QWORD *)this + 51) = -1LL;
  SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v4, (STRSAFE_LPWSTR *)this + 49, v5);
  v3 = -2147024809;
  if ( *((_DWORD *)this + 104) != 3 )
  {
    SystemSettings::DataModel::CMbnPinSetting::_ClearErrorMessage(this);
    *((_DWORD *)this + 104) = 3;
  }
  return v3;
}
