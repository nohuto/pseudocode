/*
 * XREFs of ?EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJK@Z @ 0x180018B20
 * Callers:
 *     ?GetInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAPEAV12345@XZ @ 0x180017C50 (-GetInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAPEAV12345@XZ.c)
 *     ?GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@QEAPEAVBannerData@2345@@Z @ 0x180018C74 (-GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellF.c)
 * Callees:
 *     ?Release@registry_watcher_state@details@wil@@QEAAXXZ @ 0x180027404 (-Release@registry_watcher_state@details@wil@@QEAAXXZ.c)
 *     ?_Tidy@?$_Func_class@XW4RegistryChangeKind@wil@@U_Nil@wistd@@U34@U34@U34@U34@U34@@wistd@@IEAAXXZ @ 0x18004B52C (-_Tidy@-$_Func_class@XW4RegistryChangeKind@wil@@U_Nil@wistd@@U34@U34@U34@U34@U34@@wistd@@IEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18009706C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x18009A6E4 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18009C954 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800A7DC8 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800DA498 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18014E968 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?create@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJPEAUHKEY__@@PEBG_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x18014EC90 (-create@-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@det.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUregistry_watcher_state@23@@Z @ 0x18014ED7C (-reset@-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18020F868 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1804D78A8 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerDataModel::EnsureReady(
        Microsoft::Windows::FileExplorer::Banners::BannerDataModel *this,
        DWORD dwMilliseconds)
{
  void *v4; // rdx
  PTP_TIMER ThreadpoolTimer; // rax
  const char *v7; // r9
  __int64 v8; // rdx
  int LastError; // ebx
  wil::details *EventW; // rax
  void *v11; // rdx
  HRESULT Instance; // eax
  wil::details::registry_watcher_state *v13; // rcx
  unsigned int v14; // eax
  wil::details::registry_watcher_state *v15; // rcx
  HKEY v16; // rcx
  wil::details *v17; // rcx
  HANDLE Thread; // rax
  const char *v19; // r9
  int *ppv; // [rsp+20h] [rbp-E0h]
  int ppva; // [rsp+20h] [rbp-E0h]
  unsigned int ppvb; // [rsp+20h] [rbp-E0h]
  wil::details::registry_watcher_state *v23; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::registry_watcher_state *v24; // [rsp+38h] [rbp-C8h] BYREF
  char v25; // [rsp+40h] [rbp-C0h] BYREF
  int v26[2]; // [rsp+50h] [rbp-B0h] BYREF
  Microsoft::Windows::FileExplorer::Banners::BannerDataModel *v27; // [rsp+58h] [rbp-A8h]
  int *v28; // [rsp+B8h] [rbp-48h]
  int v29[2]; // [rsp+C0h] [rbp-40h] BYREF
  Microsoft::Windows::FileExplorer::Banners::BannerDataModel *v30; // [rsp+C8h] [rbp-38h]
  int *v31; // [rsp+128h] [rbp+28h]
  HKEY phkResult; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  if ( !*((_BYTE *)this + 80) )
  {
    *((_DWORD *)this + 21) = SHGlobalCounterGetValue(GLOBALCOUNTER_COMMONPLACES_LIST_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
    SHGlobalCounterIncrement(GLOBALCOUNTER_COMMONPLACES_LIST_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
    ThreadpoolTimer = CreateThreadpoolTimer(lambda_246b91cc72685d5810e10b9011c3a432_::_lambda_invoker_cdecl_, this, 0LL);
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
      (char *)this + 64,
      ThreadpoolTimer);
    if ( *((_QWORD *)this + 8) )
    {
      EventW = (wil::details *)CreateEventW(0LL, 1, 1, 0LL);
      if ( (char *)this + 56 != &v25 )
      {
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
          (char *)this + 56,
          EventW);
        EventW = 0LL;
      }
      if ( EventW )
        wil::details::CloseHandle(EventW, v11);
      if ( *((_QWORD *)this + 7) )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((char *)this + 72);
        Instance = CoCreateInstance(
                     &CLSID_SyncRootManager,
                     0LL,
                     1u,
                     &GUID_387fdb83_dd33_4995_9d2d_1f647e846705,
                     (LPVOID *)this + 9);
        LastError = Instance;
        if ( Instance >= 0 )
        {
          v27 = this;
          *(_QWORD *)v26 = off_1805055F0;
          v23 = 0LL;
          v28 = v26;
          wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::create(
            &v23,
            -2147483647LL,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerStore");
          if ( (wil::details::registry_watcher_state **)((char *)this + 40) == &v23 )
          {
            v13 = v23;
          }
          else
          {
            wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>::reset(
              (char *)this + 40,
              v23);
            v13 = 0LL;
          }
          if ( v13 )
            wil::details::registry_watcher_state::Release(v13);
          wistd::_Func_class<void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(v26);
          wistd::_Func_class<void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(v26);
          if ( !*((_QWORD *)this + 5) )
          {
            LastError = -2147024882;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x355,
              (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
              (const char *)0x8007000ELL,
              (int)v26);
            goto LABEL_36;
          }
          phkResult = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
            &phkResult,
            0LL);
          v14 = RegOpenKeyExW(
                  HKEY_LOCAL_MACHINE,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncRootManager",
                  0,
                  0x20119u,
                  &phkResult);
          if ( v14 )
          {
            LastError = wil::details::in1diag3::Return_Win32(
                          retaddr,
                          (void *)0x359,
                          (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
                          (const char *)v14,
                          ppvb);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>(&phkResult);
          }
          else
          {
            *(_QWORD *)v29 = off_1805055F0;
            v30 = this;
            v31 = v29;
            v24 = 0LL;
            ppv = v29;
            wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::create(
              &v24,
              phkResult,
              &pszStart);
            if ( (wil::details::registry_watcher_state **)((char *)this + 48) == &v24 )
            {
              v15 = v24;
            }
            else
            {
              wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>::reset(
                (char *)this + 48,
                v24);
              v15 = 0LL;
            }
            if ( v15 )
              wil::details::registry_watcher_state::Release(v15);
            wistd::_Func_class<void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(v29);
            wistd::_Func_class<void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(v29);
            if ( !*((_QWORD *)this + 6) )
            {
              LastError = -2147024882;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x35E,
                (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
                (const char *)0x8007000ELL,
                (int)v29);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>(&phkResult);
              goto LABEL_36;
            }
            v16 = phkResult;
            *((_BYTE *)this + 80) = 1;
            if ( v16 )
              RegCloseKey(v16);
            LastError = 0;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x34B,
            (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
            (const char *)(unsigned int)Instance,
            ppva);
        }
LABEL_35:
        if ( LastError >= 0 )
          goto LABEL_2;
LABEL_36:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3A2,
          (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)LastError,
          (int)ppv);
        return (unsigned int)LastError;
      }
      v8 = 841LL;
    }
    else
    {
      v8 = 837LL;
    }
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v8,
                  (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
                  v7);
    goto LABEL_35;
  }
LABEL_2:
  if ( *((_DWORD *)this + 21) == SHGlobalCounterGetValue(GLOBALCOUNTER_COMMONPLACES_LIST_CACHE|GLOBALCOUNTER_OVERLAYMANAGER) )
  {
LABEL_3:
    if ( !*((_BYTE *)this + 81) )
      return 0LL;
    goto LABEL_42;
  }
  if ( !*((_BYTE *)this + 81) )
  {
    v17 = (wil::details *)*((_QWORD *)this + 7);
    *((_BYTE *)this + 81) = 1;
    wil::details::ResetEvent(v17, v4);
    Thread = CreateThread(0LL, 0LL, lambda_ec4864da2fa9922434e0c5d10385aa2c_::_lambda_invoker_cdecl_, this, 0, 0LL);
    *((_BYTE *)this + 81) = Thread != 0LL;
    if ( !Thread )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x3C0,
               (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
               v19);
    if ( Thread != (HANDLE)-1LL )
      CloseHandle(Thread);
    goto LABEL_3;
  }
LABEL_42:
  if ( !WaitForSingleObject(*((HANDLE *)this + 7), dwMilliseconds) )
    return 0LL;
  return 2147483658LL;
}
