/*
 * XREFs of ?get_IsApplicable@CMbnUnblockPinError@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800A1630
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18009B6BC (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ?_RequestForPinState@CMbnUnblockPinError@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A1720 (-_RequestForPinState@CMbnUnblockPinError@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?Register@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800A6070 (-Register@-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSett.c)
 *     LUAIsUserUACAdmin @ 0x1802324F0 (LUAIsUserUACAdmin.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMbnUnblockPinError::get_IsApplicable(
        SystemSettings::DataModel::CMbnUnblockPinError *this,
        unsigned __int8 *a2)
{
  char *v4; // rdx
  char *v5; // rcx
  __int64 v6; // rcx
  int v8; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 209) )
  {
    *((_BYTE *)this + 209) = 1;
    v4 = (char *)this - 64;
    v5 = (char *)*((_QWORD *)this + 27);
    v8 = 1;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(
      v5,
      (__int64)v4);
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::Register(
      v6,
      (char *)this - 32);
    LUAIsUserUACAdmin(&v8);
    if ( !v8 )
      SystemSettings::DataModel::CMbnUnblockPinError::_RequestForPinState((SystemSettings::DataModel::CMbnUnblockPinError *)((char *)this - 64));
  }
  *a2 = *((_BYTE *)this + 208);
  return 0LL;
}
