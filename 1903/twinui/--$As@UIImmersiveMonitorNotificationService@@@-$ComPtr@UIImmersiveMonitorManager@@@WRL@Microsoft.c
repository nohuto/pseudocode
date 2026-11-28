/*
 * XREFs of ??$As@UIImmersiveMonitorNotificationService@@@?$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitorNotificationService@@@WRL@Microsoft@@@Details@12@@Z @ 0x18005A23C
 * Callers:
 *     ?SubscribeToServices@QuietHoursService@@UEAAJPEAUIServiceProvider@@@Z @ 0x18002D990 (-SubscribeToServices@QuietHoursService@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?UnsubscribeFromServices@TabletModeController@@UEAAJPEAUIServiceProvider@@@Z @ 0x1803F4170 (-UnsubscribeFromServices@TabletModeController@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IImmersiveMonitorManager>::As<IImmersiveMonitorNotificationService>(
        Microsoft::WRL::ComPtr<IImmersiveMonitorManager> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService> > p)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)p.ptr_);
  return ((__int64 (__fastcall *)(IImmersiveMonitorManager *, GUID *, Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService> *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
           p.ptr_);
}
