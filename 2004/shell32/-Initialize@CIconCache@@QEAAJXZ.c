/*
 * XREFs of ?Initialize@CIconCache@@QEAAJXZ @ 0x18003C0A8
 * Callers:
 *     IconCacheCreate @ 0x18003BE1C (IconCacheCreate.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_SetLayerImageListCallback@CIconCache@@AEAAJXZ @ 0x18003BEE8 (-_SetLayerImageListCallback@CIconCache@@AEAAJXZ.c)
 *     ?_SetImageListCallback@CIconCache@@AEAAJPEAUIImageList2@@I@Z @ 0x18003BF60 (-_SetImageListCallback@CIconCache@@AEAAJPEAUIImageList2@@I@Z.c)
 *     ?Initialize@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJXZ @ 0x18003C3F0 (-Initialize@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJXZ.c)
 *     ??1InitializeCache@IconCacheTelemetry@@QEAA@XZ @ 0x18003C5B4 (--1InitializeCache@IconCacheTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@InitializeCache@IconCacheTelemetry@@QEAAXXZ @ 0x18003C8C8 (-StartActivity@InitializeCache@IconCacheTelemetry@@QEAAXXZ.c)
 *     CreateHashItemTable @ 0x18003CE6C (CreateHashItemTable.c)
 *     LookupItemInHashTable @ 0x18003CF50 (LookupItemInHashTable.c)
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18005EE90 (--0-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     DSA_Create @ 0x180097150 (DSA_Create.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18009B454 (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _CxxThrowException_0 @ 0x18012BF0F (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?Release@CIconCache@@UEAAKXZ @ 0x18026CC60 (-Release@CIconCache@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CIconCache::Initialize(CIconCache *this)
{
  __int64 HashItemTable; // rax
  __int64 v3; // rax
  HDSA v4; // rax
  int v5; // eax
  HRESULT v6; // ebx
  int v7; // eax
  const struct _GUID *v8; // rdx
  void *v9; // rcx
  int v10; // r14d
  __int64 v11; // r15
  __int64 v12; // r12
  HANDLE ProcessHeap; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rdi
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v21)(_QWORD, GUID *, __int64 *); // rbx
  int v22; // eax
  __int64 v23; // rbx
  __int64 (__fastcall *v24)(__int64, _QWORD, GUID *, char *); // rdi
  const struct _GUID *v25; // r9
  __int64 v26; // rdx
  unsigned __int64 v27; // r9
  __int64 v28; // rdx
  int v29; // [rsp+20h] [rbp-E0h]
  _QWORD pExceptionObject[3]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v31; // [rsp+50h] [rbp-B0h] BYREF
  int v32; // [rsp+58h] [rbp-A8h] BYREF
  int v33; // [rsp+5Ch] [rbp-A4h] BYREF
  void *ppv; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v35[40]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    v35,
    "InitializeCache");
  v35[0] = &IconCacheTelemetry::InitializeCache::`vftable';
  IconCacheTelemetry::InitializeCache::StartActivity((IconCacheTelemetry::InitializeCache *)v35);
  HashItemTable = CreateHashItemTable();
  *((_QWORD *)this + 7) = HashItemTable;
  if ( !HashItemTable )
  {
    v6 = -2147024882;
    v26 = 1461LL;
    goto LABEL_37;
  }
  v3 = LookupItemInHashTable(HashItemTable, L"shell32.dll", 1LL);
  *((_QWORD *)this + 8) = v3;
  if ( !v3 )
  {
    v6 = -2147024882;
    v26 = 1464LL;
    goto LABEL_37;
  }
  v4 = g_pfn_DSA_Create(24, 8);
  *((_QWORD *)this + 5) = v4;
  if ( !v4 )
  {
    v6 = -2147024882;
    v26 = 1466LL;
    goto LABEL_37;
  }
  v5 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Initialize((char *)this + 8);
  v6 = v5;
  if ( v5 < 0 )
  {
    v27 = (unsigned int)v5;
    v26 = 1467LL;
    goto LABEL_38;
  }
  v7 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Initialize((char *)this + 24);
  v6 = v7;
  if ( v7 < 0 )
  {
    v27 = (unsigned int)v7;
    v26 = 1468LL;
    goto LABEL_38;
  }
  v10 = 0;
  v11 = 0LL;
  while ( v10 == 4 )
  {
    v17 = CIconCache::_SetLayerImageListCallback(this, v8);
    v6 = v17;
    if ( v17 < 0 )
    {
      v27 = (unsigned int)v17;
      v26 = 1476LL;
      goto LABEL_38;
    }
    v31 = 0LL;
    v20 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(Global_WindowsStorage_Untyped_rgshil(v19, v18) + 32);
    v21 = **v20;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
    v22 = v21(v20, &GUID_5a849419_bda3_4a7a_8e89_115f51917094, &v31);
    v6 = v22;
    if ( v22 < 0 )
    {
      v28 = 1479LL;
      goto LABEL_34;
    }
    v23 = v31;
    v24 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, char *))(*(_QWORD *)v31 + 32LL);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 10);
    v22 = v24(v23, 0LL, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, (char *)this + 80);
    v6 = v22;
    if ( v22 < 0 )
    {
      v28 = 1480LL;
      goto LABEL_34;
    }
    v22 = CIconCache::_SetImageListCallback(this, *((struct IImageList2 **)this + 10), 4u, v25);
    v6 = v22;
    if ( v22 < 0 )
    {
      v28 = 1481LL;
LABEL_34:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v28,
        (unsigned int)"shell\\shell32\\iconcache.cpp",
        (const char *)(unsigned int)v22,
        v29);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
      goto LABEL_20;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
LABEL_18:
    ++v10;
    v11 += 8LL;
    if ( v10 >= 6 )
    {
      wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v35, 0LL);
      v6 = 0;
      goto LABEL_20;
    }
  }
  v12 = *(_QWORD *)(v11 + Global_WindowsStorage_Untyped_rgshil(v9, v8));
  ppv = 0LL;
  ProcessHeap = GetProcessHeap();
  v14 = HeapAlloc(ProcessHeap, 8u, 0x30uLL);
  v15 = v14;
  if ( !v14 )
  {
    pExceptionObject[2] = 0LL;
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &std::bad_alloc::`vftable';
    throw (std::bad_alloc *)pExceptionObject;
  }
  *v14 = &CSparseCallback::`vftable'{for `IImageListSparseCallback'};
  v14[1] = &CSparseCallback::`vftable'{for `IPersistStream'};
  *((_DWORD *)v14 + 4) = 1;
  v14[3] = this;
  *((_DWORD *)v14 + 8) = v10;
  _InterlockedIncrement((volatile signed __int32 *)this + 18);
  v6 = (*(__int64 (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v12 + 128LL))(v12, &v32, &v33);
  if ( v6 >= 0 )
  {
    *((_DWORD *)v15 + 9) = v32;
    *((_DWORD *)v15 + 10) = v33;
    v6 = QISearch(v15, &`CSparseCallback::QueryInterface'::`2'::qit, &GUID_00000000_0000_0000_c000_000000000046, &ppv);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v15 + 4, 0xFFFFFFFF) == 1 )
  {
    *v15 = &CSparseCallback::`vftable'{for `IImageListSparseCallback'};
    v15[1] = &CSparseCallback::`vftable'{for `IPersistStream'};
    CIconCache::Release((CIconCache *)v15[3]);
    CZeroInitNew::operator delete(v15, (const struct std::nothrow_t *)0x30);
  }
  if ( v6 >= 0 )
    v6 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v12 + 280LL))(v12, ppv);
  v9 = ppv;
  if ( ppv )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( v6 >= 0 )
    goto LABEL_18;
  v26 = 1485LL;
LABEL_37:
  v27 = (unsigned int)v6;
LABEL_38:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v26,
    (unsigned int)"shell\\shell32\\iconcache.cpp",
    (const char *)v27,
    v29);
LABEL_20:
  IconCacheTelemetry::InitializeCache::~InitializeCache((IconCacheTelemetry::InitializeCache *)v35);
  return (unsigned int)v6;
}
