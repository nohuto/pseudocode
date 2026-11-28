/*
 * XREFs of ?AddRegistryWatcher@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ @ 0x180080660
 * Callers:
 *     ??0RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ @ 0x18007F614 (--0RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E9C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x180032594 (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     ??1?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180032DE4 (--1-$ComPtr@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Wind.c)
 *     ??1?$function@$$A6AXJPEAU?$IVectorView@PEAVDeviceInformation@Enumeration@Devices@Windows@@@Collections@Foundation@Windows@@@Z@wistd@@QEAA@XZ @ 0x180033198 (--1-$function@$$A6AXJPEAU-$IVectorView@PEAVDeviceInformation@Enumeration@Devices@Windows@@@Colle.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180042824 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$AsWeak@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@YAJPEAUISettingItem@DataModel@SystemSettings@@PEAVWeakRef@01@@Z @ 0x18007D9C0 (--$AsWeak@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@YAJPEAUISettingItem@DataModel@.c)
 *     wistd::__function::__func__lambda_f076f0ab9a438a5ebe7d8c8409533a9c__void___cdecl(enum_wil::RegistryChangeKind)_::__func__lambda_f076f0ab9a438a5ebe7d8c8409533a9c__void___cdecl(enum_wil::RegistryChangeKind)_ @ 0x18007F5BC (wistd--__function--__func__lambda_f076f0ab9a438a5ebe7d8c8409533a9c__void___cdecl(enum_wil--Regis.c)
 *     wistd::__function::__func__lambda_8fb70ffed1c8156918cf61083037c502__void___cdecl(enum_wil::RegistryChangeKind)_::__func__lambda_8fb70ffed1c8156918cf61083037c502__void___cdecl(enum_wil::RegistryChangeKind)_ @ 0x18007F5E8 (wistd--__function--__func__lambda_8fb70ffed1c8156918cf61083037c502__void___cdecl(enum_wil--Regis.c)
 *     ??4?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800802CC (--4-$unique_any_t@V-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PEAUregistry_watche.c)
 *     ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x1800805FC (--_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 *     ?RetrieveRdpListenerRegistryPath@RemoteDesktopHandlers@SystemSettings@@YAJPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18008344C (-RetrieveRdpListenerRegistryPath@RemoteDesktopHandlers@SystemSettings@@YAJPEAV-$basic_string@GU-.c)
 *     ?make_registry_watcher@wil@@YA?AV?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@1@PEAUHKEY__@@PEBG_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x180087690 (-make_registry_watcher@wil@@YA-AV-$unique_any_t@V-$registry_watcher_t@V-$unique_storage@U-$resou.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x18008781C (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18015D004 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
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
  int v7; // edx
  int v8; // r9d
  _QWORD *registry_watcher; // rax
  wil::details::registry_watcher_state *v10; // rdi
  void *v11; // rdx
  int v12; // edx
  int v13; // r9d
  _QWORD *v14; // rax
  wil::details::registry_watcher_state *v15; // rdi
  void *v16; // rdx
  const char *v17; // r9
  __int64 result; // rax
  __int64 v19; // [rsp+30h] [rbp-178h] BYREF
  __int64 v20; // [rsp+38h] [rbp-170h] BYREF
  __int64 v21; // [rsp+40h] [rbp-168h] BYREF
  __int64 v22; // [rsp+48h] [rbp-160h] BYREF
  __int64 v23; // [rsp+50h] [rbp-158h] BYREF
  PSRWLOCK v24; // [rsp+58h] [rbp-150h] BYREF
  SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler *v25; // [rsp+60h] [rbp-148h] BYREF
  PSRWLOCK SRWLock; // [rsp+68h] [rbp-140h] BYREF
  wil::details::registry_watcher_state *v27; // [rsp+70h] [rbp-138h] BYREF
  __int64 *v28; // [rsp+78h] [rbp-130h] BYREF
  wil::details::registry_watcher_state *v29[2]; // [rsp+80h] [rbp-128h] BYREF
  _BYTE v30[8]; // [rsp+90h] [rbp-118h] BYREF
  _QWORD v31[13]; // [rsp+98h] [rbp-110h] BYREF
  _QWORD *v32; // [rsp+100h] [rbp-A8h]
  _BYTE v33[8]; // [rsp+110h] [rbp-98h] BYREF
  _QWORD v34[13]; // [rsp+118h] [rbp-90h] BYREF
  _QWORD *v35; // [rsp+180h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v29[1] = (wil::details::registry_watcher_state *)-2LL;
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
      v19 = 0LL;
      v25 = this;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v25);
      v28 = &v19;
      v4 = (__int64 *)Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v28);
      v5 = Microsoft::WRL::AsWeak<SystemSettings::DataModel::ISettingItem>(
             (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this,
             v4);
      v6 = retaddr;
      if ( v5 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
        Microsoft::WRL::WeakRef::WeakRef(&v23, &v19);
        Microsoft::WRL::WeakRef::WeakRef(&v22, &v19);
        v20 = v23;
        v23 = 0LL;
        v32 = 0LL;
        v32 = wistd::__function::__func__lambda_8fb70ffed1c8156918cf61083037c502__void___cdecl_enum_wil::RegistryChangeKind__::__func__lambda_8fb70ffed1c8156918cf61083037c502__void___cdecl_enum_wil::RegistryChangeKind__(
                v31,
                &v20);
        Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(&v20);
        if ( v2[3] >= 8uLL )
          v2 = (_QWORD *)*v2;
        registry_watcher = (_QWORD *)wil::make_registry_watcher((unsigned int)v29, v7, (_DWORD)v2, v8, (__int64)v30);
        wil::unique_any_t<wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_exception_policy>>::operator=(
          (_QWORD *)this + 26,
          registry_watcher);
        v10 = v29[0];
        if ( v29[0] )
        {
          AcquireSRWLockExclusive((PSRWLOCK)v29[0] + 19);
          SRWLock = (PSRWLOCK)((char *)v10 + 152);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10 + 37, 0xFFFFFFFF) == 1 )
          {
            wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
              &SRWLock,
              0LL);
            if ( v10 )
              wil::details::registry_watcher_state::`scalar deleting destructor'(v10, v11);
          }
          if ( SRWLock )
            ReleaseSRWLockExclusive(SRWLock);
        }
        wistd::function<void (long,Windows::Foundation::Collections::IVectorView<Windows::Devices::Enumeration::DeviceInformation *> *)>::~function<void (long,Windows::Foundation::Collections::IVectorView<Windows::Devices::Enumeration::DeviceInformation *> *)>((__int64)v30);
        v21 = v22;
        v22 = 0LL;
        v35 = 0LL;
        v35 = wistd::__function::__func__lambda_f076f0ab9a438a5ebe7d8c8409533a9c__void___cdecl_enum_wil::RegistryChangeKind__::__func__lambda_f076f0ab9a438a5ebe7d8c8409533a9c__void___cdecl_enum_wil::RegistryChangeKind__(
                v34,
                &v21);
        Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(&v21);
        v14 = (_QWORD *)wil::make_registry_watcher(
                          (unsigned int)&v27,
                          v12,
                          (unsigned int)L"SOFTWARE\\Policies\\Microsoft\\Windows NT\\Terminal Services",
                          v13,
                          (__int64)v33);
        wil::unique_any_t<wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_exception_policy>>::operator=(
          (_QWORD *)this + 27,
          v14);
        v15 = v27;
        if ( v27 )
        {
          AcquireSRWLockExclusive((PSRWLOCK)v27 + 19);
          v24 = (PSRWLOCK)((char *)v15 + 152);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v15 + 37, 0xFFFFFFFF) == 1 )
          {
            wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
              &v24,
              0LL);
            if ( v15 )
              wil::details::registry_watcher_state::`scalar deleting destructor'(v15, v16);
          }
          if ( v24 )
            ReleaseSRWLockExclusive(v24);
        }
        wistd::function<void (long,Windows::Foundation::Collections::IVectorView<Windows::Devices::Enumeration::DeviceInformation *> *)>::~function<void (long,Windows::Foundation::Collections::IVectorView<Windows::Devices::Enumeration::DeviceInformation *> *)>((__int64)v33);
        Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(&v22);
        Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(&v23);
        Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(&v19);
        return 0LL;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v6,
      516LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
      (const char *)(unsigned int)v5);
    JUMPOUT(0x18008095ELL);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x231,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remoted"
                                         "esktopsettingshandler.cpp",
                           v17);
  }
  return result;
}
