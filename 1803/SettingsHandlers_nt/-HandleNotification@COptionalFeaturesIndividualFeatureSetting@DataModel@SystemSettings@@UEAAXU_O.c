/*
 * XREFs of ?HandleNotification@COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@UEAAXU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801D39E0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting::HandleNotification(
        __int64 a1,
        __int64 a2)
{
  const wchar_t *v4; // rdx
  RTL_SRWLOCK *v5; // rcx
  const HSTRING__ *v6; // rdx

  if ( *(_DWORD *)a2 == 1 )
  {
    v4 = *(const wchar_t **)(a1 + 248);
    if ( v4 && wcsstr(*(const wchar_t **)(a2 + 40), v4) )
    {
      v5 = (RTL_SRWLOCK *)(a1 + 32);
      *(_DWORD *)(a1 + 476) = *(_DWORD *)(a2 + 80);
      v6 = &stru_1802EA8A8;
LABEL_11:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, (const WCHAR *)v6);
    }
  }
  else if ( *(_DWORD *)a2 == 4 && wcsstr(*(const wchar_t **)(a2 + 8), *(const wchar_t **)(a1 + 272)) )
  {
    if ( *(_DWORD *)(a2 + 76) )
      *(_BYTE *)(a1 + 480) = 0;
    else
      *(_BYTE *)(a1 + 480) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 + 32), (const WCHAR *)&stru_1803D2DC0);
    v5 = (RTL_SRWLOCK *)(a1 + 32);
    v6 = &stru_1803D2D30;
    goto LABEL_11;
  }
}
