/*
 * XREFs of ?_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ @ 0x18004B910
 * Callers:
 *     ?_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ @ 0x18004B7F4 (-_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x18004BF60 (-GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGP.c)
 *     ?MigrateUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x1803721A4 (-MigrateUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 *     ?RemoveAllUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x1803724F4 (-RemoveAllUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?RemovePendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x1803727C4 (-RemovePendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?RemoveStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x1803729A4 (-RemoveStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?RemoveUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x180372D94 (-RemoveUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?SetPendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x1803732F4 (-SetPendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 *     ?SetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEAUIStorageProviderInfo@@@Z @ 0x180373B94 (-SetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEAUIStorageProviderInfo@@@Z.c)
 *     ?SetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x180374594 (-SetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?Release@registry_watcher_state@details@wil@@QEAAXXZ @ 0x180027404 (-Release@registry_watcher_state@details@wil@@QEAAXXZ.c)
 *     ?IsErrorNotFoundHResult@@YAHJ@Z @ 0x18004B200 (-IsErrorNotFoundHResult@@YAHJ@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAVCStorageProviderRootsCache@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCStorageProviderRootsCache@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCStorageProviderRootsCache@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCStorageProviderRootsCache@@@@@@QEAAXXZ @ 0x18004B218 (-RemoveAll@-$CTSimpleArray@PEAVCStorageProviderRootsCache@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVC.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x18004B248 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ?create_common@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@AEAAJ$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x18004B38C (-create_common@-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PEAUregistry_watcher_st.c)
 *     ?_Tidy@?$_Func_class@XW4RegistryChangeKind@wil@@U_Nil@wistd@@U34@U34@U34@U34@U34@@wistd@@IEAAXXZ @ 0x18004B52C (-_Tidy@-$_Func_class@XW4RegistryChangeKind@wil@@U_Nil@wistd@@U34@U34@U34@U34@U34@@wistd@@IEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@CStorageProviderRootsCache@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x18004CF40 (-Initialize@CStorageProviderRootsCache@@QEAAJPEAUHKEY__@@PEBG@Z.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x18004E1B0 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18009E058 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18014E968 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 */

__int64 __fastcall CSyncRootManagerCache::_EnsureCachedValues(CSyncRootManagerCache *this)
{
  CSyncRootManagerCache *v1; // r13
  unsigned __int64 v2; // rbx
  _QWORD *v3; // rsi
  LSTATUS v4; // eax
  wil::details::registry_watcher_state *v5; // rbx
  int v6; // eax
  __int64 v7; // r8
  bool v8; // sf
  int v9; // eax
  __int64 v10; // rdx
  wil::details::registry_watcher_state **v11; // r14
  wil::details::registry_watcher_state *v12; // r15
  __int64 v13; // rax
  unsigned __int64 v14; // r14
  unsigned __int64 v15; // r15
  WCHAR *v16; // rdi
  unsigned __int64 v17; // rax
  SIZE_T v18; // rax
  wchar_t *v19; // rax
  DWORD v20; // r15d
  LSTATUS v22; // eax
  CStorageProviderRootsCache *v23; // rax
  CStorageProviderRootsCache *v24; // r14
  int v25; // eax
  __int64 v26; // rdx
  CStorageProviderRootsCache **v27; // rdx
  DWORD LastError; // edi
  int phkResult; // [rsp+28h] [rbp-A9h]
  wil::details::registry_watcher_state *v30; // [rsp+58h] [rbp-79h] BYREF
  CSyncRootManagerCache *v31; // [rsp+60h] [rbp-71h]
  _QWORD v32[13]; // [rsp+68h] [rbp-69h] BYREF
  _QWORD *v33; // [rsp+D0h] [rbp-1h]
  HKEY hKey; // [rsp+D8h] [rbp+7h] BYREF
  DWORD pcchMaxSubKeyLen; // [rsp+E0h] [rbp+Fh] BYREF
  HKEY v36; // [rsp+E8h] [rbp+17h] BYREF
  DWORD pcSubKeys; // [rsp+F0h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+5Fh]

  v31 = this;
  v1 = this;
  v2 = 0LL;
  if ( *((_DWORD *)this + 1) != SHGlobalCounterGetValue(GLOBALCOUNTER_FOLDERDEFINITION_CACHE|GLOBALCOUNTER_OVERLAYMANAGER) )
  {
    v3 = (_QWORD *)((char *)v1 + 16);
    if ( *((_QWORD *)v1 + 3) )
    {
      do
        CTContainer_PolicyLocalMem::DestroyMem(*(void **)(*v3 + 8 * v2++));
      while ( v2 < *((_QWORD *)v1 + 3) );
    }
    CTSimpleArray<CStorageProviderRootsCache *,4294967294,CTPolicyCoTaskMem<CStorageProviderRootsCache *>,CSimpleArrayStandardCompareHelper<CStorageProviderRootsCache *>,CSimpleArrayStandardMergeHelper<CStorageProviderRootsCache *>>::RemoveAll((__int64)v1 + 16);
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
    }
    else
    {
      v32[0] = off_1804E7328;
      v5 = 0LL;
      v30 = 0LL;
      v33 = v32;
      v36 = 0LL;
      v6 = RegCreateKeyExW(hKey, &pszStart, 0, 0LL, 0, 0x10u, 0LL, &v36, 0LL);
      v8 = v6 < 0;
      if ( v6 > 0 )
      {
        v6 = (unsigned __int16)v6 | 0x80070000;
        v8 = v6 < 0;
      }
      if ( v8 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x161F,
          (unsigned int)"internal\\sdk\\inc\\wil\\ResultMacros.h",
          (const char *)(unsigned int)v6,
          phkResult);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>(&v36);
      }
      else
      {
        v9 = wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::create_common(
               &v30,
               &v36,
               v7,
               (__int64)v32);
        if ( v9 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x161F,
            (unsigned int)"internal\\sdk\\inc\\wil\\ResultMacros.h",
            (const char *)(unsigned int)v9,
            phkResult);
        if ( v36 )
          RegCloseKey(v36);
        v5 = v30;
      }
      v11 = (wil::details::registry_watcher_state **)((char *)v1 + 48);
      if ( (wil::details::registry_watcher_state **)((char *)v1 + 48) != &v30 )
      {
        v12 = *v11;
        if ( *v11 )
        {
          LastError = GetLastError();
          wil::details::registry_watcher_state::Release(v12);
          SetLastError(LastError);
        }
        *v11 = v5;
        v5 = 0LL;
      }
      if ( v5 )
        wil::details::registry_watcher_state::Release(v5);
      if ( v33 )
      {
        LOBYTE(v10) = v33 != v32;
        (*(void (__fastcall **)(_QWORD *, __int64))(*v33 + 24LL))(v33, v10);
        v33 = 0LL;
      }
      wistd::_Func_class<void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
        (__int64)v32,
        v10);
      LODWORD(v2) = SHQueryInfoKeyW(hKey, &pcSubKeys, &pcchMaxSubKeyLen, 0LL, 0LL);
      if ( (v2 & 0x80000000) == 0LL )
      {
        LODWORD(v2) = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                        (__int64)v1 + 16,
                        pcSubKeys);
        if ( (v2 & 0x80000000) == 0LL )
        {
          v13 = pcchMaxSubKeyLen + 1;
          v14 = -1LL;
          v15 = (unsigned int)v13;
          ++pcchMaxSubKeyLen;
          v16 = 0LL;
          LODWORD(v36) = v13;
          v17 = v13 + 1;
          if ( v17 >= v15 )
            v14 = v17;
          LODWORD(v2) = v17 < v15 ? 0x80070216 : 0;
          if ( v17 >= v15 )
          {
            v18 = 2 * v14;
            if ( is_mul_ok(v14, 2uLL) )
            {
              LODWORD(v2) = 0;
            }
            else
            {
              v18 = -1LL;
              LODWORD(v2) = -2147024362;
            }
            if ( (v2 & 0x80000000) == 0LL )
            {
              v19 = (wchar_t *)CoTaskMemAlloc(v18);
              v16 = v19;
              if ( v19 )
              {
                LODWORD(v2) = 0;
                StringCchCopyNExW(v19, v14, 0LL, v15, 0LL, 0LL, 0x300u);
              }
              else
              {
                LODWORD(v2) = -2147024882;
              }
            }
          }
          v20 = 0;
          if ( (v2 & 0x80000000) == 0LL )
          {
            do
            {
              if ( v20 >= pcSubKeys )
                break;
              v22 = SHEnumKeyExW(hKey, v20, v16, (LPDWORD)&v36);
              LODWORD(v2) = v22;
              if ( v22 > 0 )
                LODWORD(v2) = (unsigned __int16)v22 | 0x80070000;
              if ( (v2 & 0x80000000) == 0LL )
              {
                v23 = (CStorageProviderRootsCache *)LocalAlloc(0x40u, 0x190uLL);
                v24 = v23;
                if ( v23 )
                {
                  LODWORD(v2) = 0;
                  v25 = CStorageProviderRootsCache::Initialize(v23, hKey, v16);
                  if ( v25 == -2147024882 )
                    LODWORD(v2) = -2147024882;
                  if ( v25 < 0 )
                    goto LABEL_65;
                  v26 = *((_QWORD *)v1 + 3);
                  LODWORD(v2) = 0;
                  if ( v26 != *((_QWORD *)v1 + 5)
                    || (LODWORD(v2) = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                                        (__int64)v3,
                                        v26 + 1),
                        (v2 & 0x80000000) == 0LL) )
                  {
                    v27 = (CStorageProviderRootsCache **)(*((_QWORD *)v1 + 2) + 8 * (*((_QWORD *)v1 + 3))++);
                    if ( v27 )
                      *v27 = v24;
                  }
                  if ( (v2 & 0x80000000) != 0LL )
LABEL_65:
                    LocalFree(v24);
                }
                else
                {
                  LODWORD(v2) = -2147024882;
                }
              }
              if ( v16 )
                *v16 = 0;
              ++v20;
              LODWORD(v36) = pcchMaxSubKeyLen;
            }
            while ( (v2 & 0x80000000) == 0LL );
            v1 = v31;
          }
          if ( v16 )
            CoTaskMemFree(v16);
        }
      }
      RegCloseKey(hKey);
    }
    if ( (v2 & 0x80000000) == 0LL )
      *((_DWORD *)v1 + 1) = SHGlobalCounterGetValue(GLOBALCOUNTER_FOLDERDEFINITION_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
  }
  return (unsigned int)v2;
}
