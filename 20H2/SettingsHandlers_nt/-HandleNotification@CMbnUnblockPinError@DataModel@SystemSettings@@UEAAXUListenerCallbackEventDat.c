/*
 * XREFs of ?HandleNotification@CMbnUnblockPinError@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x1800A0FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174EC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18009B21C (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ?_RequestForPinState@CMbnUnblockPinError@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A1280 (-_RequestForPinState@CMbnUnblockPinError@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?Register@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800A5BD0 (-Register@-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSett.c)
 *     LUAIsUserUACAdmin @ 0x180234C10 (LUAIsUserUACAdmin.c)
 */

void __fastcall SystemSettings::DataModel::CMbnUnblockPinError::HandleNotification(__int64 a1, _DWORD *a2)
{
  char *v5; // rcx
  __int64 v6; // rcx
  int v7; // [rsp+38h] [rbp+10h] BYREF

  if ( a2[6] == 3 )
  {
    if ( !*(_BYTE *)(a1 + 273) )
    {
      *(_BYTE *)(a1 + 273) = 1;
      v5 = *(char **)(a1 + 280);
      v7 = 1;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(
        v5,
        a1);
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::Register(v6, a1 + 32);
      LUAIsUserUACAdmin(&v7);
      if ( !v7 )
        SystemSettings::DataModel::CMbnUnblockPinError::_RequestForPinState((SystemSettings::DataModel::CMbnUnblockPinError *)a1);
    }
    if ( *a2 == 1 )
    {
      *(_BYTE *)(a1 + 272) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 + 64),
        L"Description");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 + 64),
        L"IsApplicable");
    }
  }
}
