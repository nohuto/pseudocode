/*
 * XREFs of ?AddRegistryWatcher@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ @ 0x1800692E0
 * Callers:
 *     ??0RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ @ 0x180068200 (--0RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800202FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18002A948 (--1-$ComPtr@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Wind.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032A38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$com_ptr_t@UIClipboardSettings@DataTransfer@Internal@ApplicationModel@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z @ 0x180045C0C (--0-$com_ptr_t@UIClipboardSettings@DataTransfer@Internal@ApplicationModel@Windows@@Uerr_exceptio.c)
 *     ??$AsWeak@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@YAJPEAUISettingItem@DataModel@SystemSettings@@PEAVWeakRef@01@@Z @ 0x180066610 (--$AsWeak@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@YAJPEAUISettingItem@DataModel@.c)
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ @ 0x180068834 (--1-$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ.c)
 *     ??4?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180068FA0 (--4-$unique_any_t@V-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PEAUregistry_watche.c)
 *     ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x18006928C (--_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 *     ?RetrieveRdpListenerRegistryPath@RemoteDesktopHandlers@SystemSettings@@YAJPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006C06C (-RetrieveRdpListenerRegistryPath@RemoteDesktopHandlers@SystemSettings@@YAJPEAV-$basic_string@GU-.c)
 *     ?make_registry_watcher@wil@@YA?AV?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@1@PEAUHKEY__@@PEBG_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x18006FEE0 (-make_registry_watcher@wil@@YA-AV-$unique_any_t@V-$registry_watcher_t@V-$unique_storage@U-$resou.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x180070064 (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x180186674 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler::AddRegistryWatcher(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler *this)
{
  _QWORD *v2; // rbx
  int RdpListenerRegistryPath; // eax
  __int64 *v4; // rax
  int v5; // eax
  wil::details::in1diag3 *v6; // rcx
  int v7; // r9d
  _QWORD *registry_watcher; // rax
  void *v9; // rdx
  wil::details::registry_watcher_state *v10; // rdi
  int v11; // r9d
  _QWORD *v12; // rax
  void *v13; // rdx
  wil::details::registry_watcher_state *v14; // rdi
  const char *v15; // r9
  __int64 result; // rax
  __int64 v17; // [rsp+30h] [rbp-148h] BYREF
  __int64 v18; // [rsp+38h] [rbp-140h] BYREF
  __int64 v19; // [rsp+40h] [rbp-138h] BYREF
  SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler *v20; // [rsp+48h] [rbp-130h] BYREF
  PSRWLOCK SRWLock; // [rsp+50h] [rbp-128h] BYREF
  PSRWLOCK v22; // [rsp+58h] [rbp-120h] BYREF
  __int64 *v23; // [rsp+60h] [rbp-118h] BYREF
  wil::details::registry_watcher_state *v24; // [rsp+68h] [rbp-110h] BYREF
  wil::details::registry_watcher_state *v25[2]; // [rsp+70h] [rbp-108h] BYREF
  _QWORD v26[14]; // [rsp+80h] [rbp-F8h] BYREF
  _QWORD v27[14]; // [rsp+F0h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  v25[1] = (wil::details::registry_watcher_state *)-2LL;
  v2 = (_QWORD *)((char *)this + 224);
  try
  {
    RdpListenerRegistryPath = SystemSettings::RemoteDesktopHandlers::RetrieveRdpListenerRegistryPath();
    if ( RdpListenerRegistryPath < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        513LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
        (const char *)(unsigned int)RdpListenerRegistryPath);
    }
    else
    {
      v17 = 0LL;
      v20 = this;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v20);
      v23 = &v17;
      v4 = (__int64 *)Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v23);
      v5 = Microsoft::WRL::AsWeak<SystemSettings::DataModel::ISettingItem>(
             (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this,
             v4);
      v6 = retaddr;
      if ( v5 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
        wil::com_ptr_t<Windows::ApplicationModel::Internal::DataTransfer::IClipboardSettings,wil::err_exception_policy>::com_ptr_t<Windows::ApplicationModel::Internal::DataTransfer::IClipboardSettings,wil::err_exception_policy>(
          &v19,
          &v17);
        wil::com_ptr_t<Windows::ApplicationModel::Internal::DataTransfer::IClipboardSettings,wil::err_exception_policy>::com_ptr_t<Windows::ApplicationModel::Internal::DataTransfer::IClipboardSettings,wil::err_exception_policy>(
          &v18,
          &v17);
        v26[0] = off_180296E80;
        v26[1] = v19;
        v19 = 0LL;
        v26[13] = v26;
        if ( v2[3] >= 8uLL )
          v2 = (_QWORD *)*v2;
        LOBYTE(v7) = 1;
        registry_watcher = (_QWORD *)wil::make_registry_watcher(
                                       (unsigned int)&v24,
                                       -2147483646,
                                       (_DWORD)v2,
                                       v7,
                                       (__int64)v26);
        wil::unique_any_t<wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_exception_policy>>::operator=(
          (_QWORD *)this + 26,
          registry_watcher);
        v10 = v24;
        if ( v24 )
        {
          AcquireSRWLockExclusive((PSRWLOCK)v24 + 18);
          SRWLock = (PSRWLOCK)((char *)v10 + 144);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10 + 35, 0xFFFFFFFF) == 1 )
          {
            wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
              &SRWLock,
              0LL);
            if ( v10 )
              wil::details::registry_watcher_state::`scalar deleting destructor'(v10, v9);
          }
          if ( SRWLock )
            ReleaseSRWLockExclusive(SRWLock);
        }
        wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>(
          (__int64)v26,
          (__int64)v9);
        v27[0] = off_180296E50;
        v27[1] = v18;
        v18 = 0LL;
        v27[13] = v27;
        LOBYTE(v11) = 1;
        v12 = (_QWORD *)wil::make_registry_watcher(
                          (unsigned int)v25,
                          -2147483646,
                          (unsigned int)L"SOFTWARE\\Policies\\Microsoft\\Windows NT\\Terminal Services",
                          v11,
                          (__int64)v27);
        wil::unique_any_t<wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_exception_policy>>::operator=(
          (_QWORD *)this + 27,
          v12);
        v14 = v25[0];
        if ( v25[0] )
        {
          AcquireSRWLockExclusive((PSRWLOCK)v25[0] + 18);
          v22 = (PSRWLOCK)((char *)v14 + 144);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v14 + 35, 0xFFFFFFFF) == 1 )
          {
            wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
              &v22,
              0LL);
            if ( v14 )
              wil::details::registry_watcher_state::`scalar deleting destructor'(v14, v13);
          }
          if ( v22 )
            ReleaseSRWLockExclusive(v22);
        }
        wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>(
          (__int64)v27,
          (__int64)v13);
        Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(&v18);
        Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(&v19);
        Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(&v17);
        return 0LL;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v6,
      516LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
      (const char *)(unsigned int)v5);
    JUMPOUT(0x1800695D2LL);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x231,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remoted"
                                         "esktopsettingshandler.cpp",
                           v15);
  }
  return result;
}
