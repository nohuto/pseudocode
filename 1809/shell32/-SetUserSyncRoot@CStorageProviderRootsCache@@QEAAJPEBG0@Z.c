/*
 * XREFs of ?SetUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z @ 0x1803DEAA8
 * Callers:
 *     ?SetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x1803DEEBC (-SetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002F8C0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180030BF4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18019D628 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1801A278C (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1802548A8 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?_UpdateStorageProviderIdInExtrinsicPropertyStore@CStorageProviderRootsCache@@AEAAXPEBG0@Z @ 0x1803DFA74 (-_UpdateStorageProviderIdInExtrinsicPropertyStore@CStorageProviderRootsCache@@AEAAXPEBG0@Z.c)
 */

__int64 __fastcall CStorageProviderRootsCache::SetUserSyncRoot(
        CStorageProviderRootsCache *this,
        const unsigned __int16 *a2,
        WCHAR *a3)
{
  __int64 v3; // rsi
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // r9
  int v11; // ebx
  char v12; // r15
  CStorageProviderRootsCache *v13; // rcx
  int v14; // eax
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  LSTATUS v17; // eax
  int v18; // eax
  CStorageProviderRootsCache *v19; // rcx
  __int64 v20; // rax
  char *v21; // r12
  _QWORD *v22; // r15
  void *v23; // rcx
  HLOCAL v24; // rsi
  __int64 v25; // rdx
  __int64 v26; // rcx
  unsigned __int64 v27; // r9
  __int64 v28; // rdx
  __int64 v29; // rcx
  const WCHAR *v30; // r8
  __int64 v31; // rdx
  _QWORD *v32; // rdx
  PHKEY phkResult; // [rsp+20h] [rbp-E0h]
  PHKEY phkResulta; // [rsp+20h] [rbp-E0h]
  PHKEY phkResultb; // [rsp+20h] [rbp-E0h]
  HLOCAL hMem; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hkey; // [rsp+38h] [rbp-C8h] BYREF
  char *v39; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v40; // [rsp+48h] [rbp-B8h]
  __int64 v41; // [rsp+50h] [rbp-B0h]
  WCHAR SubKey[264]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v3 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
  v9 = -1LL;
  v40 = -1LL;
  v10 = -1LL;
  v41 = -1LL;
  do
    ++v10;
  while ( a3[v10] );
  v11 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, a3, v10, (__int64)phkResult, &v39);
  if ( v11 >= 0 )
  {
    v12 = 0;
    if ( !*((_QWORD *)this + 35) )
      goto LABEL_10;
    v12 = 0;
    while ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
              *(const WCHAR ***)(*((_QWORD *)this + 34) + 8 * v3),
              a2,
              -1) != 2 )
    {
      if ( (unsigned __int64)++v3 >= *((_QWORD *)this + 35) )
        goto LABEL_10;
    }
    v12 = 1;
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           (const WCHAR **)(*(_QWORD *)(*((_QWORD *)this + 34) + 8 * v3) + 24LL),
           a3,
           -1) != 2 )
    {
LABEL_10:
      v14 = StringCchPrintfW(
              SubKey,
              260LL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncRootManager\\%s",
              *(_QWORD *)this);
      v11 = v14;
      if ( v14 < 0 )
      {
        v15 = (unsigned int)v14;
        v16 = 1811LL;
LABEL_16:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v16,
          (__int64)"shell\\shell32\\syncrootmanager.cpp",
          (const char *)v15);
        goto LABEL_39;
      }
      v17 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x2011Fu, &hkey);
      v11 = v17;
      if ( v17 > 0 )
        v11 = (unsigned __int16)v17 | 0x80070000;
      if ( v11 < 0 )
      {
        v15 = (unsigned int)v11;
        v16 = 1815LL;
        goto LABEL_16;
      }
      SHDeleteValueW(hkey, L"PendingRedirectionSyncRoots", a2);
      v18 = SHRegSetString(hkey, L"UserSyncRoots", a2, (BYTE *)a3);
      v11 = v18;
      if ( v18 >= 0 )
      {
        SHGlobalCounterIncrement(GLOBALCOUNTER_FOLDERDEFINITION_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
        if ( v12 )
        {
          CStorageProviderRootsCache::_UpdateStorageProviderIdInExtrinsicPropertyStore(
            v19,
            *(const unsigned __int16 **)(*(_QWORD *)(*((_QWORD *)this + 34) + 8 * v3) + 24LL),
            0LL);
          v20 = *((_QWORD *)this + 34);
          v21 = v39;
          v39 = 0LL;
          v41 = 0LL;
          v22 = *(_QWORD **)(v20 + 8 * v3);
          v40 = 0LL;
          v23 = (void *)v22[3];
          if ( v23 )
            CoTaskMemFree(v23);
          v22[3] = v21;
          v22[5] = -1LL;
          v22[4] = -1LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(*(_QWORD *)(*((_QWORD *)this + 34) + 8 * v3) + 48LL);
        }
        else
        {
          v11 = CTLocalAllocPolicy::Alloc(v19, 64, 0x48uLL, &hMem);
          if ( v11 >= 0 )
          {
            v24 = hMem;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)hMem);
            v27 = -1LL;
            *((_QWORD *)v24 + 1) = -1LL;
            *((_QWORD *)v24 + 2) = -1LL;
            do
              ++v27;
            while ( a2[v27] );
            v11 = _AllocStringWorker<CTCoAllocPolicy>(v26, v25, a2, v27, (__int64)phkResulta, (char **)v24);
            if ( v11 < 0 )
              goto LABEL_35;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24 + 24);
            v30 = (const WCHAR *)v39;
            *((_QWORD *)v24 + 4) = -1LL;
            *((_QWORD *)v24 + 5) = -1LL;
            do
              ++v9;
            while ( v30[v9] );
            v11 = _AllocStringWorker<CTCoAllocPolicy>(v29, v28, v30, v9, (__int64)phkResultb, (char **)v24 + 3);
            if ( v11 < 0 )
              goto LABEL_35;
            v11 = 0;
            v31 = *((_QWORD *)this + 35);
            if ( v31 != *((_QWORD *)this + 37)
              || (v11 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                          (__int64)this + 272,
                          v31 + 1),
                  v11 >= 0) )
            {
              v32 = (_QWORD *)(*((_QWORD *)this + 34) + 8 * (*((_QWORD *)this + 35))++);
              if ( v32 )
                *v32 = v24;
            }
            if ( v11 < 0 )
            {
LABEL_35:
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x736,
                (__int64)"shell\\shell32\\syncrootmanager.cpp",
                (const char *)(unsigned int)v11);
              LocalFree(v24);
            }
          }
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x71B,
          (__int64)"shell\\shell32\\syncrootmanager.cpp",
          (const char *)(unsigned int)v18);
      }
      RegCloseKey(hkey);
    }
    if ( v11 >= 0 )
    {
LABEL_40:
      CStorageProviderRootsCache::_UpdateStorageProviderIdInExtrinsicPropertyStore(
        v13,
        a3,
        *(const unsigned __int16 **)this);
      goto LABEL_41;
    }
  }
LABEL_39:
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x743,
    (__int64)"shell\\shell32\\syncrootmanager.cpp",
    (const char *)(unsigned int)v11);
  if ( v11 >= 0 )
    goto LABEL_40;
LABEL_41:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
  return (unsigned int)v11;
}
