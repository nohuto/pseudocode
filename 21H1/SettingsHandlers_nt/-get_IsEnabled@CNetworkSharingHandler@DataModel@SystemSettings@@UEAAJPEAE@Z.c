/*
 * XREFs of ?get_IsEnabled@CNetworkSharingHandler@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18009AC30
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@CNetworkSharingHandler@DataModel@SystemSettings@@AEAAJXZ @ 0x18009AEA4 (-_Initialize@CNetworkSharingHandler@DataModel@SystemSettings@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNetworkSharingHandler::get_IsEnabled(
        SystemSettings::DataModel::CNetworkSharingHandler *this,
        bool *a2)
{
  __int64 v4; // rax
  char v6; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 208) )
    SystemSettings::DataModel::CNetworkSharingHandler::_Initialize((SystemSettings::DataModel::CNetworkSharingHandler *)((char *)this - 32));
  v4 = *(_QWORD *)this;
  v6 = 0;
  (*(void (__fastcall **)(SystemSettings::DataModel::CNetworkSharingHandler *, char *))(v4 + 96))(this, &v6);
  *a2 = v6 == 0;
  return 0LL;
}
