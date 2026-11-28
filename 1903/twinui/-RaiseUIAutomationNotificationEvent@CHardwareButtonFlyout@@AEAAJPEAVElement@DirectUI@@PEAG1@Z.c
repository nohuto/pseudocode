/*
 * XREFs of ?RaiseUIAutomationNotificationEvent@CHardwareButtonFlyout@@AEAAJPEAVElement@DirectUI@@PEAG1@Z @ 0x1804043AC
 * Callers:
 *     ?RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z @ 0x1804047A0 (-RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z.c)
 *     ?RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ @ 0x180404A70 (-RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x180404D68 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PEAPEAUIRawElementProviderSimple@@@Z @ 0x1802A5F78 (--$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PE.c)
 */

__int64 __fastcall CHardwareButtonFlyout::RaiseUIAutomationNotificationEvent(
        CHardwareButtonFlyout *this,
        DirectUI::Element *element,
        wchar_t *message,
        wchar_t *activityId)
{
  HRESULT v6; // ebx
  Microsoft::WRL::ComPtr<IRawElementProviderSimple> spRawElementProviderSimple; // [rsp+40h] [rbp+8h] BYREF

  spRawElementProviderSimple.ptr_ = 0LL;
  v6 = DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>(
         element,
         &spRawElementProviderSimple.ptr_);
  if ( v6 >= 0 )
    v6 = UiaRaiseNotificationEvent(
           spRawElementProviderSimple.ptr_,
           NotificationKind_Other,
           NotificationProcessing_MostRecent,
           message,
           activityId);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spRawElementProviderSimple);
  return (unsigned int)v6;
}
