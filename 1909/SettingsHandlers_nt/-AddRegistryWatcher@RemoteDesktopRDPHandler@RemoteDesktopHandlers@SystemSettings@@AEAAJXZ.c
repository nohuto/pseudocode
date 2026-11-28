/*
 * XREFs of ?AddRegistryWatcher@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ @ 0x180080C40
 * Callers:
 *     ??0RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ @ 0x18007F914 (--0RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x180032594 (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     ??1?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180032DE4 (--1-$ComPtr@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Wind.c)
 *     ??1?$function@$$A6AXJPEAU?$IVectorView@PEAVDeviceInformation@Enumeration@Devices@Windows@@@Collections@Foundation@Windows@@@Z@wistd@@QEAA@XZ @ 0x180033198 (--1-$function@$$A6AXJPEAU-$IVectorView@PEAVDeviceInformation@Enumeration@Devices@Windows@@@Colle.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180042824 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$AsWeak@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@YAJPEAUISettingItem@DataModel@SystemSettings@@PEAVWeakRef@01@@Z @ 0x18007D9C0 (--$AsWeak@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@YAJPEAUISettingItem@DataModel@.c)
 *     wistd::__function::__func__lambda_61db768d8566e3422878b80a03112fe4__void___cdecl(enum_wil::RegistryChangeKind)_::__func__lambda_61db768d8566e3422878b80a03112fe4__void___cdecl(enum_wil::RegistryChangeKind)_ @ 0x18007F590 (wistd--__function--__func__lambda_61db768d8566e3422878b80a03112fe4__void___cdecl(enum_wil--Regis.c)
 *     wistd::__function::__func__lambda_f076f0ab9a438a5ebe7d8c8409533a9c__void___cdecl(enum_wil::RegistryChangeKind)_::__func__lambda_f076f0ab9a438a5ebe7d8c8409533a9c__void___cdecl(enum_wil::RegistryChangeKind)_ @ 0x18007F5BC (wistd--__function--__func__lambda_f076f0ab9a438a5ebe7d8c8409533a9c__void___cdecl(enum_wil--Regis.c)
 *     ??4?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800802CC (--4-$unique_any_t@V-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PEAUregistry_watche.c)
 *     ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x1800805FC (--_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 *     ?make_registry_watcher@wil@@YA?AV?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@1@PEAUHKEY__@@PEBG_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x180087690 (-make_registry_watcher@wil@@YA-AV-$unique_any_t@V-$registry_watcher_t@V-$unique_storage@U-$resou.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x18008781C (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18015D004 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler::AddRegistryWatcher(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler *this)
{
  __int64 *v2; // rax
  int v3; // ebx
  __int64 result; // rax
  int v5; // edx
  int v6; // r9d
  _QWORD *registry_watcher; // rax
  wil::details::registry_watcher_state *v8; // rdi
  void *v9; // rdx
  int v10; // edx
  int v11; // r9d
  _QWORD *v12; // rax
  wil::details::registry_watcher_state *v13; // rdi
  void *v14; // rdx
  const char *v15; // r9
  int v16; // [rsp+20h] [rbp-188h]
  __int64 v17; // [rsp+30h] [rbp-178h] BYREF
  __int64 v18; // [rsp+38h] [rbp-170h] BYREF
  __int64 v19; // [rsp+40h] [rbp-168h] BYREF
  __int64 v20; // [rsp+48h] [rbp-160h] BYREF
  __int64 v21; // [rsp+50h] [rbp-158h] BYREF
  PSRWLOCK v22; // [rsp+58h] [rbp-150h] BYREF
  SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler *v23; // [rsp+60h] [rbp-148h] BYREF
  PSRWLOCK SRWLock; // [rsp+68h] [rbp-140h] BYREF
  wil::details::registry_watcher_state *v25; // [rsp+70h] [rbp-138h] BYREF
  __int64 *v26; // [rsp+78h] [rbp-130h] BYREF
  wil::details::registry_watcher_state *v27[2]; // [rsp+80h] [rbp-128h] BYREF
  _BYTE v28[8]; // [rsp+90h] [rbp-118h] BYREF
  _QWORD v29[13]; // [rsp+98h] [rbp-110h] BYREF
  _QWORD *v30; // [rsp+100h] [rbp-A8h]
  _BYTE v31[8]; // [rsp+110h] [rbp-98h] BYREF
  _QWORD v32[13]; // [rsp+118h] [rbp-90h] BYREF
  _QWORD *v33; // [rsp+180h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v27[1] = (wil::details::registry_watcher_state *)-2LL;
  v17 = 0LL;
  v23 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v23);
  v26 = &v17;
  v2 = (__int64 *)Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v26);
  v3 = Microsoft::WRL::AsWeak<SystemSettings::DataModel::ISettingItem>(
         (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this,
         v2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  if ( v3 >= 0 )
  {
    Microsoft::WRL::WeakRef::WeakRef(&v21, &v17);
    Microsoft::WRL::WeakRef::WeakRef(&v20, &v17);
    v18 = v21;
    v21 = 0LL;
    v30 = 0LL;
    v30 = wistd::__function::__func__lambda_61db768d8566e3422878b80a03112fe4__void___cdecl_enum_wil::RegistryChangeKind__::__func__lambda_61db768d8566e3422878b80a03112fe4__void___cdecl_enum_wil::RegistryChangeKind__(
            v29,
            &v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(&v18);
    try
    {
      registry_watcher = (_QWORD *)wil::make_registry_watcher(
                                     (unsigned int)v27,
                                     v5,
                                     (unsigned int)L"System\\CurrentControlSet\\Control\\Terminal Server",
                                     v6,
                                     (__int64)v28);
      wil::unique_any_t<wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_exception_policy>>::operator=(
        (_QWORD *)this + 26,
        registry_watcher);
      v8 = v27[0];
      if ( v27[0] )
      {
        AcquireSRWLockExclusive((PSRWLOCK)v27[0] + 19);
        SRWLock = (PSRWLOCK)((char *)v8 + 152);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v8 + 37, 0xFFFFFFFF) == 1 )
        {
          wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
            &SRWLock,
            0LL);
          if ( v8 )
            wil::details::registry_watcher_state::`scalar deleting destructor'(v8, v9);
        }
        if ( SRWLock )
          ReleaseSRWLockExclusive(SRWLock);
      }
      wistd::function<void (long,Windows::Foundation::Collections::IVectorView<Windows::Devices::Enumeration::DeviceInformation *> *)>::~function<void (long,Windows::Foundation::Collections::IVectorView<Windows::Devices::Enumeration::DeviceInformation *> *)>((__int64)v28);
      v19 = v20;
      v20 = 0LL;
      v33 = 0LL;
      v33 = wistd::__function::__func__lambda_f076f0ab9a438a5ebe7d8c8409533a9c__void___cdecl_enum_wil::RegistryChangeKind__::__func__lambda_f076f0ab9a438a5ebe7d8c8409533a9c__void___cdecl_enum_wil::RegistryChangeKind__(
              v32,
              &v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(&v19);
      v12 = (_QWORD *)wil::make_registry_watcher(
                        (unsigned int)&v25,
                        v10,
                        (unsigned int)L"SOFTWARE\\Policies\\Microsoft\\Windows NT\\Terminal Services",
                        v11,
                        (__int64)v31);
      wil::unique_any_t<wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_exception_policy>>::operator=(
        (_QWORD *)this + 27,
        v12);
      v13 = v25;
      if ( v25 )
      {
        AcquireSRWLockExclusive((PSRWLOCK)v25 + 19);
        v22 = (PSRWLOCK)((char *)v13 + 152);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v13 + 37, 0xFFFFFFFF) == 1 )
        {
          wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
            &v22,
            0LL);
          if ( v13 )
            wil::details::registry_watcher_state::`scalar deleting destructor'(v13, v14);
        }
        if ( v22 )
          ReleaseSRWLockExclusive(v22);
      }
      wistd::function<void (long,Windows::Foundation::Collections::IVectorView<Windows::Devices::Enumeration::DeviceInformation *> *)>::~function<void (long,Windows::Foundation::Collections::IVectorView<Windows::Devices::Enumeration::DeviceInformation *> *)>((__int64)v31);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(&v20);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(&v21);
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(&v17);
      result = 0LL;
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0xAA,
                             (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remot"
                                           "edesktopsettingshandler.cpp",
                             v15);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7C,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
      (const char *)(unsigned int)v3,
      v16);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(&v17);
    return (unsigned int)v3;
  }
  return result;
}
