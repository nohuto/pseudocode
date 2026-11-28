/*
 * XREFs of ?Initialize@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJXZ @ 0x18007D578
 * Callers:
 *     ?EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJK@Z @ 0x18007D4A4 (-EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Tidy@?$_Func_class@XAEBUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@U_Nil@wistd@@U34@U34@U34@U34@U34@@wistd@@IEAAXXZ @ 0x1800538B4 (-_Tidy@-$_Func_class@XAEBUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@U_Nil@wistd@@U34@U34@U34.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x18005FB3C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18007BF28 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?create@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJPEAUHKEY__@@PEBG_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x18007D82C (-create@-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@det.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18007F794 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUregistry_watcher_state@23@@Z @ 0x1800805C8 (-reset@-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800BBF94 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180198B94 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180255E74 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x1803D78CC (--_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x1803DFD80 (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerDataModel::Initialize(char *pv)
{
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v4; // r9
  wil::details *EventW; // rax
  void *v6; // rdx
  unsigned int Instance; // ebx
  __int64 v8; // rdx
  wil::details::registry_watcher_state *v9; // rbx
  __int64 v10; // rdx
  unsigned int v11; // eax
  __int64 v12; // rdx
  wil::details::registry_watcher_state *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rdx
  unsigned int v17; // edx
  unsigned int v18; // edx
  int *ppv; // [rsp+20h] [rbp-E0h]
  unsigned int ppva; // [rsp+20h] [rbp-E0h]
  wil::details::registry_watcher_state *v21; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::registry_watcher_state *v22; // [rsp+38h] [rbp-C8h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-C0h] BYREF
  PSRWLOCK v24; // [rsp+48h] [rbp-B8h] BYREF
  char v25; // [rsp+50h] [rbp-B0h] BYREF
  int v26[2]; // [rsp+60h] [rbp-A0h] BYREF
  char *v27; // [rsp+68h] [rbp-98h]
  int *v28; // [rsp+C8h] [rbp-38h]
  int v29[2]; // [rsp+D0h] [rbp-30h] BYREF
  char *v30; // [rsp+D8h] [rbp-28h]
  int *v31; // [rsp+138h] [rbp+38h]
  HKEY phkResult; // [rsp+140h] [rbp+40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  if ( pv[80] )
    return 1LL;
  *((_DWORD *)pv + 21) = SHGlobalCounterGetValue(GLOBALCOUNTER_COMMONPLACES_LIST_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
  SHGlobalCounterIncrement(GLOBALCOUNTER_COMMONPLACES_LIST_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
  ThreadpoolTimer = CreateThreadpoolTimer(lambda_246b91cc72685d5810e10b9011c3a432_::_lambda_invoker_cdecl_, pv, 0LL);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (_TP_TIMER **)pv + 8,
    ThreadpoolTimer);
  if ( *((_QWORD *)pv + 8) )
  {
    EventW = (wil::details *)CreateEventW(0LL, 1, 1, 0LL);
    if ( pv + 56 != &v25 )
    {
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
        (wil::details **)pv + 7,
        EventW);
      EventW = 0LL;
    }
    if ( EventW )
      wil::details::CloseHandle(EventW, v6);
    if ( *((_QWORD *)pv + 7) )
    {
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)pv + 9);
      Instance = CoCreateInstance(
                   &CLSID_SyncRootManager,
                   0LL,
                   1u,
                   &GUID_387fdb83_dd33_4995_9d2d_1f647e846705,
                   (LPVOID *)pv + 9);
      if ( (Instance & 0x80000000) != 0 )
      {
        v16 = 843LL;
      }
      else
      {
        v21 = 0LL;
        *(_QWORD *)v26 = off_180568388;
        v27 = pv;
        v28 = v26;
        ppv = v26;
        wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::create(
          &v21,
          -2147483647LL,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerStore");
        if ( pv + 40 == (char *)&v21 )
        {
          v9 = v21;
        }
        else
        {
          wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>::reset(
            pv + 40,
            v21);
          v9 = 0LL;
          v21 = 0LL;
        }
        if ( v9 )
        {
          AcquireSRWLockExclusive((PSRWLOCK)v9 + 18);
          SRWLock = (PSRWLOCK)((char *)v9 + 144);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9 + 35, 0xFFFFFFFF) == 1 )
          {
            wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
              &SRWLock,
              0LL);
            wil::details::registry_watcher_state::`scalar deleting destructor'(v21, v17);
          }
          if ( SRWLock )
            ReleaseSRWLockExclusive(SRWLock);
        }
        wistd::_Func_class<void,CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
          (__int64)v26,
          v8);
        wistd::_Func_class<void,CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
          (__int64)v26,
          v10);
        if ( *((_QWORD *)pv + 5) )
        {
          phkResult = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
            &phkResult,
            0LL);
          v11 = RegOpenKeyExW(
                  HKEY_LOCAL_MACHINE,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncRootManager",
                  0,
                  0x20119u,
                  &phkResult);
          if ( v11 )
          {
            Instance = wil::details::in1diag3::Return_Win32(
                         retaddr,
                         (void *)0x359,
                         (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
                         (const char *)v11,
                         ppva);
          }
          else
          {
            v22 = 0LL;
            *(_QWORD *)v29 = off_180568388;
            v30 = pv;
            v31 = v29;
            wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::create(
              &v22,
              phkResult,
              &pszStart);
            if ( pv + 48 == (char *)&v22 )
            {
              v13 = v22;
            }
            else
            {
              wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>::reset(
                pv + 48,
                v22);
              v13 = 0LL;
              v22 = 0LL;
            }
            if ( v13 )
            {
              AcquireSRWLockExclusive((PSRWLOCK)v13 + 18);
              v24 = (PSRWLOCK)((char *)v13 + 144);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)v13 + 35, 0xFFFFFFFF) == 1 )
              {
                wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
                  &v24,
                  0LL);
                wil::details::registry_watcher_state::`scalar deleting destructor'(v22, v18);
              }
              if ( v24 )
                ReleaseSRWLockExclusive(v24);
            }
            wistd::_Func_class<void,CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
              (__int64)v29,
              v12);
            wistd::_Func_class<void,CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
              (__int64)v29,
              v14);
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
                (void *)0x35E,
                (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
                (const char *)0x8007000ELL,
                (int)v29);
            }
          }
          if ( phkResult )
            RegCloseKey(phkResult);
          return Instance;
        }
        Instance = -2147024882;
        v16 = 853LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)Instance,
        (int)ppv);
      return Instance;
    }
    v15 = 841LL;
  }
  else
  {
    v15 = 837LL;
  }
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)v15,
           (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
           v4);
}
