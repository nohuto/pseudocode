/*
 * XREFs of ?SetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEAUIStorageProviderInfo@@@Z @ 0x180373B94
 * Callers:
 *     ?SetStorageProviderInfo@CSyncRootManager@@UEAAJPEAUIStorageProviderInfo@@@Z @ 0x180373B60 (-SetStorageProviderInfo@CSyncRootManager@@UEAAJPEAUIStorageProviderInfo@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x18004B248 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ?_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ @ 0x18004B910 (-_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180056E8C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?Lock@CBaseMutex@@QEAAJK@Z @ 0x180095D24 (-Lock@CBaseMutex@@QEAAJK@Z.c)
 *     ?IsSameIdentifier@CStorageProviderRootsCache@@QEAA_NPEBG@Z @ 0x1800DC5FC (-IsSameIdentifier@CStorageProviderRootsCache@@QEAA_NPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?SetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0000U_GUID@@11111K@Z @ 0x1803734C8 (-SetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G.c)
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
  int v23; // r12d
  void *v24; // rcx
  bool IsSameIdentifier; // r14
  PVOID v26; // rdi
  LPVOID **Ptr; // rcx
  HLOCAL v28; // r14
  PVOID v29; // rdx
  _QWORD *v30; // r8
  HANDLE v31; // rcx
  HLOCAL hMem[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v34[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v35[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v36[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v37[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v38[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v39[2]; // [rsp+D0h] [rbp-30h] BYREF
  int v40; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 *v41; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v42; // [rsp+F0h] [rbp-10h]
  __int64 v43; // [rsp+F8h] [rbp-8h]
  __int64 v44; // [rsp+100h] [rbp+0h] BYREF
  __int64 v45; // [rsp+108h] [rbp+8h]
  __int64 v46; // [rsp+110h] [rbp+10h]
  __int64 v47; // [rsp+118h] [rbp+18h] BYREF
  __int64 v48; // [rsp+120h] [rbp+20h]
  __int64 v49; // [rsp+128h] [rbp+28h]
  __int64 v50; // [rsp+130h] [rbp+30h] BYREF
  __int64 v51; // [rsp+138h] [rbp+38h]
  __int64 v52; // [rsp+140h] [rbp+40h]
  __int64 v53; // [rsp+148h] [rbp+48h] BYREF
  __int64 v54; // [rsp+150h] [rbp+50h]
  __int64 v55; // [rsp+158h] [rbp+58h]
  GUID v56; // [rsp+160h] [rbp+60h] BYREF
  GUID v57; // [rsp+170h] [rbp+70h] BYREF
  GUID v58; // [rsp+180h] [rbp+80h] BYREF
  GUID v59; // [rsp+190h] [rbp+90h] BYREF
  GUID v60; // [rsp+1A0h] [rbp+A0h] BYREF
  GUID v61; // [rsp+1B0h] [rbp+B0h] BYREF
  WCHAR Name[260]; // [rsp+1C0h] [rbp+C0h] BYREF
  HANDLE hMutex; // [rsp+3C8h] [rbp+2C8h]
  char v64; // [rsp+3D0h] [rbp+2D0h]
  wil::details::in1diag3 *retaddr; // [rsp+428h] [rbp+328h]

  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
  v4 = *(_QWORD *)a2;
  v42 = -1LL;
  v43 = -1LL;
  v5 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, unsigned __int16 **))(v4 + 24))(a2, &v41);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v53 = 0LL;
    v54 = 0LL;
    v55 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v53);
    v7 = *(_QWORD *)a2;
    v54 = -1LL;
    v55 = -1LL;
    v8 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, __int64 *))(v7 + 64))(a2, &v53);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x91F,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)(unsigned int)v8);
LABEL_57:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v53);
      goto LABEL_58;
    }
    v50 = 0LL;
    v51 = 0LL;
    v52 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v50);
    v9 = *(_QWORD *)a2;
    v51 = -1LL;
    v52 = -1LL;
    v10 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, __int64 *))(v9 + 88))(a2, &v50);
    v6 = v10;
    if ( v10 < 0 )
    {
      v11 = 2338LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)(unsigned int)v10);
LABEL_56:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v50);
      goto LABEL_57;
    }
    v12 = *(__int64 (__fastcall **)(struct IStorageProviderInfo *, GUID *))(*(_QWORD *)a2 + 104LL);
    v61 = GUID_NULL;
    v10 = v12(a2, &v61);
    v6 = v10;
    if ( v10 < 0 )
    {
      v11 = 2341LL;
      goto LABEL_19;
    }
    v13 = *(__int64 (__fastcall **)(struct IStorageProviderInfo *, GUID *))(*(_QWORD *)a2 + 128LL);
    v60 = GUID_NULL;
    v10 = v13(a2, &v60);
    v6 = v10;
    if ( v10 < 0 )
    {
      v11 = 2344LL;
      goto LABEL_19;
    }
    v14 = *(__int64 (__fastcall **)(struct IStorageProviderInfo *, GUID *))(*(_QWORD *)a2 + 152LL);
    v59 = GUID_NULL;
    v10 = v14(a2, &v59);
    v6 = v10;
    if ( v10 < 0 )
    {
      v11 = 2347LL;
      goto LABEL_19;
    }
    v15 = *(__int64 (__fastcall **)(struct IStorageProviderInfo *, GUID *))(*(_QWORD *)a2 + 176LL);
    v58 = GUID_NULL;
    v10 = v15(a2, &v58);
    v6 = v10;
    if ( v10 < 0 )
    {
      v11 = 2350LL;
      goto LABEL_19;
    }
    v16 = *(__int64 (__fastcall **)(struct IStorageProviderInfo *, GUID *))(*(_QWORD *)a2 + 264LL);
    v57 = GUID_NULL;
    v10 = v16(a2, &v57);
    v6 = v10;
    if ( v10 < 0 )
    {
      v11 = 2353LL;
      goto LABEL_19;
    }
    v17 = *(__int64 (__fastcall **)(struct IStorageProviderInfo *, GUID *))(*(_QWORD *)a2 + 304LL);
    v56 = GUID_NULL;
    v10 = v17(a2, &v56);
    v6 = v10;
    if ( v10 < 0 )
    {
      v11 = 2356LL;
      goto LABEL_19;
    }
    v47 = 0LL;
    v48 = 0LL;
    v49 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v47);
    v18 = *(_QWORD *)a2;
    v48 = -1LL;
    v49 = -1LL;
    v19 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, __int64 *))(v18 + 232))(a2, &v47);
    v6 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x937,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)(unsigned int)v19);
LABEL_55:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v47);
      goto LABEL_56;
    }
    v44 = 0LL;
    v45 = 0LL;
    v46 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
    v20 = *(_QWORD *)a2;
    v45 = -1LL;
    v46 = -1LL;
    v21 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, __int64 *))(v20 + 248))(a2, &v44);
    v6 = v21;
    if ( v21 < 0 )
    {
      v22 = 2362LL;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v22,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)(unsigned int)v21);
LABEL_54:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
      goto LABEL_55;
    }
    v21 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, int *))(*(_QWORD *)a2 + 200LL))(a2, &v40);
    v6 = v21;
    if ( v21 < 0 )
    {
      v22 = 2365LL;
      goto LABEL_26;
    }
    v23 = v40;
    hMutex = 0LL;
    v64 = 0;
    Name[0] = 0;
    v6 = StringCchPrintfW(Name, 260LL, L"%s\\%s", L"Global", L"SyncRootManager");
    if ( v6 >= 0 )
      v6 = CBaseMutex::Lock(Name, 0xFFFFFFFF);
    if ( v6 < 0 )
    {
LABEL_50:
      v31 = hMutex;
      if ( hMutex )
      {
        if ( v64 )
        {
          ReleaseMutex(hMutex);
          v31 = hMutex;
          v64 = 0;
        }
        CloseHandle(v31);
        hMutex = 0LL;
      }
      goto LABEL_54;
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
                             *((CStorageProviderRootsCache **)this[2].Ptr + (_QWORD)v26),
                             v41);
        if ( IsSameIdentifier )
        {
          Ptr = (LPVOID **)this[2].Ptr;
          *(GUID *)hMem = v56;
          *(GUID *)v34 = v57;
          *(GUID *)v35 = v58;
          *(GUID *)v36 = v59;
          *(GUID *)v37 = v60;
          *(GUID *)v38 = v61;
          v6 = CStorageProviderRootsCache::SetStorageProviderInfo(
                 Ptr[(_QWORD)v26],
                 (__int64)&v41,
                 (__int64)&v53,
                 (__int64)&v50,
                 (__int64)&v47,
                 (HKEY)&v44,
                 (struct _GUID *)v38,
                 (const struct _GUID *)v37,
                 (const struct _GUID *)v36,
                 (const struct _GUID *)v35,
                 (const struct _GUID *)v34,
                 (const struct _GUID *)hMem,
                 v23);
        }
        v26 = (char *)v26 + 1;
      }
      while ( v6 >= 0 );
      if ( v6 >= 0 )
      {
        if ( !IsSameIdentifier )
        {
          v6 = CTLocalAllocPolicy::Alloc(v24, 64, 0x190uLL, hMem);
          if ( v6 < 0 )
            goto LABEL_49;
          v28 = hMem[0];
          *(GUID *)v38 = v56;
          *(GUID *)v37 = v57;
          *(GUID *)v36 = v58;
          *(GUID *)v35 = v59;
          *(GUID *)v34 = v60;
          *(GUID *)v39 = v61;
          v6 = CStorageProviderRootsCache::SetStorageProviderInfo(
                 (LPVOID *)hMem[0],
                 (__int64)&v41,
                 (__int64)&v53,
                 (__int64)&v50,
                 (__int64)&v47,
                 (HKEY)&v44,
                 (struct _GUID *)v39,
                 (const struct _GUID *)v34,
                 (const struct _GUID *)v35,
                 (const struct _GUID *)v36,
                 (const struct _GUID *)v37,
                 (const struct _GUID *)v38,
                 v23);
          if ( v6 >= 0 )
          {
            v29 = this[3].Ptr;
            v6 = 0;
            if ( v29 != this[5].Ptr
              || (v6 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                         (__int64)&this[2],
                         (unsigned __int64)v29 + 1),
                  v6 >= 0) )
            {
              v30 = (char *)this[2].Ptr + 8 * (__int64)this[3].Ptr++;
              if ( v30 )
                *v30 = v28;
            }
            if ( v6 >= 0 )
              goto LABEL_48;
          }
          LocalFree(v28);
        }
        if ( v6 >= 0 )
LABEL_48:
          HIDWORD(this->Ptr) = SHGlobalCounterGetValue(GLOBALCOUNTER_FOLDERDEFINITION_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
      }
    }
LABEL_49:
    ReleaseSRWLockExclusive(this + 1);
    goto LABEL_50;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x91C,
    (__int64)"shell\\shell32\\syncrootmanager.cpp",
    (const char *)(unsigned int)v5);
LABEL_58:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
  return (unsigned int)v6;
}
