/*
 * XREFs of ?SetProperty@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180106700
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012784 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_SetProvider@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@@Z @ 0x18010960C (-_SetProvider@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::SetProperty(
        SystemSettings::DataModel::CNetworkSelectionSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  unsigned int v5; // edi
  int v6; // eax
  unsigned int v7; // r8d

  v5 = 0;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", (const unsigned __int16 *)a3) && a3 )
  {
    v6 = SystemSettings::DataModel::CNetworkSelectionSetting::_SetProvider(
           (SystemSettings::DataModel::CNetworkSelectionSetting *)((char *)this - 64),
           a3);
    v5 = v6;
    if ( v6 < 0 )
    {
      if ( !*((_BYTE *)this + 909) )
      {
        *((_BYTE *)this + 909) = 1;
        goto LABEL_10;
      }
    }
    else
    {
      if ( v6 != 1 )
      {
        *((_BYTE *)this + 910) = 1;
        SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802EF9A0, v7);
      }
      if ( *((_BYTE *)this + 909) )
      {
        *((_BYTE *)this + 909) = 0;
LABEL_10:
        SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802EF8D0, v7);
      }
    }
  }
  return v5;
}
