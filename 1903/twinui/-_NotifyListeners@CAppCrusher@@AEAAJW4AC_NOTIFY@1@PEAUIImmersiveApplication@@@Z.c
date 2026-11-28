/*
 * XREFs of ?_NotifyListeners@CAppCrusher@@AEAAJW4AC_NOTIFY@1@PEAUIImmersiveApplication@@@Z @ 0x180010D9C
 * Callers:
 *     ?_ProcessAppClosing@CAppCrusher@@AEAAJAEAUAC_CLOSE_INFO@@@Z @ 0x180010A58 (-_ProcessAppClosing@CAppCrusher@@AEAAJAEAUAC_CLOSE_INFO@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     shell::TaskScheduler::AddTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___ @ 0x180010EEC (shell--TaskScheduler--AddTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___.c)
 *     ??0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z @ 0x1800110BC (--0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18003E678 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18006FCC4 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppCrusher::_NotifyListeners(
        CAppCrusher *this,
        CAppCrusher::AC_NOTIFY pImmApp,
        IImmersiveApplication *acn)
{
  int CallbackArray; // ebx
  unsigned int cListeners; // [rsp+20h] [rbp-60h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spListeners; // [rsp+28h] [rbp-58h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spImmApp; // [rsp+30h] [rbp-50h] BYREF
  int v10; // [rsp+38h] [rbp-48h]
  Microsoft::WRL::ComPtr<IImmersiveApplication> v11; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v12; // [rsp+48h] [rbp-38h] BYREF
  unsigned int v13; // [rsp+50h] [rbp-30h]
  shell::TaskScheduler scheduler; // [rsp+58h] [rbp-28h] BYREF

  CallbackArray = -2147467259;
  if ( this->_spCloseEventTaskScheduler.ptr_ )
  {
    spListeners.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spListeners);
    CallbackArray = CGITRegistrationList::GetCallbackArray(&this->_eventListeners, &spListeners.ptr_);
    if ( CallbackArray >= 0 )
    {
      CallbackArray = spListeners.ptr_->GetCount(spListeners.ptr_, &cListeners);
      if ( CallbackArray >= 0 )
      {
        if ( cListeners )
        {
          spImmApp.ptr_ = acn;
          Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(&spImmApp);
          shell::TaskScheduler::TaskScheduler(&scheduler, this->_spCloseEventTaskScheduler.ptr_, &TOID_AppClosingEvent);
          v10 = 0;
          v11.ptr_ = acn;
          Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(&v11);
          v12.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)spListeners.ptr_;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v12);
          v13 = cListeners;
          shell::TaskScheduler::AddTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___((const CAppCrusher::_NotifyListeners::__l11::<lambda_d028230cf2c9dd8d931e88c0d27d259a> *)&scheduler);
          Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&v12);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v11);
          scheduler._pScheduler->Release(scheduler._pScheduler);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmApp);
        }
      }
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spListeners);
  }
  return (unsigned int)CallbackArray;
}
