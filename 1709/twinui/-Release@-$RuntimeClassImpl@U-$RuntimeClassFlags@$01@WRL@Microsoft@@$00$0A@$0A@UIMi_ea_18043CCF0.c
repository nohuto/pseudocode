/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIMiracastConnectionEventHandler@@UIMiracastConnectionEventHwndForwarder@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18043CCF0
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UINowPlayingSessionManagerEventHandler@@UIMediaPlaybackDataChangedEventHandler@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180101370 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UINowPlayingSessi.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIServiceProvider@@UINowPlayingSessionManagerEventHandler@@VFtmBase@23@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x18010E310 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIServiceProvider.c)
 *     ?Attach@?$ComPtr@VTabletModeToast@@@WRL@Microsoft@@QEAAXPEAVTabletModeToast@@@Z @ 0x18043C6A8 (-Attach@-$ComPtr@VTabletModeToast@@@WRL@Microsoft@@QEAAXPEAVTabletModeToast@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ @ 0x18043CA5C (-InternalRelease@-$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IMiracastConnectionEventHandler,IMiracastConnectionEventHwndForwarder,Microsoft::WRL::FtmBase>::Release(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,INowPlayingSessionManagerEventHandler,IMediaPlaybackDataChangedEventHandler,Microsoft::WRL::FtmBase> *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(&this->refcount_);
  if ( !v1 )
  {
    if ( this )
      ((void (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,INowPlayingSessionManagerEventHandler,IMediaPlaybackDataChangedEventHandler,Microsoft::WRL::FtmBase> *, __int64))this->~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,INowPlayingSessionManagerEventHandler,IMediaPlaybackDataChangedEventHandler,Microsoft::WRL::FtmBase>)(
        this,
        1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
