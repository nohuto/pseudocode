/*
 * XREFs of ?_CheckOperatorError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXJK@Z @ 0x1800EB248
 * Callers:
 *     ?HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z @ 0x1800E8500 (-HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z.c)
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800BAA78 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BE640 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ @ 0x1800D45B4 (-FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ.c)
 *     ?_CheckError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800EB090 (-_CheckError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_ClearErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800EB364 (-_ClearErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CMbnPinSetting::_CheckOperatorError(
        SystemSettings::DataModel::CMbnPinSetting *this,
        int a2,
        unsigned int a3)
{
  char *v5; // rbx
  unsigned __int16 **v6; // r8
  wchar_t *v7; // rcx

  if ( a2 == -2141945326 )
  {
    if ( *((_DWORD *)this + 104) != 2 )
    {
      SystemSettings::DataModel::CMbnPinSetting::_ClearErrorMessage(this);
      *((_DWORD *)this + 104) = 2;
    }
    v5 = (char *)this + 392;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v5);
    *((_QWORD *)v5 + 1) = -1LL;
    *((_QWORD *)v5 + 2) = -1LL;
    if ( a3 == -1 )
    {
      SystemSettings::DataModel::GetResourceStringById(
        (SystemSettings::DataModel *)L"SystemSettings_Connections_MobileBroadband_ErrorPinUnknownAttempts",
        (STRSAFE_LPWSTR *)v5,
        v6);
    }
    else
    {
      v7 = L"SystemSettings_Connections_MobileBroadband_ErrorPinLastAttempt";
      if ( a3 != 1 )
        v7 = L"SystemSettings_Connections_MobileBroadband_ErrorPinMoreAttempts";
      SystemSettings::DataModel::FormatResourceMessageArgAlloc(
        (SystemSettings::DataModel *)v7,
        (STRSAFE_LPWSTR *)v5,
        (unsigned __int16 **)a3);
    }
  }
  else
  {
    SystemSettings::DataModel::CMbnPinSetting::_CheckError((STRSAFE_LPWSTR *)this);
  }
}
