/*
 * XREFs of ?_RegisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@PEAW4PlayToDeviceConnectionStatePriv@@@Z @ 0x18039D72C
 * Callers:
 *     ?Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z @ 0x18039B3F0 (-Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z.c)
 *     ?_Connect@CPlayToCharmSession@@AEAAJPEBG@Z @ 0x18039C8F4 (-_Connect@CPlayToCharmSession@@AEAAJPEBG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_UnregisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x18039DB34 (-_UnregisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::_RegisterConnectionEvents(
        CPlayToCharmSession *this,
        IPlayToDeviceConnectionPriv *pConnection,
        PlayToDeviceConnectionStatePriv *pCurrentState)
{
  __int64 result; // rax

  result = ((__int64 (__fastcall *)(IPlayToDeviceConnectionPriv *, unsigned __int64, EventRegistrationToken *, PlayToDeviceConnectionStatePriv *))pConnection->RegisterForDeviceConnectionEvents)(
             pConnection,
             (unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPlayToDeviceConnectionPrivEventHandler,IDeviceElementSourceSink> & -(__int64)(this != 0LL),
             &this->_connectionToken,
             pCurrentState);
  if ( (int)result >= 0 && *pCurrentState && (*pCurrentState != PTDCSP_CONNECTED || !this->_hwndMessage) )
  {
    CPlayToCharmSession::_UnregisterConnectionEvents(this, pConnection);
    return 2147500037LL;
  }
  return result;
}
