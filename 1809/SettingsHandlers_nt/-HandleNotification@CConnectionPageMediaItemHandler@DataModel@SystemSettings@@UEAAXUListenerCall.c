/*
 * XREFs of ?HandleNotification@CConnectionPageMediaItemHandler@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x1800E5BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800F0F30 (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 */

void __fastcall SystemSettings::DataModel::CConnectionPageMediaItemHandler::HandleNotification(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rcx
  RTL_SRWLOCK *v5; // rbx
  RTL_SRWLOCK *v6; // rcx

  v4 = *(_QWORD *)(a1 + 120);
  if ( a2[6] == *(_DWORD *)(v4 + 24) )
  {
    *(_BYTE *)(a1 + 250) = 0;
    if ( (int)SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(
                *(_QWORD *)(a1 + 256),
                *(unsigned int *)(v4 + 24),
                a1 + 264) >= 0 )
      *(_BYTE *)(a1 + 250) = 1;
    if ( *a2 )
    {
      if ( *a2 == 1 )
      {
        v6 = (RTL_SRWLOCK *)(a1 + 32);
        goto LABEL_8;
      }
      if ( *a2 != 2 )
        return;
    }
    v5 = (RTL_SRWLOCK *)(a1 + 32);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, (const WCHAR *)&stru_1802E14F0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, (const WCHAR *)&stru_18034E7F0);
    v6 = v5;
LABEL_8:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const WCHAR *)L"IsApplicable");
  }
}
