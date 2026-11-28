/*
 * XREFs of ?Initialize@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJXZ @ 0x18002BE80
 * Callers:
 *     ?EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJK@Z @ 0x18002BDAC (-EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?create@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJPEAUHKEY__@@PEBG_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x18002C120 (-create@-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@det.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUregistry_watcher_state@23@@Z @ 0x18002C1EC (-reset@-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@.c)
 *     ??1?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@QEAA@XZ @ 0x18002C220 (--1-$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180045764 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180068318 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18008BDB8 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800B5234 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180199454 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180257F40 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x1803D63E4 (--_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x1803DE854 (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerDataModel::Initialize(char *pv)
{
  PTP_TIMER ThreadpoolTimer; // rax
  const char *v4; // r9
  wil::details *EventW; // rax
  void *v6; // rdx
  unsigned int Instance; // ebx
  wil::details::registry_watcher_state *v8; // rbx
  unsigned int v9; // eax
  wil::details::registry_watcher_state *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rdx
  unsigned int v13; // edx
  unsigned int v14; // edx
  int *ppv; // [rsp+20h] [rbp-E0h]
  unsigned int ppva; // [rsp+20h] [rbp-E0h]
  wil::details::registry_watcher_state *v17; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::registry_watcher_state *v18; // [rsp+38h] [rbp-C8h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-C0h] BYREF
  PSRWLOCK v20; // [rsp+48h] [rbp-B8h] BYREF
  char v21; // [rsp+50h] [rbp-B0h] BYREF
  int v22; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v23[15]; // [rsp+68h] [rbp-98h] BYREF
  int v24; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v25[15]; // [rsp+E8h] [rbp-18h] BYREF
  HKEY phkResult; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  if ( pv[80] )
    return 1LL;
  *((_DWORD *)pv + 21) = SHGlobalCounterGetValue(GLOBALCOUNTER_COMMONPLACES_LIST_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
  SHGlobalCounterIncrement(GLOBALCOUNTER_COMMONPLACES_LIST_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
  ThreadpoolTimer = CreateThreadpoolTimer(lambda_246b91cc72685d5810e10b9011c3a432_::_lambda_invoker_cdecl_, pv, 0LL);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    pv + 64,
    ThreadpoolTimer);
  if ( *((_QWORD *)pv + 8) )
  {
    EventW = (wil::details *)CreateEventW(0LL, 1, 1, 0LL);
    if ( pv + 56 != &v21 )
    {
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
        pv + 56,
        EventW);
      EventW = 0LL;
    }
    if ( EventW )
      wil::details::CloseHandle(EventW, v6);
    if ( *((_QWORD *)pv + 7) )
    {
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)pv + 9);
      Instance = CoCreateInstance(
                   &CLSID_SyncRootManager,
                   0LL,
                   1u,
                   &GUID_387fdb83_dd33_4995_9d2d_1f647e846705,
                   (LPVOID *)pv + 9);
      if ( (Instance & 0x80000000) != 0 )
      {
        v12 = 781LL;
      }
      else
      {
        v17 = 0LL;
        v23[0] = off_18055F690;
        v23[1] = pv;
        v23[13] = v23;
        ppv = &v22;
        wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::create(
          &v17,
          -2147483647LL,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerStore");
        if ( pv + 40 == (char *)&v17 )
        {
          v8 = v17;
        }
        else
        {
          wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>::reset(
            pv + 40,
            v17);
          v8 = 0LL;
          v17 = 0LL;
        }
        if ( v8 )
        {
          AcquireSRWLockExclusive((PSRWLOCK)v8 + 19);
          SRWLock = (PSRWLOCK)((char *)v8 + 152);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v8 + 37, 0xFFFFFFFF) == 1 )
          {
            wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
              &SRWLock,
              0LL);
            wil::details::registry_watcher_state::`scalar deleting destructor'(v17, v13);
          }
          if ( SRWLock )
            ReleaseSRWLockExclusive(SRWLock);
        }
        wistd::function<void (enum wil::RegistryChangeKind)>::~function<void (enum wil::RegistryChangeKind)>(&v22);
        if ( *((_QWORD *)pv + 5) )
        {
          phkResult = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
            &phkResult,
            0LL);
          v9 = RegOpenKeyExW(
                 HKEY_LOCAL_MACHINE,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncRootManager",
                 0,
                 0x20119u,
                 &phkResult);
          if ( v9 )
          {
            Instance = wil::details::in1diag3::Return_Win32(
                         retaddr,
                         (void *)0x31B,
                         (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
                         (const char *)v9,
                         ppva);
          }
          else
          {
            v18 = 0LL;
            v25[0] = off_18055F690;
            v25[1] = pv;
            v25[13] = v25;
            wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::create(
              &v18,
              phkResult,
              &pszStart);
            if ( pv + 48 == (char *)&v18 )
            {
              v10 = v18;
            }
            else
            {
              wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>::reset(
                pv + 48,
                v18);
              v10 = 0LL;
              v18 = 0LL;
            }
            if ( v10 )
            {
              AcquireSRWLockExclusive((PSRWLOCK)v10 + 19);
              v20 = (PSRWLOCK)((char *)v10 + 152);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10 + 37, 0xFFFFFFFF) == 1 )
              {
                wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
                  &v20,
                  0LL);
                wil::details::registry_watcher_state::`scalar deleting destructor'(v18, v14);
              }
              if ( v20 )
                ReleaseSRWLockExclusive(v20);
            }
            wistd::function<void (enum wil::RegistryChangeKind)>::~function<void (enum wil::RegistryChangeKind)>(&v24);
            if ( *((_QWORD *)pv + 6) )
            {
              pv[80] = 1;
              Instance = 0;
            }
            else
            {
              Instance = -2147024882;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x320,
                (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
                (const char *)0x8007000ELL,
                (int)&v24);
            }
          }
          if ( phkResult )
            RegCloseKey(phkResult);
          return Instance;
        }
        Instance = -2147024882;
        v12 = 791LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)Instance,
        (int)ppv);
      return Instance;
    }
    v11 = 779LL;
  }
  else
  {
    v11 = 775LL;
  }
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)v11,
           (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
           v4);
}
