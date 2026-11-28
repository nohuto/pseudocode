/*
 * XREFs of ?Initialize@CIconCache@@QEAAJXZ @ 0x180044214
 * Callers:
 *     IconCacheCreate @ 0x1800BACDC (IconCacheCreate.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1InitializeCache@IconCacheTelemetry@@QEAA@XZ @ 0x18002711C (--1InitializeCache@IconCacheTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@InitializeCache@IconCacheTelemetry@@QEAAXXZ @ 0x180027148 (-StartActivity@InitializeCache@IconCacheTelemetry@@QEAAXXZ.c)
 *     DSA_Create @ 0x18002E700 (DSA_Create.c)
 *     ?ICSparseCallback_CreateInstance@@YAJPEAVCIconCache@@PEAUIImageList2@@IAEBU_GUID@@PEAPEAX@Z @ 0x180043E8C (-ICSparseCallback_CreateInstance@@YAJPEAVCIconCache@@PEAUIImageList2@@IAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18004AB0C (--0-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_SetLayerImageListCallback@CIconCache@@AEAAJXZ @ 0x180088BBC (-_SetLayerImageListCallback@CIconCache@@AEAAJXZ.c)
 *     ?_SetImageListCallback@CIconCache@@AEAAJPEAUIImageList2@@I@Z @ 0x180088C34 (-_SetImageListCallback@CIconCache@@AEAAJPEAUIImageList2@@I@Z.c)
 *     CreateHashItemTable @ 0x1800A7104 (CreateHashItemTable.c)
 *     LookupItemInHashTable @ 0x1800A71F0 (LookupItemInHashTable.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800AFD34 (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ?Initialize@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJXZ @ 0x1800C08E4 (-Initialize@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconCache::Initialize(CIconCache *this)
{
  __int64 HashItemTable; // rax
  __int64 v3; // rax
  HDSA v4; // rax
  int v5; // eax
  int v6; // ebx
  int v7; // eax
  __int64 v8; // rdx
  void *v9; // rcx
  int v10; // esi
  __int64 v11; // r14
  __int64 v12; // rax
  struct IImageList2 *v13; // r15
  const struct _GUID *v14; // r9
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // rbx
  int v20; // eax
  __int64 v21; // rbx
  __int64 v22; // rdx
  unsigned __int64 v23; // r9
  __int64 v24; // rdx
  int ppv; // [rsp+28h] [rbp-E0h]
  __int64 v26; // [rsp+38h] [rbp-D0h] BYREF
  void *v27; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v28[40]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v28);
  v28[0] = &IconCacheTelemetry::InitializeCache::`vftable';
  IconCacheTelemetry::InitializeCache::StartActivity((IconCacheTelemetry::InitializeCache *)v28);
  HashItemTable = CreateHashItemTable();
  *((_QWORD *)this + 7) = HashItemTable;
  if ( !HashItemTable )
  {
    v6 = -2147024882;
    v22 = 1461LL;
    goto LABEL_32;
  }
  v3 = LookupItemInHashTable(HashItemTable, L"shell32.dll", 1LL);
  *((_QWORD *)this + 8) = v3;
  if ( !v3 )
  {
    v6 = -2147024882;
    v22 = 1464LL;
    goto LABEL_32;
  }
  v4 = g_pfn_DSA_Create(24, 8);
  *((_QWORD *)this + 5) = v4;
  if ( !v4 )
  {
    v6 = -2147024882;
    v22 = 1466LL;
    goto LABEL_32;
  }
  v5 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Initialize((char *)this + 8);
  v6 = v5;
  if ( v5 < 0 )
  {
    v23 = (unsigned int)v5;
    v22 = 1467LL;
    goto LABEL_33;
  }
  v7 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Initialize((char *)this + 24);
  v6 = v7;
  if ( v7 < 0 )
  {
    v23 = (unsigned int)v7;
    v22 = 1468LL;
    goto LABEL_33;
  }
  v10 = 0;
  v11 = 0LL;
  while ( v10 == 4 )
  {
    v16 = CIconCache::_SetLayerImageListCallback(this);
    v6 = v16;
    if ( v16 < 0 )
    {
      v23 = (unsigned int)v16;
      v22 = 1476LL;
      goto LABEL_33;
    }
    v26 = 0LL;
    v19 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(Global_WindowsStorage_Untyped_rgshil(v18, v17) + 32);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
    v20 = (**v19)(v19, &GUID_5a849419_bda3_4a7a_8e89_115f51917094, &v26);
    v6 = v20;
    if ( v20 < 0 )
    {
      v24 = 1479LL;
      goto LABEL_29;
    }
    v21 = v26;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 10);
    v20 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, char *))(*(_QWORD *)v21 + 32LL))(
            v21,
            0LL,
            &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
            (char *)this + 80);
    v6 = v20;
    if ( v20 < 0 )
    {
      v24 = 1480LL;
      goto LABEL_29;
    }
    v20 = CIconCache::_SetImageListCallback(this, *((struct IImageList2 **)this + 10), 4u);
    v6 = v20;
    if ( v20 < 0 )
    {
      v24 = 1481LL;
LABEL_29:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v24,
        (unsigned int)"shell\\shell32\\iconcache.cpp",
        (const char *)(unsigned int)v20,
        ppv);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
      goto LABEL_15;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
LABEL_13:
    ++v10;
    v11 += 8LL;
    if ( v10 >= 6 )
    {
      wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v28, 0LL);
      v6 = 0;
      goto LABEL_15;
    }
  }
  v12 = Global_WindowsStorage_Untyped_rgshil(v9, v8);
  v27 = 0LL;
  v13 = *(struct IImageList2 **)(v11 + v12);
  v6 = ICSparseCallback_CreateInstance(this, v13, v10, v14, &v27);
  if ( v6 >= 0 )
    v6 = ((__int64 (__fastcall *)(struct IImageList2 *, void *))v13->lpVtbl->SetCallback)(v13, v27);
  v9 = v27;
  if ( v27 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 16LL))(v27);
  if ( v6 >= 0 )
    goto LABEL_13;
  v22 = 1485LL;
LABEL_32:
  v23 = (unsigned int)v6;
LABEL_33:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v22,
    (unsigned int)"shell\\shell32\\iconcache.cpp",
    (const char *)v23,
    ppv);
LABEL_15:
  IconCacheTelemetry::InitializeCache::~InitializeCache((IconCacheTelemetry::InitializeCache *)v28);
  return (unsigned int)v6;
}
