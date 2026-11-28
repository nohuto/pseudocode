/*
 * XREFs of ?HandleNotification@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@UEAAXW4KeyboardNotificationType@23@@Z @ 0x18006D990
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174EC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SetEnabledValues@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAX_N@Z @ 0x18006DD18 (-SetEnabledValues@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAX_N@Z.c)
 */

void __fastcall SystemSettings::DataModel::CSlowKeysDwordRangeSetting::HandleNotification(__int64 a1, int a2)
{
  __int64 v2; // rdi
  SystemSettings::DataModel::CSlowKeysDwordRangeSetting *v3; // rbx
  char v4; // dl

  v2 = *(_QWORD *)(a1 - 120);
  if ( a2 )
  {
    if ( a2 != *(_DWORD *)(v2 + 24) )
      return;
    v3 = (SystemSettings::DataModel::CSlowKeysDwordRangeSetting *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"IsApplicable");
    switch ( *(_DWORD *)(v2 + 24) )
    {
      case 1:
        v4 = byte_18039FCB9;
        break;
      case 2:
        v4 = byte_18039FCBA;
        break;
      case 3:
        v4 = byte_18039FCBB;
        break;
      default:
        goto LABEL_11;
    }
    SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SetEnabledValues(v3, v4);
    goto LABEL_11;
  }
  v3 = (SystemSettings::DataModel::CSlowKeysDwordRangeSetting *)(a1 - 208);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
    L"IsApplicable");
LABEL_11:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"Value");
}
