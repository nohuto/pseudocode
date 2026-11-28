/*
 * XREFs of ?PerformDelayedInitialization@CImmersiveMonitorManager@@EEAAJXZ @ 0x18003F3B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     DPA_GetPtr @ 0x180049C60 (DPA_GetPtr.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18008A834 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x18008B734 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CImmersiveMonitorManager::PerformDelayedInitialization(CImmersiveMonitorManager *this)
{
  unsigned __int64 v2; // r15
  HRESULT CurrentApartmentId; // r14d
  IGITCookieObject *ptr; // rbx
  HRESULT Service; // edi
  int v6; // esi
  _DPA *v7; // rcx
  int cp; // eax
  int v9; // esi
  _DPA *v10; // rcx
  int v11; // eax
  _QWORD **v12; // rax
  _QWORD **v14; // rax
  void *retaddr; // [rsp+78h] [rbp+38h]
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> pdwAptId; // [rsp+80h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveSystemMode> spMode; // [rsp+88h] [rbp+48h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorInternal> spProxy; // [rsp+90h] [rbp+50h] BYREF

  v2 = (unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> > & -(__int64)(this != (CImmersiveMonitorManager *)88);
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)(v2 + 0x2C)) || *(_DWORD *)(v2 + 40) == -3 )
    goto LABEL_7;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId((unsigned int *)&pdwAptId);
  if ( CurrentApartmentId >= 0 && LODWORD(pdwAptId.ptr_) != *(_DWORD *)(v2 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC8u,
      "internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
      CurrentApartmentId);
  else
LABEL_7:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v2) ? 0x8001010E : 0;
  ptr = this->_displayChangeListeners._rgspCallbacks._parray->ptr_;
  spProxy.ptr_ = (IImmersiveMonitorInternal *)ptr;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spProxy);
  spMode.ptr_ = 0LL;
  pdwAptId.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&pdwAptId);
  ((void (__fastcall *)(PENDING_DISPLAY_CHANGE_NOTIFICATION **, GUID *, Microsoft::WRL::ComPtr<IImmersiveWindowManager> *))this[-1]._rgPendingNotifications._parrayT->_spMonitor.ptr_)(
    &this[-1]._rgPendingNotifications._parrayT,
    &GUID_00000000_0000_0000_c000_000000000046,
    &pdwAptId);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMode);
  Service = IUnknown_QueryService(
              pdwAptId.ptr_,
              &IID_IImmersiveSystemMode,
              &GUID_ea9aac7d_0cac_4ceb_981c_4545a28bada2,
              (void **)&spMode.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&pdwAptId);
  if ( Service >= 0 )
  {
    Service = spMode.ptr_->GetMode(spMode.ptr_, (IMM_SYSTEM_MODE *)&this->_displayChangeListeners._rgspCallbacks._celem);
    if ( Service >= 0 )
    {
      if ( ptr )
      {
        v6 = 0;
        do
        {
          v7 = *(_DPA **)&this->gap18;
          if ( v7 )
            cp = v7->cp;
          else
            cp = 0;
          if ( v6 >= cp )
            break;
          v14 = (_QWORD **)g_pfn_DPA_GetPtr(v7, v6);
          Service = (*(__int64 (__fastcall **)(_QWORD *))(*v14[2] + 208LL))(v14[2]);
          ++v6;
        }
        while ( Service >= 0 );
        if ( Service >= 0 )
          Service = ptr->__vftable[5].AddRef(ptr);
        v9 = 0;
        if ( Service >= 0 )
        {
          do
          {
            v10 = *(_DPA **)&this->gap18;
            if ( v10 )
              v11 = v10->cp;
            else
              v11 = 0;
            if ( v9 >= v11 )
              break;
            v12 = (_QWORD **)g_pfn_DPA_GetPtr(v10, v9);
            Service = (*(__int64 (__fastcall **)(_QWORD *))(*v12[2] + 216LL))(v12[2]);
            ++v9;
          }
          while ( Service >= 0 );
          if ( Service >= 0 )
            Service = ptr->__vftable[5].Release(ptr);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMode);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spProxy);
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v2);
  return (unsigned int)Service;
}
