/*
 * XREFs of ?SetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEAUIStorageProviderInfo@@@Z @ 0x1803DD39C
 * Callers:
 *     ?SetStorageProviderInfo@CSyncRootManager@@UEAAJPEAUIStorageProviderInfo@@@Z @ 0x1803DD360 (-SetStorageProviderInfo@CSyncRootManager@@UEAAJPEAUIStorageProviderInfo@@@Z.c)
 * Callees:
 *     ?Lock@CBaseMutex@@QEAAJK@Z @ 0x18002FB5C (-Lock@CBaseMutex@@QEAAJK@Z.c)
 *     ?_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ @ 0x180040F98 (-_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004A360 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800532A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009AB6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??$_Add@AEBQEAVCStorageProviderRootsCache@@@?$CTSimpleArray@PEAVCStorageProviderRootsCache@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCStorageProviderRootsCache@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCStorageProviderRootsCache@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCStorageProviderRootsCache@@@@@@QEAAJAEBQEAVCStorageProviderRootsCache@@PEA_K@Z @ 0x1803D5E34 (--$_Add@AEBQEAVCStorageProviderRootsCache@@@-$CTSimpleArray@PEAVCStorageProviderRootsCache@@$0PP.c)
 *     ?IsSameIdentifier@CStorageProviderRootsCache@@QEAA_NPEBG@Z @ 0x1803DABE0 (-IsSameIdentifier@CStorageProviderRootsCache@@QEAA_NPEBG@Z.c)
 *     ?SetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0000U_GUID@@11111K@Z @ 0x1803DCCC4 (-SetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G.c)
 */

__int64 __fastcall CSyncRootManagerCache::SetStorageProviderInfo(RTL_SRWLOCK *this, struct IStorageProviderInfo *a2)
{
  __int64 v4; // rax
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rax
  int v8; // eax
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rdx
  __int64 (__fastcall *v12)(struct IStorageProviderInfo *, GUID *); // rax
  __int64 (__fastcall *v13)(struct IStorageProviderInfo *, GUID *); // rax
  __int64 (__fastcall *v14)(struct IStorageProviderInfo *, GUID *); // rax
  __int64 (__fastcall *v15)(struct IStorageProviderInfo *, GUID *); // rax
  __int64 (__fastcall *v16)(struct IStorageProviderInfo *, GUID *); // rax
  __int64 (__fastcall *v17)(struct IStorageProviderInfo *, GUID *); // rax
  __int64 v18; // rax
  int v19; // eax
  __int64 v20; // rax
  int v21; // eax
  __int64 v22; // rdx
  unsigned int v23; // r12d
  void *v24; // rcx
  char IsSameIdentifier; // r14
  char *v26; // rdi
  LPVOID *v27; // rcx
  HLOCAL v28; // rdi
  HANDLE v29; // rcx
  HLOCAL hMem[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v32[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v33[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v34[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v35[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v36[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v37[2]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int v38; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 *v39; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v40; // [rsp+F0h] [rbp-10h]
  __int64 v41; // [rsp+F8h] [rbp-8h]
  __int64 v42; // [rsp+100h] [rbp+0h] BYREF
  __int64 v43; // [rsp+108h] [rbp+8h]
  __int64 v44; // [rsp+110h] [rbp+10h]
  __int64 v45; // [rsp+118h] [rbp+18h] BYREF
  __int64 v46; // [rsp+120h] [rbp+20h]
  __int64 v47; // [rsp+128h] [rbp+28h]
  __int64 v48; // [rsp+130h] [rbp+30h] BYREF
  __int64 v49; // [rsp+138h] [rbp+38h]
  __int64 v50; // [rsp+140h] [rbp+40h]
  __int64 v51; // [rsp+148h] [rbp+48h] BYREF
  __int64 v52; // [rsp+150h] [rbp+50h]
  __int64 v53; // [rsp+158h] [rbp+58h]
  GUID v54; // [rsp+160h] [rbp+60h] BYREF
  GUID v55; // [rsp+170h] [rbp+70h] BYREF
  GUID v56; // [rsp+180h] [rbp+80h] BYREF
  GUID v57; // [rsp+190h] [rbp+90h] BYREF
  GUID v58; // [rsp+1A0h] [rbp+A0h] BYREF
  GUID v59; // [rsp+1B0h] [rbp+B0h] BYREF
  WCHAR Name[260]; // [rsp+1C0h] [rbp+C0h] BYREF
  HANDLE hMutex; // [rsp+3C8h] [rbp+2C8h]
  char v62; // [rsp+3D0h] [rbp+2D0h]
  wil::details::in1diag3 *retaddr; // [rsp+428h] [rbp+328h]

  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
  v4 = *(_QWORD *)a2;
  v40 = -1LL;
  v41 = -1LL;
  v5 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, unsigned __int16 **))(v4 + 24))(a2, &v39);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v51 = 0LL;
    v52 = 0LL;
    v53 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v51);
    v7 = *(_QWORD *)a2;
    v52 = -1LL;
    v53 = -1LL;
    v8 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, __int64 *))(v7 + 64))(a2, &v51);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x91E,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)(unsigned int)v8);
LABEL_54:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v51);
      goto LABEL_55;
    }
    v48 = 0LL;
    v49 = 0LL;
    v50 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v48);
    v9 = *(_QWORD *)a2;
    v49 = -1LL;
    v50 = -1LL;
    v10 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, __int64 *))(v9 + 88))(a2, &v48);
    v6 = v10;
    if ( v10 < 0 )
    {
      v11 = 2337LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)(unsigned int)v10);
LABEL_53:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v48);
      goto LABEL_54;
    }
    v12 = *(__int64 (__fastcall **)(struct IStorageProviderInfo *, GUID *))(*(_QWORD *)a2 + 104LL);
    v59 = GUID_NULL;
    v10 = v12(a2, &v59);
    v6 = v10;
    if ( v10 < 0 )
    {
      v11 = 2340LL;
      goto LABEL_19;
    }
    v13 = *(__int64 (__fastcall **)(struct IStorageProviderInfo *, GUID *))(*(_QWORD *)a2 + 128LL);
    v58 = GUID_NULL;
    v10 = v13(a2, &v58);
    v6 = v10;
    if ( v10 < 0 )
    {
      v11 = 2343LL;
      goto LABEL_19;
    }
    v14 = *(__int64 (__fastcall **)(struct IStorageProviderInfo *, GUID *))(*(_QWORD *)a2 + 152LL);
    v57 = GUID_NULL;
    v10 = v14(a2, &v57);
    v6 = v10;
    if ( v10 < 0 )
    {
      v11 = 2346LL;
      goto LABEL_19;
    }
    v15 = *(__int64 (__fastcall **)(struct IStorageProviderInfo *, GUID *))(*(_QWORD *)a2 + 176LL);
    v56 = GUID_NULL;
    v10 = v15(a2, &v56);
    v6 = v10;
    if ( v10 < 0 )
    {
      v11 = 2349LL;
      goto LABEL_19;
    }
    v16 = *(__int64 (__fastcall **)(struct IStorageProviderInfo *, GUID *))(*(_QWORD *)a2 + 264LL);
    v55 = GUID_NULL;
    v10 = v16(a2, &v55);
    v6 = v10;
    if ( v10 < 0 )
    {
      v11 = 2352LL;
      goto LABEL_19;
    }
    v17 = *(__int64 (__fastcall **)(struct IStorageProviderInfo *, GUID *))(*(_QWORD *)a2 + 304LL);
    v54 = GUID_NULL;
    v10 = v17(a2, &v54);
    v6 = v10;
    if ( v10 < 0 )
    {
      v11 = 2355LL;
      goto LABEL_19;
    }
    v45 = 0LL;
    v46 = 0LL;
    v47 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
    v18 = *(_QWORD *)a2;
    v46 = -1LL;
    v47 = -1LL;
    v19 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, __int64 *))(v18 + 232))(a2, &v45);
    v6 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x936,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)(unsigned int)v19);
LABEL_52:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
      goto LABEL_53;
    }
    v42 = 0LL;
    v43 = 0LL;
    v44 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
    v20 = *(_QWORD *)a2;
    v43 = -1LL;
    v44 = -1LL;
    v21 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, __int64 *))(v20 + 248))(a2, &v42);
    v6 = v21;
    if ( v21 < 0 )
    {
      v22 = 2361LL;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v22,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)(unsigned int)v21);
LABEL_51:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
      goto LABEL_52;
    }
    v21 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, unsigned int *))(*(_QWORD *)a2 + 200LL))(a2, &v38);
    v6 = v21;
    if ( v21 < 0 )
    {
      v22 = 2364LL;
      goto LABEL_26;
    }
    v23 = v38;
    hMutex = 0LL;
    v62 = 0;
    Name[0] = 0;
    v6 = StringCchPrintfW(Name, 260LL, L"%s\\%s", L"Global", L"SyncRootManager");
    if ( v6 >= 0 )
      v6 = CBaseMutex::Lock(Name, 0xFFFFFFFF);
    if ( v6 < 0 )
    {
LABEL_47:
      v29 = hMutex;
      if ( hMutex )
      {
        if ( v62 )
        {
          ReleaseMutex(hMutex);
          v29 = hMutex;
          v62 = 0;
        }
        CloseHandle(v29);
        hMutex = 0LL;
      }
      goto LABEL_51;
    }
    AcquireSRWLockExclusive(this + 1);
    v6 = CSyncRootManagerCache::_EnsureCachedValues((CSyncRootManagerCache *)this);
    if ( v6 >= 0 )
    {
      IsSameIdentifier = 0;
      v26 = 0LL;
      do
      {
        if ( IsSameIdentifier || v26 >= this[3].Ptr )
          break;
        IsSameIdentifier = CStorageProviderRootsCache::IsSameIdentifier(
                             *((const WCHAR ***)this[2].Ptr + (_QWORD)v26),
                             v39);
        if ( IsSameIdentifier )
        {
          v27 = (LPVOID *)*((_QWORD *)this[2].Ptr + (_QWORD)v26);
          *(GUID *)hMem = v54;
          *(GUID *)v32 = v55;
          *(GUID *)v33 = v56;
          *(GUID *)v34 = v57;
          *(GUID *)v35 = v58;
          *(GUID *)v36 = v59;
          v6 = CStorageProviderRootsCache::SetStorageProviderInfo(
                 v27,
                 (__int64)&v39,
                 (__int64)&v51,
                 (__int64)&v48,
                 (__int64)&v45,
                 (HKEY)&v42,
                 (const struct _GUID *)v36,
                 (const struct _GUID *)v35,
                 (const struct _GUID *)v34,
                 (const struct _GUID *)v33,
                 (const struct _GUID *)v32,
                 (const struct _GUID *)hMem,
                 v23);
        }
        ++v26;
      }
      while ( v6 >= 0 );
      if ( v6 >= 0 )
      {
        if ( !IsSameIdentifier )
        {
          v6 = CTLocalAllocPolicy::Alloc(v24, 64, 0x190uLL, hMem);
          if ( v6 < 0 )
            goto LABEL_46;
          v28 = hMem[0];
          *(GUID *)v36 = v54;
          *(GUID *)v35 = v55;
          *(GUID *)v34 = v56;
          *(GUID *)v33 = v57;
          *(GUID *)v32 = v58;
          *(GUID *)v37 = v59;
          v6 = CStorageProviderRootsCache::SetStorageProviderInfo(
                 (LPVOID *)hMem[0],
                 (__int64)&v39,
                 (__int64)&v51,
                 (__int64)&v48,
                 (__int64)&v45,
                 (HKEY)&v42,
                 (const struct _GUID *)v37,
                 (const struct _GUID *)v32,
                 (const struct _GUID *)v33,
                 (const struct _GUID *)v34,
                 (const struct _GUID *)v35,
                 (const struct _GUID *)v36,
                 v23);
          if ( v6 >= 0 )
          {
            v6 = CTSimpleArray<CStorageProviderRootsCache *,4294967294,CTPolicyCoTaskMem<CStorageProviderRootsCache *>,CSimpleArrayStandardCompareHelper<CStorageProviderRootsCache *>,CSimpleArrayStandardMergeHelper<CStorageProviderRootsCache *>>::_Add<CStorageProviderRootsCache * const &>(
                   (__int64)&this[2],
                   hMem);
            if ( v6 >= 0 )
            {
LABEL_45:
              HIDWORD(this->Ptr) = SHGlobalCounterGetValue(GLOBALCOUNTER_FOLDERDEFINITION_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
              goto LABEL_46;
            }
            v28 = hMem[0];
          }
          LocalFree(v28);
        }
        if ( v6 >= 0 )
          goto LABEL_45;
      }
    }
LABEL_46:
    ReleaseSRWLockExclusive(this + 1);
    goto LABEL_47;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x91B,
    (__int64)"shell\\shell32\\syncrootmanager.cpp",
    (const char *)(unsigned int)v5);
LABEL_55:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
  return (unsigned int)v6;
}
