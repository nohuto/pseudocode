/*
 * XREFs of ?AddRegistryWatcher@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ @ 0x1800693BC
 * Callers:
 *     ??0RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ @ 0x1800684D0 (--0RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18000678C (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001ED08 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x18003DC18 (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18005DF0C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$AsWeak@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@YAJPEAUISettingItem@DataModel@SystemSettings@@PEAVWeakRef@01@@Z @ 0x180066978 (--$AsWeak@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@YAJPEAUISettingItem@DataModel@.c)
 *     ??1?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@QEAA@XZ @ 0x180068AC0 (--1-$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@QEAA@XZ.c)
 *     ??4?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180069130 (--4-$unique_any_t@V-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PEAUregistry_watche.c)
 *     ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x180069370 (--_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 *     ?RetrieveRdpListenerRegistryPath@RemoteDesktopHandlers@SystemSettings@@YAJPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006BF0C (-RetrieveRdpListenerRegistryPath@RemoteDesktopHandlers@SystemSettings@@YAJPEAV-$basic_string@GU-.c)
 *     ?make_registry_watcher@wil@@YA?AV?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@1@PEAUHKEY__@@PEBG_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x18006FB4C (-make_registry_watcher@wil@@YA-AV-$unique_any_t@V-$registry_watcher_t@V-$unique_storage@U-$resou.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x18006FCB8 (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 *     ??1?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18008AA8C (--1-$ComPtr@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Wind.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18008FC2C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x180189F08 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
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
  volatile signed __int32 *v9; // rbx
  void *v10; // rdx
  int v11; // r9d
  _QWORD *v12; // rax
  volatile signed __int32 *v13; // rbx
  void *v14; // rdx
  const char *v15; // r9
  __int64 result; // rax
  __int64 v17; // [rsp+30h] [rbp-148h] BYREF
  __int64 v18; // [rsp+38h] [rbp-140h] BYREF
  __int64 v19; // [rsp+40h] [rbp-138h] BYREF
  SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler *v20; // [rsp+48h] [rbp-130h] BYREF
  RTL_SRWLOCK *v21; // [rsp+50h] [rbp-128h] BYREF
  RTL_SRWLOCK *v22; // [rsp+58h] [rbp-120h] BYREF
  __int64 *v23; // [rsp+60h] [rbp-118h] BYREF
  wil::details::registry_watcher_state *v24; // [rsp+68h] [rbp-110h] BYREF
  wil::details::registry_watcher_state *v25[2]; // [rsp+70h] [rbp-108h] BYREF
  _QWORD v26[14]; // [rsp+80h] [rbp-F8h] BYREF
  _QWORD v27[14]; // [rsp+F0h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  v25[1] = (wil::details::registry_watcher_state *)-2LL;
  try
  {
    v2 = (_QWORD *)((char *)this + 224);
    RdpListenerRegistryPath = SystemSettings::RemoteDesktopHandlers::RetrieveRdpListenerRegistryPath((char *)this + 224);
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
        Microsoft::WRL::WeakRef::WeakRef(&v19, &v17);
        Microsoft::WRL::WeakRef::WeakRef(&v18, &v17);
        v26[0] = off_180293F78;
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
        v9 = (volatile signed __int32 *)v24;
        if ( v24 )
        {
          wil::srwlock::lock_exclusive((RTL_SRWLOCK *)v24 + 18, &v21);
          if ( _InterlockedExchangeAdd(v9 + 35, 0xFFFFFFFF) == 1 )
          {
            wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
              &v21,
              0LL);
            if ( v9 )
              wil::details::registry_watcher_state::`scalar deleting destructor'(
                (wil::details::registry_watcher_state *)v9,
                v10);
          }
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v21);
        }
        wistd::function<void (enum wil::RegistryChangeKind)>::~function<void (enum wil::RegistryChangeKind)>((__int64)v26);
        v27[0] = off_180293FA8;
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
        v13 = (volatile signed __int32 *)v25[0];
        if ( v25[0] )
        {
          wil::srwlock::lock_exclusive((RTL_SRWLOCK *)v25[0] + 18, &v22);
          if ( _InterlockedExchangeAdd(v13 + 35, 0xFFFFFFFF) == 1 )
          {
            wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
              &v22,
              0LL);
            if ( v13 )
              wil::details::registry_watcher_state::`scalar deleting destructor'(
                (wil::details::registry_watcher_state *)v13,
                v14);
          }
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v22);
        }
        wistd::function<void (enum wil::RegistryChangeKind)>::~function<void (enum wil::RegistryChangeKind)>((__int64)v27);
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
    JUMPOUT(0x18006967ALL);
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
