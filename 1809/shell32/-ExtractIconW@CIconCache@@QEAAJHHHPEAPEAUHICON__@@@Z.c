/*
 * XREFs of ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x1800560B0
 * Callers:
 *     ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x1800582C0 (-ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z.c)
 * Callees:
 *     ??1?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180027484 (--1-$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VIc.c)
 *     ?LockExclusive@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800298E8 (-LockExclusive@-$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03U_TlgReflectorTag_Param0IsProvid.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180046BA4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VIconCacheLogging@@@details@wil@@QEAAPEAVIconCacheLogging@@P6AXXZ@Z @ 0x180049E5C (-get@-$static_lazy@VIconCacheLogging@@@details@wil@@QEAAPEAVIconCacheLogging@@P6AXXZ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?ExtractFromOtherImagelist@CIconCache@@QEAAJPEAUIImageList2@@HHPEAPEAUHICON__@@@Z @ 0x180055424 (-ExtractFromOtherImagelist@CIconCache@@QEAAJPEAUIImageList2@@HHPEAPEAUHICON__@@@Z.c)
 *     ?ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z @ 0x1800558B4 (-ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z.c)
 *     SHDefExtractIconW @ 0x180056930 (SHDefExtractIconW.c)
 *     ?ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z @ 0x18007B29C (-ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180094E18 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     AddHashItem @ 0x1800A71D0 (AddHashItem.c)
 *     LookupItemInHashTable @ 0x1800A71F0 (LookupItemInHashTable.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800AFD34 (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ?ReportStopActivity@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x1800AFE2C (-ReportStopActivity@-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800B3964 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800C7658 (-reset@-$shared_object@V-$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     atexit @ 0x18010E124 (atexit.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x180119E3C (-zInternalRelatedId@-$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorT.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1801A0044 (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?SetStopResult@?$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x1801A2994 (-SetStopResult@-$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activi.c)
 *     ??1CIconCache@@AEAA@XZ @ 0x1802400C0 (--1CIconCache@@AEAA@XZ.c)
 */

__int64 __fastcall CIconCache::ExtractIconW(CIconCache *this, unsigned int i, UINT a3, int a4, HICON *phiconLarge)
{
  int v5; // esi
  int *v7; // rbx
  __int64 v8; // rbx
  __int64 v9; // rdi
  DWORD v10; // esi
  unsigned __int64 v11; // rbx
  signed __int64 j; // rcx
  _RTL_CRITICAL_SECTION *v13; // rax
  signed int IconW; // ebx
  PVOID ItemPtr; // r13
  struct _ITEMIDLIST_RELATIVE *v16; // rdi
  struct _HashTable **v17; // rdi
  __int64 v18; // xmm0_8
  char v19; // si
  const WCHAR *v20; // rbx
  const WCHAR *FileNameW; // rax
  __int64 v22; // rax
  WCHAR *v23; // rdx
  _RTL_CRITICAL_SECTION *v24; // rax
  __int64 v25; // rdx
  int v26; // r13d
  __int64 v27; // rcx
  int v28; // edx
  int v29; // ecx
  int v30; // edx
  int v31; // ecx
  int v32; // edx
  int v33; // eax
  int v34; // ecx
  UINT v35; // r8d
  int v36; // eax
  HICON v37; // rcx
  HICON v38; // r12
  _RTL_CRITICAL_SECTION *v39; // rax
  __int64 v40; // rcx
  int v41; // esi
  _RTL_CRITICAL_SECTION *v42; // rax
  volatile signed __int32 *v43; // rdx
  LPVOID v44; // rcx
  struct IImageList2 **v46; // rax
  CIconCache *v47; // rcx
  __int64 v48; // r9
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rax
  CIconCache *v52; // rcx
  __int64 v53; // r9
  signed int IconFromPidl; // eax
  const WCHAR *ExtensionW; // rax
  int v56; // eax
  int v57; // edx
  const GUID *v58; // rax
  REGHANDLE v59; // rcx
  HANDLE ProcessHeap; // rax
  _DWORD *v61; // rax
  signed __int64 v62; // rax
  signed int v63; // eax
  HICON v64; // rcx
  char v65; // di
  __int64 v66; // rdx
  void *v67; // rdi
  HANDLE v68; // rax
  HANDLE v69; // rax
  _QWORD *v70; // rax
  int v74; // [rsp+3Ch] [rbp-C4h] BYREF
  struct _ITEMIDLIST_RELATIVE *v75[2]; // [rsp+40h] [rbp-C0h] BYREF
  int iIndex[2]; // [rsp+50h] [rbp-B0h]
  DWORD CurrentThreadId; // [rsp+58h] [rbp-A8h] BYREF
  HICON hIcon; // [rsp+60h] [rbp-A0h] BYREF
  PSRWLOCK SRWLock; // [rsp+68h] [rbp-98h] BYREF
  LPVOID Context; // [rsp+70h] [rbp-90h] BYREF
  LPVOID v81; // [rsp+78h] [rbp-88h] BYREF
  BOOL fPending; // [rsp+80h] [rbp-80h] BYREF
  BOOL v83; // [rsp+84h] [rbp-7Ch] BYREF
  void **v84; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v85[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v86; // [rsp+A8h] [rbp-58h]
  DWORD v87; // [rsp+B0h] [rbp-50h]
  int *v88; // [rsp+B8h] [rbp-48h]
  int *v89; // [rsp+C0h] [rbp-40h]
  int v90; // [rsp+C8h] [rbp-38h] BYREF
  char v91; // [rsp+CCh] [rbp-34h]
  _BYTE v92[32]; // [rsp+D0h] [rbp-30h] BYREF
  int v93; // [rsp+F0h] [rbp-10h] BYREF
  const char *v94; // [rsp+F8h] [rbp-8h]
  LPVOID v95; // [rsp+100h] [rbp+0h]
  char v96; // [rsp+108h] [rbp+8h]
  __int64 v97; // [rsp+110h] [rbp+10h]
  _BYTE v98[144]; // [rsp+118h] [rbp+18h] BYREF
  LPVOID lpMem; // [rsp+1A8h] [rbp+A8h]
  __int64 v100; // [rsp+1B0h] [rbp+B0h]
  __int64 v101; // [rsp+1B8h] [rbp+B8h]
  void *v102; // [rsp+1C0h] [rbp+C0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+1D0h] [rbp+D0h] BYREF
  unsigned __int16 *v104; // [rsp+1E0h] [rbp+E0h] BYREF
  int v105; // [rsp+1E8h] [rbp+E8h]
  int v106; // [rsp+1ECh] [rbp+ECh]
  void *v107; // [rsp+1F0h] [rbp+F0h]
  int v108; // [rsp+1F8h] [rbp+F8h]
  int v109; // [rsp+1FCh] [rbp+FCh]
  DWORD *p_CurrentThreadId; // [rsp+200h] [rbp+100h]
  __int64 v111; // [rsp+208h] [rbp+108h]
  WCHAR DestStr[264]; // [rsp+210h] [rbp+110h] BYREF

  v85[1] = &v84;
  v88 = &v93;
  v5 = i;
  v89 = &v90;
  v94 = "ExtractIconW";
  *phiconLarge = 0LL;
  v85[0] = 0LL;
  v86 = 0LL;
  v87 = 0;
  v90 = 0;
  v91 = 0;
  v96 = 0;
  v93 = 0;
  v95 = 0LL;
  v97 = 1LL;
  lpMem = 0LL;
  memset_0(v98, 0, sizeof(v98));
  v7 = v89;
  v102 = 0LL;
  v100 = 0LL;
  v101 = 0LL;
  Context = 0LL;
  v84 = &IconCacheTelemetry::ExtractIconW::`vftable';
  if ( InitOnceBeginInitialize(&`IconCacheLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    Context = qword_18067B850;
    qword_18067B850[0] = &Shell32Logging::`vftable';
    qword_18067B868 = (struct _TlgProvider_t *)&`IconCacheLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_f05a07e40d1729db6cd35bb88e9864cb_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18067B850, qword_18067B868);
    InitOnceComplete(&`IconCacheLogging::Instance'::`2'::wrapper, 0, qword_18067B850);
  }
  if ( **((_DWORD **)Context + 1) > 5u )
    EtwEventActivityIdControl(3u, (LPGUID)(v7 + 2));
  else
    *((_QWORD *)v7 + 1) = 0LL;
  *v7 = 1;
  v81 = 0LL;
  if ( InitOnceBeginInitialize(&`IconCacheLogging::Instance'::`2'::wrapper, 0, &v83, &v81) && v83 )
  {
    v81 = qword_18067B850;
    qword_18067B850[0] = &Shell32Logging::`vftable';
    qword_18067B868 = (struct _TlgProvider_t *)&`IconCacheLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_f05a07e40d1729db6cd35bb88e9864cb_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18067B850, qword_18067B868);
    InitOnceComplete(&`IconCacheLogging::Instance'::`2'::wrapper, 0, qword_18067B850);
  }
  v8 = *((_QWORD *)v81 + 1);
  if ( *(_DWORD *)v8 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v111 = 4LL;
    v58 = (const GUID *)wil::ActivityBase<PostBootReminderLogger,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(&v84);
    *(_DWORD *)&EventDescriptor.Level = 261;
    v59 = *(_QWORD *)(v8 + 32);
    v104 = *(unsigned __int16 **)(v8 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1805E9C85 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    EventDescriptor.Keyword = 0LL;
    v105 = *v104;
    v107 = &unk_1805E9C90;
    v106 = 2;
    v108 = 40;
    v109 = 1;
    EtwEventWriteTransfer(v59, &EventDescriptor, (LPCGUID)(v89 + 2), v58, 3u, (PEVENT_DATA_DESCRIPTOR)&v104);
  }
  if ( !v87 )
  {
    v9 = wil::details::g_pThreadFailureCallbacks;
    if ( wil::details::g_pThreadFailureCallbacks )
    {
      v10 = GetCurrentThreadId();
      v11 = v10 % 0xAuLL;
      for ( j = *(_QWORD *)(v9 + 8 * v11); j; j = *(_QWORD *)(j + 16) )
      {
        if ( *(_DWORD *)(j + 8) == v10 )
          goto LABEL_16;
      }
      ProcessHeap = GetProcessHeap();
      v61 = HeapAlloc(ProcessHeap, 0, 0x18uLL);
      j = (signed __int64)v61;
      if ( v61 )
      {
        *(_QWORD *)v61 = 0LL;
        v61[2] = v10;
        *((_QWORD *)v61 + 2) = 0LL;
        _m_prefetchw((const void *)(v9 + 8 * v11));
        do
        {
          v62 = *(_QWORD *)(v9 + 8 * v11);
          *(_QWORD *)(j + 16) = v62;
        }
        while ( v62 != _InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 8 * v11), j, v62) );
LABEL_16:
        v5 = i;
        goto LABEL_17;
      }
      v5 = i;
    }
    j = 0LL;
LABEL_17:
    v85[0] = j;
    if ( j )
    {
      v86 = *(_QWORD *)j;
      *(_QWORD *)j = v85;
      v87 = GetCurrentThreadId();
    }
  }
  v13 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v13);
  _InterlockedAdd((volatile signed __int32 *)this + 18, 1u);
  IconW = -2147467259;
  ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 5), v5);
  if ( g_dwThreadExtracting == GetCurrentThreadId() )
    ++g_fPausedExtracting;
  v16 = 0LL;
  v75[0] = 0LL;
  v75[1] = 0LL;
  *(_QWORD *)iIndex = 0LL;
  if ( !ItemPtr )
    goto LABEL_98;
  IconW = 0;
  v17 = (struct _HashTable **)*((_QWORD *)this + 7);
  v18 = *((_QWORD *)ItemPtr + 2);
  v19 = _mm_cvtsi128_si32(*(__m128i *)ItemPtr);
  *(_OWORD *)v75 = *(_OWORD *)ItemPtr;
  *(_QWORD *)iIndex = v18;
  if ( (v19 & 3) == 1 )
  {
    v20 = (const WCHAR *)*((_QWORD *)ItemPtr + 1);
    FileNameW = PathFindFileNameW(v20);
    if ( StrCmpICW(FileNameW, L"shell32.dll") )
    {
      v22 = -1LL;
      do
        ++v22;
      while ( v20[v22] );
      if ( !LCMapStringW(0x400u, 0x100u, v20, v22 + 1, DestStr, 260) )
      {
        v16 = 0LL;
        goto LABEL_29;
      }
      v23 = DestStr;
    }
    else
    {
      v23 = (WCHAR *)L"shell32.dll";
    }
    v16 = (struct _ITEMIDLIST_RELATIVE *)AddHashItem(v17, v23);
LABEL_29:
    v75[1] = v16;
    IconW = v16 == 0LL ? 0x8007000E : 0;
    goto LABEL_30;
  }
  if ( (v19 & 3) == 2 )
  {
    v63 = SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)ItemPtr + 1), &v75[1]);
    v16 = v75[1];
    IconW = v63;
LABEL_98:
    v19 = (char)v75[0];
    goto LABEL_30;
  }
  v16 = v75[1];
LABEL_30:
  v24 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v24);
  v26 = iIndex[0];
  if ( IconW >= 0 )
  {
    v27 = ((__int64)v75[0] & 3) - 1;
    if ( ((__int64)v75[0] & 3) == 1 )
    {
      if ( v16 )
      {
        v28 = (LOWORD(v75[0]) >> 4) & 1 | 0x200;
        if ( ((__int64)v75[0] & 0x20) == 0 )
          v28 = (LOWORD(v75[0]) >> 4) & 1;
        v29 = v28 | 0x400;
        if ( ((__int64)v75[0] & 0x40) == 0 )
          v29 = v28;
        v30 = v29 | 0x20;
        if ( ((__int64)v75[0] & 0x82) != 0 )
          v30 = v29;
        v31 = v30 | 0x800;
        if ( ((__int64)v75[0] & 0x100) == 0 )
          v31 = v30;
        v32 = v31 | 0x2000;
        if ( ((__int64)v75[0] & 0x400) == 0 )
          v32 = v31;
        v33 = v32 | 0x1000;
        if ( ((__int64)v75[0] & 0x200) == 0 )
          v33 = v32;
        v34 = v33 | 0x100;
        if ( !a4 )
          v34 = v33;
        v35 = v34 | 8;
        if ( SLOBYTE(v75[0]) < 0 )
          v35 = v34;
        IconW = SHDefExtractIconW((LPCWSTR)v16, iIndex[0], v35, phiconLarge, 0LL, a3);
      }
      v36 = a4;
      if ( a4 )
        goto LABEL_80;
      if ( IconW != 1 )
        goto LABEL_52;
    }
    else
    {
      v27 = ((__int64)v75[0] & 3) - 2;
      if ( ((__int64)v75[0] & 3) == 2 )
      {
        if ( !v16 )
          goto LABEL_79;
        IconFromPidl = ExtractIconFromPidl((LPCITEMIDLIST)v16, HIWORD(iIndex[0]), phiconLarge, a3, a4);
        goto LABEL_78;
      }
      if ( ((__int64)v75[0] & 3) != 3 )
        goto LABEL_79;
    }
    v46 = (struct IImageList2 **)Global_WindowsStorage_Untyped_rgshil(v27, v25);
    IconW = CIconCache::ExtractFromOtherImagelist(v47, *v46, i, v48, phiconLarge);
    if ( IconW < 0 )
    {
      v51 = Global_WindowsStorage_Untyped_rgshil(v50, v49);
      IconFromPidl = CIconCache::ExtractFromOtherImagelist(v52, *(struct IImageList2 **)(v51 + 8), i, v53, phiconLarge);
LABEL_78:
      IconW = IconFromPidl;
    }
  }
LABEL_79:
  v36 = a4;
LABEL_80:
  if ( IconW == 1 )
    IconW = -2147467259;
LABEL_52:
  if ( IconW < 0 )
  {
    if ( !v36 )
    {
      if ( ((__int64)v75[0] & 3) != 1
        || v26
        || SLOBYTE(v75[0]) >= 0
        || (ExtensionW = PathFindExtensionW((LPCWSTR)v16),
            v56 = CompareStringOrdinal(ExtensionW, -1, L".exe", -1, 1),
            v57 = -15,
            v56 != 2) )
      {
        v57 = -2;
      }
      IconW = SHDefExtractIconW(L"imageres.dll", v57, 0, phiconLarge, 0LL, a3);
      if ( IconW >= 0 )
        IconW = 1;
    }
  }
  else
  {
    v37 = *phiconLarge;
    hIcon = 0LL;
    IconW = ApplyIconStamp(v37, (unsigned __int16)v75[0], &hIcon);
    if ( IconW < 0 )
    {
      DestroyIcon(*phiconLarge);
      v64 = hIcon;
      *phiconLarge = 0LL;
      if ( v64 )
        DestroyIcon(v64);
    }
    else
    {
      v38 = hIcon;
      if ( hIcon )
      {
        DestroyIcon(*phiconLarge);
        *phiconLarge = v38;
      }
    }
  }
  v39 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v39);
  v40 = *((_QWORD *)this + 7);
  v41 = (v19 & 3) - 1;
  if ( v41 )
  {
    if ( v41 == 1 )
      CoTaskMemFree(v16);
  }
  else if ( v40 && v16 )
  {
    LookupItemInHashTable(v40, v16, 2LL);
  }
  if ( g_dwThreadExtracting == GetCurrentThreadId() )
    --g_fPausedExtracting;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 18, 0xFFFFFFFF) == 1 )
  {
    CIconCache::~CIconCache(this);
    CZeroInitNew::operator delete(this);
  }
  v42 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v42);
  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&v84, (unsigned int)IconW);
  v43 = (volatile signed __int32 *)v102;
  v84 = &IconCacheTelemetry::ExtractIconW::`vftable';
  if ( !v102 )
    goto LABEL_65;
  wil::ActivityBase<ShellExecuteProvider,0,0,4,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)&v84,
    &SRWLock);
  v43 = (volatile signed __int32 *)v102;
  if ( v102 && *(_DWORD *)v102 == 1 )
  {
    v65 = 1;
  }
  else
  {
    v65 = 0;
    wil::details::shared_object<wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v102);
    v43 = (volatile signed __int32 *)v102;
  }
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
    v43 = (volatile signed __int32 *)v102;
  }
  if ( v65 )
  {
LABEL_65:
    if ( *v89 == 1 )
    {
      v74 = v89[21];
      v66 = 2147942974LL;
      if ( v74 < 0 )
        v66 = (unsigned int)v74;
      wil::ActivityBase<LibraryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LibraryLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        v89,
        v66,
        &v74);
      wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        &v84,
        (unsigned int)v74);
      v43 = (volatile signed __int32 *)v102;
    }
  }
  if ( v43 )
  {
    if ( _InterlockedExchangeAdd(v43, 0xFFFFFFFF) == 1 )
    {
      v67 = v102;
      if ( v102 )
      {
        wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>((_DWORD *)v102 + 2);
        CZeroInitNew::operator delete(v67);
      }
    }
    v102 = 0LL;
  }
  v44 = lpMem;
  if ( lpMem )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)lpMem, 0xFFFFFFFF) == 1 )
    {
      v68 = GetProcessHeap();
      HeapFree(v68, 0, lpMem);
    }
    lpMem = 0LL;
    v100 = 0LL;
  }
  if ( v96 )
  {
    v69 = GetProcessHeap();
    HeapFree(v69, 0, v95);
    v96 = 0;
  }
  v95 = 0LL;
  if ( v90 == 1 )
  {
    v90 = 2;
    v70 = wil::details::static_lazy<IconCacheLogging>::get(
            (__int64)v44,
            lambda_f05a07e40d1729db6cd35bb88e9864cb_::_lambda_invoker_cdecl_);
    _TlgWriteActivityAutoStop<0,5>(v70[1], v92);
  }
  v90 = 3;
  if ( v87 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v85);
  return (unsigned int)IconW;
}
