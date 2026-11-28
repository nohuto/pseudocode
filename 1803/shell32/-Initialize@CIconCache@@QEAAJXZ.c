/*
 * XREFs of ?Initialize@CIconCache@@QEAAJXZ @ 0x18005EE1C
 * Callers:
 *     IconCacheCreate @ 0x180091670 (IconCacheCreate.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18005BED0 (--0-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEA.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18005BF6C (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ?Initialize@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJXZ @ 0x18005D7EC (-Initialize@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJXZ.c)
 *     ?_SetImageListCallback@CIconCache@@AEAAJPEAUIImageList2@@I@Z @ 0x18005F01C (-_SetImageListCallback@CIconCache@@AEAAJPEAUIImageList2@@I@Z.c)
 *     ?_SetLayerImageListCallback@CIconCache@@AEAAJXZ @ 0x18005F090 (-_SetLayerImageListCallback@CIconCache@@AEAAJXZ.c)
 *     LookupItemInHashTable @ 0x18005F4A0 (LookupItemInHashTable.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StartActivity@InitializeCache@IconCacheTelemetry@@QEAAXXZ @ 0x1800902E4 (-StartActivity@InitializeCache@IconCacheTelemetry@@QEAAXXZ.c)
 *     ??1InitializeCache@IconCacheTelemetry@@QEAA@XZ @ 0x18009039C (--1InitializeCache@IconCacheTelemetry@@QEAA@XZ.c)
 *     DSA_Create @ 0x1800945D0 (DSA_Create.c)
 *     CreateHashItemTable @ 0x18009E85C (CreateHashItemTable.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconCache::Initialize(CIconCache *this)
{
  __int64 HashItemTable; // rax
  __int64 v3; // rax
  HDSA v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  signed int v9; // esi
  __int64 v10; // r14
  __int64 v11; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 (__fastcall ***v15)(_QWORD, GUID *, _QWORD *); // rbx
  int v16; // eax
  __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // r9
  __int64 v20; // rdx
  _QWORD v21[2]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v22[40]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v22,
    (__int64)"InitializeCache");
  v22[0] = &IconCacheTelemetry::InitializeCache::`vftable';
  IconCacheTelemetry::InitializeCache::StartActivity((IconCacheTelemetry::InitializeCache *)v22);
  HashItemTable = CreateHashItemTable();
  *((_QWORD *)this + 7) = HashItemTable;
  if ( !HashItemTable )
  {
    v6 = -2147024882;
    v18 = 1461LL;
    v19 = 2147942414LL;
    goto LABEL_29;
  }
  v3 = LookupItemInHashTable(HashItemTable, L"shell32.dll", 1LL);
  *((_QWORD *)this + 8) = v3;
  if ( !v3 )
  {
    v6 = -2147024882;
    v18 = 1464LL;
    v19 = 2147942414LL;
    goto LABEL_29;
  }
  v4 = g_pfn_DSA_Create(24, 8);
  *((_QWORD *)this + 5) = v4;
  if ( !v4 )
  {
    v6 = -2147024882;
    v18 = 1466LL;
    v19 = 2147942414LL;
    goto LABEL_29;
  }
  v5 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Initialize((HDSA *)this + 1);
  v6 = v5;
  if ( v5 < 0 )
  {
    v18 = 1467LL;
    goto LABEL_28;
  }
  v5 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Initialize((HDSA *)this + 3);
  v6 = v5;
  if ( v5 < 0 )
  {
    v18 = 1468LL;
    goto LABEL_28;
  }
  v9 = 0;
  v10 = 0LL;
  while ( v9 == 4 )
  {
    v5 = CIconCache::_SetLayerImageListCallback(this);
    v6 = v5;
    if ( v5 < 0 )
    {
      v18 = 1476LL;
      goto LABEL_28;
    }
    v21[0] = 0LL;
    v15 = *(__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))(Global_WindowsStorage_Untyped_rgshil(v14, v13) + 32);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v21);
    v16 = (**v15)(v15, &GUID_5a849419_bda3_4a7a_8e89_115f51917094, v21);
    v6 = v16;
    if ( v16 < 0 )
    {
      v20 = 1479LL;
      goto LABEL_25;
    }
    v17 = v21[0];
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((char *)this + 80);
    v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, char *))(*(_QWORD *)v17 + 32LL))(
            v17,
            0LL,
            &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
            (char *)this + 80);
    v6 = v16;
    if ( v16 < 0 )
    {
      v20 = 1480LL;
      goto LABEL_25;
    }
    v16 = CIconCache::_SetImageListCallback(this, *((struct IImageList2 **)this + 10), 4u);
    v6 = v16;
    if ( v16 < 0 )
    {
      v20 = 1481LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (__int64)"shell\\shell32\\iconcache.cpp",
        (const char *)(unsigned int)v16);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v21);
      goto LABEL_11;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v21);
LABEL_9:
    ++v9;
    v10 += 8LL;
    if ( v9 >= 6 )
    {
      wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v22, 0);
      v6 = 0;
      goto LABEL_11;
    }
  }
  v11 = Global_WindowsStorage_Untyped_rgshil(v8, v7);
  v5 = CIconCache::_SetImageListCallback(this, *(struct IImageList2 **)(v10 + v11), v9);
  v6 = v5;
  if ( v5 >= 0 )
    goto LABEL_9;
  v18 = 1485LL;
LABEL_28:
  v19 = (unsigned int)v5;
LABEL_29:
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v18, (__int64)"shell\\shell32\\iconcache.cpp", (const char *)v19);
LABEL_11:
  IconCacheTelemetry::InitializeCache::~InitializeCache((IconCacheTelemetry::InitializeCache *)v22);
  return v6;
}
