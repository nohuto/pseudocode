/*
 * XREFs of ?SetProperty@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800A40F0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174EC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_SetProvider@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@@Z @ 0x1800A4890 (-_SetProvider@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::SetProperty(
        SystemSettings::DataModel::CNetworkSelectionSetting *this,
        HSTRING string,
        struct IInspectable *a3)
{
  unsigned int v5; // edi
  const WCHAR *StringRawBuffer; // rax
  int v7; // eax

  v5 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"Value", -1, 0) == 2 && a3 )
  {
    v7 = SystemSettings::DataModel::CNetworkSelectionSetting::_SetProvider(
           (SystemSettings::DataModel::CNetworkSelectionSetting *)((char *)this - 64),
           a3);
    v5 = v7;
    if ( v7 < 0 )
    {
      if ( !*((_BYTE *)this + 909) )
      {
        *((_BYTE *)this + 909) = 1;
        goto LABEL_10;
      }
    }
    else
    {
      if ( v7 != 1 )
      {
        *((_BYTE *)this + 910) = 1;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsRegisterUpdating");
      }
      if ( *((_BYTE *)this + 909) )
      {
        *((_BYTE *)this + 909) = 0;
LABEL_10:
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsRegisterErrorVisible");
      }
    }
  }
  return v5;
}
