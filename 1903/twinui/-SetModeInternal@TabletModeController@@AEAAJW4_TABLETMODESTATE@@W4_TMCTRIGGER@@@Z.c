/*
 * XREFs of ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803F33F8
 * Callers:
 *     ?ForceDesktopMode@TabletModeController@@AEAAJXZ @ 0x1803F28C0 (-ForceDesktopMode@TabletModeController@@AEAAJXZ.c)
 *     ?OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ @ 0x1803F30C4 (-OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ.c)
 *     ?SetMode@TabletModeController@@UEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803F3380 (-SetMode@TabletModeController@@UEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18006FCC4 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_7170bdd57d44cc53ad525ceedd6b69de___ @ 0x1803F2198 (Windows--Internal--ComTaskPool--QueueTask__lambda_7170bdd57d44cc53ad525ceedd6b69de___.c)
 *     ?IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z @ 0x1803F2B0C (-IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z.c)
 *     ?PersistModeTriggerCachedValue@TabletModeController@@AEAAJXZ @ 0x1803F3190 (-PersistModeTriggerCachedValue@TabletModeController@@AEAAJXZ.c)
 *     ?RemoveToast@TabletModeToast@@SAJXZ @ 0x1803F54A8 (-RemoveToast@TabletModeToast@@SAJXZ.c)
 */

__int64 __fastcall TabletModeController::SetModeInternal(TabletModeController *this, __int32 mode, _TMCTRIGGER trigger)
{
  HRESULT v7; // eax
  HRESULT CallbackArray; // eax
  HRESULT v9; // edi
  Windows::Internal::TaskOptions v10; // edx
  Windows::Internal::TaskApartment v11; // ecx
  HRESULT v12; // eax
  TabletModeController *ptr; // rcx
  TabletModeController_vtbl *v14; // rax
  Microsoft::WRL::ComPtr<TabletModeController> spThis; // [rsp+20h] [rbp-20h] BYREF
  TabletModeController::SetModeInternal::__l15::<lambda_7170bdd57d44cc53ad525ceedd6b69de> options; // [rsp+28h] [rbp-18h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<IObjectArray> listeners; // [rsp+78h] [rbp+38h] BYREF

  if ( mode == 1 && !this->m_tabletModeAvailable )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x215u,
      "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      -2147019873);
    return 2147947423LL;
  }
  if ( TabletModeController::IsAllowedModeSwitch(this, (const _TABLETMODESTATE)mode) )
  {
    this->m_mode = mode;
    this->m_cachedModeTrigger = trigger;
    v7 = TabletModeController::PersistModeTriggerCachedValue(this);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x21Eu,
        "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        v7);
    TabletModeToast::RemoveToast();
    listeners.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&listeners);
    CallbackArray = CGITRegistrationList::GetCallbackArray(&this->m_eventListeners, &listeners.ptr_);
    v9 = CallbackArray;
    if ( CallbackArray < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x223u,
        "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        CallbackArray);
LABEL_13:
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&listeners);
      return (unsigned int)v9;
    }
    spThis.ptr_ = this;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spThis);
    options.listeners = listeners;
    options.mode = mode;
    options.trigger = trigger;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&options.listeners);
    options.spThis.ptr_ = this;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&options.spThis);
    v12 = Windows::Internal::ComTaskPool::QueueTask__lambda_7170bdd57d44cc53ad525ceedd6b69de___(
            v11,
            v10,
            this->m_setCallingContext,
            &options);
    ptr = options.spThis.ptr_;
    v9 = v12;
    if ( options.spThis.ptr_ )
    {
      v14 = options.spThis.ptr_->__vftable;
      options.spThis.ptr_ = 0LL;
      v14->Release(ptr);
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&options.listeners);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x237u,
        "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        v9);
      this->Release(this);
      goto LABEL_13;
    }
    this->Release(this);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&listeners);
  }
  return 0LL;
}
