/*
 * XREFs of ?_CheckOperatorError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXJK@Z @ 0x18009ED30
 * Callers:
 *     ?HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z @ 0x18009DBE0 (-HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z.c)
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005B904 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ @ 0x18008BC08 (-FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ.c)
 *     ?_ClearErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18009EF44 (-_ClearErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CMbnPinSetting::_CheckOperatorError(
        SystemSettings::DataModel::CMbnPinSetting *this,
        int a2,
        unsigned __int16 **a3)
{
  int v3; // eax
  unsigned int v4; // edi
  char *v6; // rbx
  void *v7; // rcx
  wchar_t *v8; // rcx
  wchar_t *v9; // rsi

  v3 = *((_DWORD *)this + 104);
  v4 = (unsigned int)a3;
  if ( a2 != -2141945326 )
  {
    if ( v3 != 1 )
    {
      SystemSettings::DataModel::CMbnPinSetting::_ClearErrorMessage(this);
      *((_DWORD *)this + 104) = 1;
    }
    v6 = (char *)this + 392;
    if ( *(_QWORD *)v6 )
    {
      CoTaskMemFree(*(LPVOID *)v6);
      *(_QWORD *)v6 = 0LL;
    }
    v8 = L"SystemSettings_Connections_MobileBroadband_ErrorUnknown";
    goto LABEL_18;
  }
  if ( v3 != 2 )
  {
    SystemSettings::DataModel::CMbnPinSetting::_ClearErrorMessage(this);
    *((_DWORD *)this + 104) = 2;
  }
  v6 = (char *)this + 392;
  v7 = *(void **)v6;
  if ( v4 == -1 )
  {
    if ( v7 )
    {
      CoTaskMemFree(v7);
      *(_QWORD *)v6 = 0LL;
    }
    v8 = L"SystemSettings_Connections_MobileBroadband_ErrorPinUnknownAttempts";
LABEL_18:
    *((_QWORD *)v6 + 1) = -1LL;
    *((_QWORD *)v6 + 2) = -1LL;
    SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v8, (unsigned __int16 **)v6, a3);
    return;
  }
  v9 = L"SystemSettings_Connections_MobileBroadband_ErrorPinLastAttempt";
  if ( v4 != 1 )
    v9 = L"SystemSettings_Connections_MobileBroadband_ErrorPinMoreAttempts";
  if ( v7 )
  {
    CoTaskMemFree(v7);
    *(_QWORD *)v6 = 0LL;
  }
  *((_QWORD *)v6 + 1) = -1LL;
  *((_QWORD *)v6 + 2) = -1LL;
  SystemSettings::DataModel::FormatResourceMessageArgAlloc(
    (SystemSettings::DataModel *)v9,
    (unsigned __int16 **)v6,
    (unsigned __int16 **)v4);
}
