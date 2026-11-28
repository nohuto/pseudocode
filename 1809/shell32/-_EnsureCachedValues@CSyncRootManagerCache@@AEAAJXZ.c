/*
 * XREFs of ?_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ @ 0x1800533E8
 * Callers:
 *     ?GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x1800528D0 (-GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGP.c)
 *     ?_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ @ 0x18007E26C (-_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?MigrateUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x1803DC1BC (-MigrateUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 *     ?RemoveAllUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x1803DC66C (-RemoveAllUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?RemovePendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x1803DC9CC (-RemovePendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?RemoveStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x1803DCBDC (-RemoveStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?RemoveUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x1803DD02C (-RemoveUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?SetPendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x1803DDA2C (-SetPendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 *     ?SetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEAUIStorageProviderInfo@@@Z @ 0x1803DE40C (-SetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEAUIStorageProviderInfo@@@Z.c)
 *     ?SetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x1803DEEBC (-SetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180030A38 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180030BF4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x180032BF0 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIUnknown@@@@@@QEAAXXZ @ 0x180053700 (-RemoveAll@-$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIUnknown@@@@V-$CSim.c)
 *     ?create_common@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@AEAAJ$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x18005372C (-create_common@-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PEAUregistry_watcher_st.c)
 *     ?_Tidy@?$_Func_class@XAEBUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@U_Nil@wistd@@U34@U34@U34@U34@U34@@wistd@@IEAAXXZ @ 0x1800538B4 (-_Tidy@-$_Func_class@XAEBUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@U_Nil@wistd@@U34@U34@U34.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1800C61C0 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?IsErrorNotFoundHResult@@YAHJ@Z @ 0x1803D0628 (-IsErrorNotFoundHResult@@YAHJ@Z.c)
 *     ??$_Add@AEBQEAVCStorageProviderRootsCache@@@?$CTSimpleArray@PEAVCStorageProviderRootsCache@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCStorageProviderRootsCache@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCStorageProviderRootsCache@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCStorageProviderRootsCache@@@@@@QEAAJAEBQEAVCStorageProviderRootsCache@@PEA_K@Z @ 0x1803D6C5C (--$_Add@AEBQEAVCStorageProviderRootsCache@@@-$CTSimpleArray@PEAVCStorageProviderRootsCache@@$0PP.c)
 *     ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x1803D78CC (--_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 *     ?Initialize@CStorageProviderRootsCache@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x1803DB144 (-Initialize@CStorageProviderRootsCache@@QEAAJPEAUHKEY__@@PEBG@Z.c)
 *     ?close_reset@?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@SAXPEAUregistry_watcher_state@23@@Z @ 0x1803DFCA8 (-close_reset@-$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1-delete_r.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x1803DFD80 (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 */

__int64 __fastcall CSyncRootManagerCache::_EnsureCachedValues(CSyncRootManagerCache *this)
{
  CSyncRootManagerCache *v1; // r13
  unsigned __int64 v2; // rbx
  void **v3; // r14
  LSTATUS v4; // eax
  wil::details::registry_watcher_state *v5; // rbx
  LSTATUS v6; // eax
  __int64 v7; // r8
  bool v8; // sf
  wil::details::registry_watcher_state **v9; // rdi
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // r8
  WCHAR *v13; // rdi
  __int64 v14; // rax
  unsigned __int64 v15; // rsi
  SIZE_T v16; // rax
  wchar_t *v17; // rax
  DWORD v18; // esi
  unsigned int v20; // edx
  __int64 v21; // r9
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // rax
  LSTATUS v24; // eax
  void *v25; // rcx
  HLOCAL v26; // r15
  int v27; // eax
  wil::details::registry_watcher_state *v28; // [rsp+58h] [rbp-B0h] BYREF
  HLOCAL hMem; // [rsp+60h] [rbp-A8h] BYREF
  PSRWLOCK SRWLock; // [rsp+68h] [rbp-A0h] BYREF
  void *v31; // [rsp+70h] [rbp-98h] BYREF
  CSyncRootManagerCache *v32; // [rsp+78h] [rbp-90h]
  _QWORD v33[14]; // [rsp+88h] [rbp-80h] BYREF
  HKEY hKey; // [rsp+F8h] [rbp-10h] BYREF
  DWORD pcchMaxSubKeyLen; // [rsp+100h] [rbp-8h] BYREF
  DWORD pcSubKeys; // [rsp+104h] [rbp-4h] BYREF
  DWORD pcchName; // [rsp+108h] [rbp+0h] BYREF
  HKEY v38; // [rsp+110h] [rbp+8h] BYREF

  v32 = this;
  v1 = this;
  v2 = 0LL;
  if ( *((_DWORD *)this + 1) == SHGlobalCounterGetValue(GLOBALCOUNTER_FOLDERDEFINITION_CACHE|GLOBALCOUNTER_OVERLAYMANAGER) )
    return (unsigned int)v2;
  v3 = (void **)((char *)v1 + 16);
  if ( *((_QWORD *)v1 + 3) )
  {
    do
      CTContainer_PolicyLocalMem::DestroyMem(*((void **)*v3 + v2++));
    while ( v2 < *((_QWORD *)v1 + 3) );
  }
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((char *)v1 + 16);
  v4 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncRootManager",
         0,
         0x20119u,
         &hKey);
  LODWORD(v2) = v4;
  if ( v4 > 0 )
    LODWORD(v2) = (unsigned __int16)v4 | 0x80070000;
  if ( (v2 & 0x80000000) != 0LL )
  {
    if ( (unsigned int)IsErrorNotFoundHResult(v2) )
      LODWORD(v2) = 0;
    goto LABEL_35;
  }
  v33[0] = off_18055FBE8;
  v5 = 0LL;
  v28 = 0LL;
  v33[13] = v33;
  v38 = 0LL;
  v6 = RegCreateKeyExW(hKey, &pszStart, 0, 0LL, 0, 0x10u, 0LL, &v38, 0LL);
  v8 = v6 < 0;
  if ( v6 > 0 )
    v8 = 1;
  if ( v8 )
  {
    if ( v38 )
      RegCloseKey(v38);
  }
  else
  {
    wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::create_common(
      &v28,
      &v38,
      v7,
      v33);
    if ( v38 )
      RegCloseKey(v38);
    v5 = v28;
  }
  v9 = (wil::details::registry_watcher_state **)((char *)v1 + 48);
  if ( (wil::details::registry_watcher_state **)((char *)v1 + 48) != &v28 )
  {
    if ( *v9 )
      wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>::close_reset(*v9);
    *v9 = v5;
    v5 = 0LL;
    v28 = 0LL;
  }
  v10 = -1LL;
  if ( v5 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)v5 + 18);
    SRWLock = (PSRWLOCK)((char *)v5 + 144);
    if ( !_InterlockedDecrement((volatile signed __int32 *)v5 + 35) )
    {
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        &SRWLock,
        0LL);
      wil::details::registry_watcher_state::`scalar deleting destructor'(v28, v20);
    }
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  wistd::_Func_class<void,CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(v33);
  wistd::_Func_class<void,CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(v33);
  LODWORD(v2) = SHQueryInfoKeyW(hKey, &pcSubKeys, &pcchMaxSubKeyLen, 0LL, 0LL);
  if ( (v2 & 0x80000000) == 0LL )
  {
    v11 = 4294967294LL;
    LODWORD(v2) = -2147024774;
    if ( pcSubKeys == 0xFFFFFFFFLL )
      goto LABEL_20;
    v12 = *((_QWORD *)v1 + 5);
    LODWORD(v2) = 0;
    if ( pcSubKeys <= v12 )
      goto LABEL_20;
    v21 = 2 * v12;
    if ( !is_mul_ok(v12, 2uLL) )
    {
      v21 = -1LL;
      LODWORD(v2) = -2147024362;
    }
    if ( (v2 & 0x80000000) == 0LL )
    {
      v22 = v12 + 4096;
      v23 = pcSubKeys;
      if ( v21 - v12 <= 0x1000 )
        v22 = v21;
      if ( pcSubKeys <= v22 )
        v23 = v22;
      if ( v23 <= 0xFFFFFFFE )
      {
        v11 = v22;
        if ( pcSubKeys > v22 )
          v11 = pcSubKeys;
      }
      v31 = 0LL;
      if ( is_mul_ok(v11, 8uLL) )
      {
        LODWORD(v2) = CTCoAllocPolicy::Realloc(&v31, (v11 * (unsigned __int128)8uLL) >> 64, *v3, 8 * v11, &v31);
        if ( (v2 & 0x80000000) == 0LL )
        {
          *v3 = v31;
          *((_QWORD *)v1 + 5) = v11;
        }
      }
      else
      {
        LODWORD(v2) = -2147024362;
      }
LABEL_20:
      if ( (v2 & 0x80000000) == 0LL )
      {
        v13 = 0LL;
        v14 = pcchMaxSubKeyLen + 1;
        v15 = (unsigned int)v14;
        ++pcchMaxSubKeyLen;
        pcchName = v14;
        if ( v14 + 1 >= (unsigned __int64)(unsigned int)v14 )
          v10 = v14 + 1;
        LODWORD(v2) = v14 + 1 < (unsigned __int64)(unsigned int)v14 ? 0x80070216 : 0;
        if ( v14 + 1 >= (unsigned __int64)(unsigned int)v14 )
        {
          v16 = 2 * v10;
          if ( is_mul_ok(v10, 2uLL) )
          {
            LODWORD(v2) = 0;
          }
          else
          {
            v16 = -1LL;
            LODWORD(v2) = -2147024362;
          }
          if ( (v2 & 0x80000000) == 0LL )
          {
            v17 = (wchar_t *)CoTaskMemAlloc(v16);
            v13 = v17;
            if ( v17 )
            {
              LODWORD(v2) = 0;
              StringCchCopyNExW(v17, v10, 0LL, v15, 0LL, 0LL, 0x300u);
            }
            else
            {
              LODWORD(v2) = -2147024882;
            }
          }
        }
        v18 = 0;
        if ( (v2 & 0x80000000) == 0LL )
        {
          while ( 1 )
          {
            if ( v18 >= pcSubKeys )
            {
LABEL_31:
              v1 = v32;
              goto LABEL_32;
            }
            v24 = SHEnumKeyExW(hKey, v18, v13, &pcchName);
            LODWORD(v2) = v24;
            if ( v24 > 0 )
              LODWORD(v2) = (unsigned __int16)v24 | 0x80070000;
            if ( (v2 & 0x80000000) == 0LL )
            {
              LODWORD(v2) = CTLocalAllocPolicy::Alloc(v25, 64, 0x190uLL, &hMem);
              if ( (v2 & 0x80000000) == 0LL )
              {
                v26 = hMem;
                v27 = CStorageProviderRootsCache::Initialize((CStorageProviderRootsCache *)hMem, hKey, v13);
                if ( v27 == -2147024882 )
                  LODWORD(v2) = -2147024882;
                if ( v27 < 0 )
                  goto LABEL_72;
                LODWORD(v2) = CTSimpleArray<CStorageProviderRootsCache *,4294967294,CTPolicyCoTaskMem<CStorageProviderRootsCache *>,CSimpleArrayStandardCompareHelper<CStorageProviderRootsCache *>,CSimpleArrayStandardMergeHelper<CStorageProviderRootsCache *>>::_Add<CStorageProviderRootsCache * const &>(
                                v3,
                                &hMem);
                if ( (v2 & 0x80000000) != 0LL )
                  break;
              }
            }
LABEL_73:
            if ( v13 )
              *v13 = 0;
            ++v18;
            pcchName = pcchMaxSubKeyLen;
            if ( (v2 & 0x80000000) != 0LL )
              goto LABEL_31;
          }
          v26 = hMem;
LABEL_72:
          LocalFree(v26);
          goto LABEL_73;
        }
LABEL_32:
        if ( v13 )
          CoTaskMemFree(v13);
      }
    }
  }
  RegCloseKey(hKey);
LABEL_35:
  if ( (v2 & 0x80000000) == 0LL )
    *((_DWORD *)v1 + 1) = SHGlobalCounterGetValue(GLOBALCOUNTER_FOLDERDEFINITION_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
  return (unsigned int)v2;
}
