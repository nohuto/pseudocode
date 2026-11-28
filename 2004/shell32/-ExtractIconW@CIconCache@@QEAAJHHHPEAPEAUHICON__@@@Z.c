/*
 * XREFs of ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x18004F9A0
 * Callers:
 *     ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x1800505E0 (-ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VIconCacheLogging@@@details@wil@@QEAAPEAVIconCacheLogging@@P6AXXZ@Z @ 0x18003CA94 (-get@-$static_lazy@VIconCacheLogging@@@details@wil@@QEAAPEAVIconCacheLogging@@P6AXXZ@Z.c)
 *     ?LockExclusive@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003CB60 (-LockExclusive@-$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     AddHashItem @ 0x18003CF30 (AddHashItem.c)
 *     LookupItemInHashTable @ 0x18003CF50 (LookupItemInHashTable.c)
 *     ?ExtractFromOtherImagelist@CIconCache@@QEAAJPEAUIImageList2@@HHPEAPEAUHICON__@@@Z @ 0x18004E098 (-ExtractFromOtherImagelist@CIconCache@@QEAAJPEAUIImageList2@@HHPEAPEAUHICON__@@@Z.c)
 *     SHDefExtractIconW @ 0x180050000 (SHDefExtractIconW.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180060E4C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800883C8 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18009B454 (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?ReportStopActivity@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x18009B544 (-ReportStopActivity@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?reset@?$shared_object@V?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800B6404 (-reset@-$shared_object@V-$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHICON__@@@Z @ 0x1800CBAD0 (-reset@-$unique_storage@U-$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1-DestroyIcon@@YAH0@ZU-$int.c)
 *     ?ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z @ 0x1800D87CC (-ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$Start@$$V@ExtractIconW@IconCacheTelemetry@@SA?AV01@XZ @ 0x18011FF5C (--$Start@$$V@ExtractIconW@IconCacheTelemetry@@SA-AV01@XZ.c)
 *     ?SetStopResult@?$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x1801C5F8C (-SetStopResult@-$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_TlgReflectorTag_Para.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x1801E20D0 (--$_tlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ??1?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18026BFE0 (--1-$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VIc.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18026C038 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1-DestroyIcon@@.c)
 *     ??1CIconCache@@AEAA@XZ @ 0x18026C060 (--1CIconCache@@AEAA@XZ.c)
 *     SHStampIcon @ 0x18026D3F0 (SHStampIcon.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CIconCache::ExtractIconW(CIconCache *this, unsigned int i, unsigned int a3, int a4, HICON *a5)
{
  int v5; // edi
  struct _ITEMIDLIST_RELATIVE *v9; // r14
  _RTL_CRITICAL_SECTION *v10; // rax
  int IconFromPidl; // esi
  PVOID ItemPtr; // rbx
  struct _HashTable **v13; // rdi
  char v14; // r12
  const WCHAR *v15; // rbx
  const WCHAR *FileNameW; // rax
  __int64 v17; // rax
  WCHAR *v18; // rdx
  _RTL_CRITICAL_SECTION *v19; // rax
  __int64 v20; // rdx
  unsigned __int64 v21; // rcx
  __int64 v22; // r8
  unsigned __int16 v23; // bx
  int v24; // r8d
  int v25; // ecx
  int v26; // eax
  int v27; // ecx
  UINT v28; // r8d
  int v29; // eax
  HICON v30; // r15
  int v31; // esi
  HICON v32; // rbx
  HICON v33; // rdi
  WCHAR *v34; // rax
  _RTL_CRITICAL_SECTION *v35; // rax
  __int64 *v36; // rcx
  int v37; // r12d
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  _RTL_CRITICAL_SECTION *v41; // rax
  volatile signed __int32 *v42; // rdx
  PSRWLOCK v43; // rcx
  struct IImageList2 **v45; // rax
  __int64 v46; // r9
  __int64 v47; // rax
  __int64 v48; // r9
  const WCHAR *ExtensionW; // rax
  int v50; // edx
  int v51; // eax
  char v52; // bl
  int Ptr_high; // eax
  __int64 v54; // rdx
  void *v55; // rbx
  void *v56; // rbx
  HANDLE ProcessHeap; // rax
  void *v58; // rbx
  HANDLE v59; // rax
  _QWORD *v60; // rax
  int lpDestStr; // [rsp+20h] [rbp-E0h]
  UINT nIconSizea[2]; // [rsp+48h] [rbp-B8h]
  unsigned int v66; // [rsp+50h] [rbp-B0h] BYREF
  struct _ITEMIDLIST_RELATIVE *v67[2]; // [rsp+58h] [rbp-A8h] BYREF
  int iIndex[2]; // [rsp+68h] [rbp-98h]
  PSRWLOCK SRWLock; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v70; // [rsp+78h] [rbp-88h] BYREF
  HICON v71; // [rsp+80h] [rbp-80h] BYREF
  HICON v72; // [rsp+88h] [rbp-78h]
  void **v73; // [rsp+90h] [rbp-70h] BYREF
  char v74[24]; // [rsp+98h] [rbp-68h] BYREF
  int v75; // [rsp+B0h] [rbp-50h]
  RTL_SRWLOCK *v76; // [rsp+C0h] [rbp-40h]
  int v77; // [rsp+C8h] [rbp-38h]
  char v78[48]; // [rsp+D0h] [rbp-30h] BYREF
  LPVOID v79; // [rsp+100h] [rbp+0h]
  char v80; // [rsp+108h] [rbp+8h]
  LPVOID lpMem; // [rsp+1A8h] [rbp+A8h]
  __int64 v82; // [rsp+1B0h] [rbp+B0h]
  void *v83; // [rsp+1C0h] [rbp+C0h] BYREF
  __int16 v84; // [rsp+1D0h] [rbp+D0h] BYREF
  int v85; // [rsp+1D4h] [rbp+D4h]
  __int16 v86; // [rsp+1D8h] [rbp+D8h]
  int v87; // [rsp+1DCh] [rbp+DCh]
  __int16 v88; // [rsp+1E0h] [rbp+E0h]
  int v89; // [rsp+1E4h] [rbp+E4h]
  __int16 v90; // [rsp+1E8h] [rbp+E8h]
  int v91; // [rsp+1ECh] [rbp+ECh]
  WCHAR DestStr[264]; // [rsp+1F0h] [rbp+F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+458h] [rbp+358h]

  v5 = a4;
  v9 = 0LL;
  *a5 = 0LL;
  IconCacheTelemetry::ExtractIconW::Start<>((IconCacheTelemetry::ExtractIconW *)&v73);
  v10 = (_RTL_CRITICAL_SECTION *)((__int64 (*)(void))Global_WindowsStorage_csIconCache)();
  EnterCriticalSection(v10);
  _InterlockedIncrement((volatile signed __int32 *)this + 18);
  IconFromPidl = -2147467259;
  ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 5), i);
  if ( g_dwThreadExtracting == GetCurrentThreadId() )
    ++g_fPausedExtracting;
  *(_OWORD *)v67 = 0LL;
  *(_QWORD *)iIndex = 0LL;
  if ( ItemPtr )
  {
    v13 = (struct _HashTable **)*((_QWORD *)this + 7);
    IconFromPidl = 0;
    *(_OWORD *)v67 = *(_OWORD *)ItemPtr;
    *(_QWORD *)iIndex = *((_QWORD *)ItemPtr + 2);
    v14 = _mm_cvtsi128_si32(*(__m128i *)v67);
    if ( (v14 & 3) != 1 )
    {
      if ( (v14 & 3) == 2 )
      {
        IconFromPidl = SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)ItemPtr + 1), &v67[1]);
        v9 = v67[1];
        v14 = (char)v67[0];
      }
      else
      {
        v9 = v67[1];
      }
LABEL_13:
      v5 = a4;
      goto LABEL_14;
    }
    v15 = (const WCHAR *)*((_QWORD *)ItemPtr + 1);
    FileNameW = PathFindFileNameW(v15);
    if ( StrCmpICW(FileNameW, L"shell32.dll") )
    {
      v17 = -1LL;
      do
        ++v17;
      while ( v15[v17] );
      if ( !LCMapStringW(0x400u, 0x100u, v15, v17 + 1, DestStr, 260) )
      {
LABEL_11:
        v67[1] = v9;
        IconFromPidl = -2147024882;
        if ( v9 )
          IconFromPidl = 0;
        goto LABEL_13;
      }
      v18 = DestStr;
    }
    else
    {
      v18 = (WCHAR *)L"shell32.dll";
    }
    v9 = (struct _ITEMIDLIST_RELATIVE *)AddHashItem(v13, v18);
    goto LABEL_11;
  }
  v9 = v67[1];
  v14 = (char)v67[0];
LABEL_14:
  v19 = (_RTL_CRITICAL_SECTION *)((__int64 (*)(void))Global_WindowsStorage_csIconCache)();
  LeaveCriticalSection(v19);
  if ( IconFromPidl < 0 )
  {
    v23 = (unsigned __int16)v67[0];
    goto LABEL_70;
  }
  v23 = (unsigned __int16)v67[0];
  v21 = (__int64)v67[0] & 3;
  if ( (_DWORD)v21 != 1 )
  {
    v21 = (unsigned int)(v21 - 2);
    if ( !(_DWORD)v21 )
    {
      if ( v9 )
        IconFromPidl = ExtractIconFromPidl((LPCITEMIDLIST)v9, HIWORD(iIndex[0]), a5, a3, v5);
      goto LABEL_70;
    }
    if ( (_DWORD)v21 == 1 )
      goto LABEL_68;
LABEL_70:
    v29 = a4;
    goto LABEL_71;
  }
  if ( v9 )
  {
    v24 = ((__int64)v67[0] & 0x10) != 0;
    if ( ((__int64)v67[0] & 0x20) != 0 )
      v24 |= 0x200u;
    if ( ((__int64)v67[0] & 0x40) != 0 )
      v24 |= 0x400u;
    v25 = v24 | 0x20;
    if ( ((__int64)v67[0] & 0x82) != 0 )
      v25 = v24;
    v26 = v25 | 0x800;
    if ( ((__int64)v67[0] & 0x100) == 0 )
      v26 = v25;
    if ( ((__int64)v67[0] & 0x400) != 0 )
      v26 |= 0x2000u;
    if ( ((__int64)v67[0] & 0x200) != 0 )
      v26 |= 0x1000u;
    v27 = v26 | 0x100;
    if ( !a4 )
      v27 = v26;
    v28 = v27 | 8;
    if ( SLOBYTE(v67[0]) < 0 )
      v28 = v27;
    IconFromPidl = SHDefExtractIconW((LPCWSTR)v9, iIndex[0], v28, a5, 0LL, a3);
  }
  v29 = a4;
  if ( !a4 )
  {
    if ( IconFromPidl != 1 )
      goto LABEL_36;
LABEL_68:
    v45 = (struct IImageList2 **)Global_WindowsStorage_Untyped_rgshil(v21, v20);
    IconFromPidl = CIconCache::ExtractFromOtherImagelist((CIconCache *)a5, *v45, i, v46, a5);
    if ( IconFromPidl < 0 )
    {
      v47 = Global_WindowsStorage_Untyped_rgshil(v21, v20);
      IconFromPidl = CIconCache::ExtractFromOtherImagelist(
                       (CIconCache *)a5,
                       *(struct IImageList2 **)(v47 + 8),
                       i,
                       v48,
                       a5);
    }
    goto LABEL_70;
  }
LABEL_71:
  if ( IconFromPidl == 1 )
  {
    IconFromPidl = -2147467259;
    goto LABEL_73;
  }
LABEL_36:
  if ( IconFromPidl < 0 )
  {
LABEL_73:
    if ( !v29 )
    {
      if ( ((__int64)v67[0] & 3) == 1
        && !iIndex[0]
        && SLOBYTE(v67[0]) < 0
        && (ExtensionW = PathFindExtensionW((LPCWSTR)v9), CompareStringOrdinal(ExtensionW, -1, L".exe", -1, 1) == 2) )
      {
        v50 = -15;
      }
      else
      {
        v50 = -2;
      }
      IconFromPidl = SHDefExtractIconW(L"imageres.dll", v50, 0, a5, 0LL, a3);
      if ( IconFromPidl >= 0 )
        IconFromPidl = 1;
    }
    goto LABEL_47;
  }
  v30 = *a5;
  v31 = v23;
  v32 = 0LL;
  v72 = 0LL;
  v84 = 32;
  v85 = 77;
  v86 = 256;
  v87 = 178;
  v88 = 1024;
  v89 = 180;
  v90 = 512;
  v91 = 179;
  if ( (int)PolicyManager_GetPolicyInt(L"DataProtection", L"EDPShowIcons", &v70) < 0 )
  {
    v20 = 0LL;
    v70 = 0;
  }
  else
  {
    v20 = v70;
  }
  v33 = 0LL;
  v71 = 0LL;
  v34 = (WCHAR *)&v84;
  v22 = 1024LL;
  while ( 1 )
  {
    *(_QWORD *)nIconSizea = *(_QWORD *)v34;
    if ( ((unsigned __int16)*(_QWORD *)v34 != 1024 || (_DWORD)v20 == 1) && ((unsigned int)*(_QWORD *)v34 & v31) != 0 )
      break;
    v34 += 4;
    v21 = (unsigned __int64)DestStr;
    if ( v34 == DestStr )
      goto LABEL_43;
  }
  wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>::reset(
    &v71,
    0LL,
    1024LL);
  v51 = SHStampIcon(v30, nIconSizea[1], 0LL, &v71);
  IconFromPidl = v51;
  if ( v51 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAE0,
      (unsigned int)"shell\\shell32\\iconcache.cpp",
      (const char *)(unsigned int)v51,
      lpDestStr);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>>(&v71);
    DestroyIcon(*a5);
    *a5 = 0LL;
    goto LABEL_45;
  }
  v33 = v71;
LABEL_43:
  v32 = v33;
  v72 = v33;
  IconFromPidl = 0;
  if ( v33 )
  {
    DestroyIcon(*a5);
    v32 = 0LL;
    v72 = 0LL;
    *a5 = v33;
  }
LABEL_45:
  if ( v32 )
    DestroyIcon(v32);
LABEL_47:
  v35 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v21, v20, v22);
  EnterCriticalSection(v35);
  v36 = (__int64 *)*((_QWORD *)this + 7);
  v37 = (v14 & 3) - 1;
  if ( v37 )
  {
    if ( v37 == 1 )
      CoTaskMemFree(v9);
  }
  else if ( v36 && v9 )
  {
    LookupItemInHashTable(v36, (const WCHAR *)v9, 2);
  }
  if ( g_dwThreadExtracting == GetCurrentThreadId() )
    --g_fPausedExtracting;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 18, 0xFFFFFFFF) == 1 )
  {
    CIconCache::~CIconCache(this);
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x58);
  }
  v41 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v39, v38, v40);
  LeaveCriticalSection(v41);
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &v73,
    (unsigned int)IconFromPidl);
  v73 = &IconCacheTelemetry::ExtractIconW::`vftable';
  v42 = (volatile signed __int32 *)v83;
  if ( !v83 )
    goto LABEL_56;
  wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)&v73,
    &SRWLock);
  v42 = (volatile signed __int32 *)v83;
  if ( v83 && *(_DWORD *)v83 == 1 )
  {
    v52 = 1;
  }
  else
  {
    v52 = 0;
    wil::details::shared_object<wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v83);
    v42 = (volatile signed __int32 *)v83;
  }
  v43 = SRWLock;
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
    v42 = (volatile signed __int32 *)v83;
  }
  if ( v52 )
  {
LABEL_56:
    v43 = v76;
    if ( LODWORD(v76->Ptr) == 1 )
    {
      Ptr_high = HIDWORD(v76[10].Ptr);
      v66 = Ptr_high;
      v54 = 2147942974LL;
      if ( Ptr_high < 0 )
        v54 = (unsigned int)Ptr_high;
      wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CoCreateInstanceAsSystemTaskServerLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        v76,
        v54,
        &v66);
      wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(&v73, v66);
      v42 = (volatile signed __int32 *)v83;
    }
  }
  if ( v42 )
  {
    if ( _InterlockedExchangeAdd(v42, 0xFFFFFFFF) == 1 )
    {
      v55 = v83;
      if ( v83 )
      {
        wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>((char *)v83 + 8);
        CZeroInitNew::operator delete(v55, (const struct std::nothrow_t *)0x100);
      }
    }
    v83 = 0LL;
  }
  if ( lpMem )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)lpMem, 0xFFFFFFFF) == 1 )
    {
      v56 = lpMem;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v56);
    }
    lpMem = 0LL;
    v82 = 0LL;
  }
  if ( v80 )
  {
    v58 = v79;
    v59 = GetProcessHeap();
    HeapFree(v59, 0, v58);
    v80 = 0;
  }
  v79 = 0LL;
  if ( v77 == 1 )
  {
    v77 = 2;
    v60 = wil::details::static_lazy<IconCacheLogging>::get(
            (__int64)v43,
            _lambda_f05a07e40d1729db6cd35bb88e9864cb_::_lambda_invoker_cdecl_);
    _tlgWriteActivityAutoStop<0,5>(v60[1], v78);
  }
  v77 = 3;
  if ( v75 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v74);
  return (unsigned int)IconFromPidl;
}
