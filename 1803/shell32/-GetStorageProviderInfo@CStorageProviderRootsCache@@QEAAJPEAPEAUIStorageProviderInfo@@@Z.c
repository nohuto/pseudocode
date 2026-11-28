/*
 * XREFs of ?GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z @ 0x18004C6B4
 * Callers:
 *     ?EnumerateStorageProviders@CSyncRootManagerCache@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18004B6C8 (-EnumerateStorageProviders@CSyncRootManagerCache@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x18004BF60 (-GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGP.c)
 *     ?GetHandlerFromPathHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18036FA50 (-GetHandlerFromPathHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetHandlerHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18036FBBC (-GetHandlerHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBGPEAPEAUIStorageProviderInfo@@@Z @ 0x180370FC8 (-GetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBGPEAPEAUIStorageProviderInfo@@@Z.c)
 *     ?GetStorageProviderPathFromContentUri@CSyncRootManagerCache@@QEAAJPEBGPEAPEAG@Z @ 0x180371274 (-GetStorageProviderPathFromContentUri@CSyncRootManagerCache@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?TryGetCustomStateHandler@CSyncRootManagerCache@@AEAAJPEAVCStorageProviderRootsCache@@PEAU_GUID@@PEAPEAUIStorageProviderItemPropertySource@Provider@Storage@Windows@@@Z @ 0x180374888 (-TryGetCustomStateHandler@CSyncRootManagerCache@@AEAAJPEAVCStorageProviderRootsCache@@PEAU_GUID@.c)
 * Callees:
 *     ?CStorageProviderInfo_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180023A9C (-CStorageProviderInfo_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetNamespaceClsid@CStorageProviderInfo@@UEAAJAEBU_GUID@@@Z @ 0x180026860 (-SetNamespaceClsid@CStorageProviderInfo@@UEAAJAEBU_GUID@@@Z.c)
 *     ?SetProviderAUMID@CStorageProviderInfo@@UEAAJPEBG@Z @ 0x180026870 (-SetProviderAUMID@CStorageProviderInfo@@UEAAJPEBG@Z.c)
 *     ?SetUriHandlerClsid@CStorageProviderInfo@@UEAAJAEBU_GUID@@@Z @ 0x1800268F0 (-SetUriHandlerClsid@CStorageProviderInfo@@UEAAJAEBU_GUID@@@Z.c)
 *     ?SetRecycleBinUrl@CStorageProviderInfo@@UEAAJPEBG@Z @ 0x180026900 (-SetRecycleBinUrl@CStorageProviderInfo@@UEAAJPEBG@Z.c)
 *     ?SetExtendedPropertiesHandlerClsid@CStorageProviderInfo@@UEAAJAEBU_GUID@@@Z @ 0x180026930 (-SetExtendedPropertiesHandlerClsid@CStorageProviderInfo@@UEAAJAEBU_GUID@@@Z.c)
 *     ?SetProtectionMode@CStorageProviderInfo@@UEAAJPEBG@Z @ 0x180026940 (-SetProtectionMode@CStorageProviderInfo@@UEAAJPEBG@Z.c)
 *     ?SetFlags@CStorageProviderInfo@@UEAAJW4STORAGE_PROVIDER_INFO_FLAGS@@0@Z @ 0x180026970 (-SetFlags@CStorageProviderInfo@@UEAAJW4STORAGE_PROVIDER_INFO_FLAGS@@0@Z.c)
 *     ?SetCustomStateHandlerClsid@CStorageProviderInfo@@UEAAJAEBU_GUID@@@Z @ 0x180026990 (-SetCustomStateHandlerClsid@CStorageProviderInfo@@UEAAJAEBU_GUID@@@Z.c)
 *     ?SetThumbnailProviderClsid@CStorageProviderInfo@@UEAAJAEBU_GUID@@@Z @ 0x1800269A0 (-SetThumbnailProviderClsid@CStorageProviderInfo@@UEAAJAEBU_GUID@@@Z.c)
 *     ?SetHandlerClsid@CStorageProviderInfo@@UEAAJAEBU_GUID@@@Z @ 0x180026A20 (-SetHandlerClsid@CStorageProviderInfo@@UEAAJAEBU_GUID@@@Z.c)
 *     ?SetBannerHandlerClsid@CStorageProviderInfo@@UEAAJAEBU_GUID@@@Z @ 0x180026A30 (-SetBannerHandlerClsid@CStorageProviderInfo@@UEAAJAEBU_GUID@@@Z.c)
 *     ?SetIconResource@CStorageProviderInfo@@UEAAJPEBG@Z @ 0x180026A40 (-SetIconResource@CStorageProviderInfo@@UEAAJPEBG@Z.c)
 *     ?SetDisplayNameResource@CStorageProviderInfo@@UEAAJPEBG@Z @ 0x180026A50 (-SetDisplayNameResource@CStorageProviderInfo@@UEAAJPEBG@Z.c)
 *     ?SetFullProviderAndUserAndAccountIdentifier@CStorageProviderInfo@@UEAAJPEBG@Z @ 0x180026BA0 (-SetFullProviderAndUserAndAccountIdentifier@CStorageProviderInfo@@UEAAJPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18002823C (-InternalRelease@-$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetContextMenuVerbsHelper@CStorageProviderRootsCache@@AEAAJPEAUIStorageProviderInfo@@@Z @ 0x18004CA2C (-SetContextMenuVerbsHelper@CStorageProviderRootsCache@@AEAAJPEAUIStorageProviderInfo@@@Z.c)
 *     ?SetIconOverlayHandlerClsidArrayHelper@CStorageProviderRootsCache@@AEAAJPEAUIStorageProviderInfo@@@Z @ 0x18004CB18 (-SetIconOverlayHandlerClsidArrayHelper@CStorageProviderRootsCache@@AEAAJPEAUIStorageProviderInfo.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CStorageProviderRootsCache::GetStorageProviderInfo(
        const unsigned __int16 **this,
        struct IStorageProviderInfo **a2)
{
  const struct _GUID *v4; // rcx
  int Instance; // eax
  unsigned int v6; // ebx
  __int64 (__fastcall *v7)(CStorageProviderInfo *, const unsigned __int16 *); // rax
  const unsigned __int16 *v8; // rdx
  int v9; // eax
  const unsigned __int16 *v10; // rdx
  __int64 (__fastcall *v11)(CStorageProviderInfo *, const unsigned __int16 *); // rax
  int v12; // eax
  const unsigned __int16 *v13; // rdx
  __int64 (__fastcall *v14)(CStorageProviderInfo *, const unsigned __int16 *); // rax
  int v15; // eax
  __int64 v16; // r8
  __int64 (__fastcall *v17)(__int64, int, int); // rax
  int v18; // eax
  const struct _GUID *v19; // rdx
  __int64 (__fastcall *v20)(struct _GUID *, const struct _GUID *); // rax
  int v21; // eax
  const struct _GUID *v22; // rdx
  __int64 (__fastcall *v23)(struct _GUID *, const struct _GUID *); // rax
  int v24; // eax
  const struct _GUID *v25; // rdx
  __int64 (__fastcall *v26)(struct _GUID *, const struct _GUID *); // rax
  int v27; // eax
  const struct _GUID *v28; // rdx
  __int64 (__fastcall *v29)(struct _GUID *, const struct _GUID *); // rax
  int v30; // eax
  const struct _GUID *v31; // rdx
  __int64 (__fastcall *v32)(struct _GUID *, const struct _GUID *); // rax
  int v33; // eax
  const unsigned __int16 *v34; // rdx
  __int64 (__fastcall *v35)(CStorageProviderInfo *, const unsigned __int16 *); // rax
  int v36; // eax
  const unsigned __int16 *v37; // rdx
  __int64 (__fastcall *v38)(CStorageProviderInfo *, const unsigned __int16 *); // rax
  int v39; // eax
  const unsigned __int16 *v40; // rdx
  __int64 (__fastcall *v41)(CStorageProviderInfo *, const unsigned __int16 *); // rax
  int v42; // eax
  const struct _GUID *v43; // rdx
  __int64 (__fastcall *v44)(struct _GUID *, const struct _GUID *); // rax
  int v45; // eax
  const struct _GUID *v46; // rdx
  __int64 (__fastcall *v47)(struct _GUID *, const struct _GUID *); // rax
  int v48; // eax
  CStorageProviderInfo *v49; // rcx
  __int64 v51; // rdx
  unsigned __int64 v52; // r9
  CStorageProviderInfo *v53; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]

  *a2 = 0LL;
  v53 = 0LL;
  Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease((__int64 *)&v53);
  Instance = CStorageProviderInfo_CreateInstance(v4, (void **)&v53);
  v6 = Instance;
  if ( Instance < 0 )
  {
    v51 = 1473LL;
LABEL_81:
    v52 = (unsigned int)Instance;
    goto LABEL_82;
  }
  v7 = *(__int64 (__fastcall **)(CStorageProviderInfo *, const unsigned __int16 *))(*(_QWORD *)v53 + 32LL);
  v8 = *this;
  if ( v7 == CStorageProviderInfo::SetFullProviderAndUserAndAccountIdentifier )
    v9 = CStorageProviderInfo::SetFullProviderAndUserAndAccountIdentifier(v53, v8);
  else
    v9 = v7(v53, v8);
  v6 = v9;
  if ( v9 < 0 )
  {
    v52 = (unsigned int)v9;
    v51 = 1474LL;
LABEL_82:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v51,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)v52);
    goto LABEL_49;
  }
  v10 = this[3];
  v11 = *(__int64 (__fastcall **)(CStorageProviderInfo *, const unsigned __int16 *))(*(_QWORD *)v53 + 72LL);
  if ( v11 == CStorageProviderInfo::SetDisplayNameResource )
    v12 = CStorageProviderInfo::SetDisplayNameResource(v53, v10);
  else
    v12 = v11(v53, v10);
  v6 = v12;
  if ( v12 < 0 )
  {
    v52 = (unsigned int)v12;
    v51 = 1475LL;
    goto LABEL_82;
  }
  v13 = this[6];
  v14 = *(__int64 (__fastcall **)(CStorageProviderInfo *, const unsigned __int16 *))(*(_QWORD *)v53 + 96LL);
  if ( v14 == CStorageProviderInfo::SetIconResource )
    v15 = CStorageProviderInfo::SetIconResource(v53, v13);
  else
    v15 = v14(v53, v13);
  v6 = v15;
  if ( v15 < 0 )
  {
    v52 = (unsigned int)v15;
    v51 = 1476LL;
    goto LABEL_82;
  }
  v16 = *((unsigned int *)this + 64);
  v17 = *(__int64 (__fastcall **)(__int64, int, int))(*(_QWORD *)v53 + 208LL);
  if ( v17 == CStorageProviderInfo::SetFlags )
    v18 = CStorageProviderInfo::SetFlags((__int64)v53, 1023, v16);
  else
    v18 = v17((__int64)v53, 1023, v16);
  v6 = v18;
  if ( v18 < 0 )
  {
    v52 = (unsigned int)v18;
    v51 = 1477LL;
    goto LABEL_82;
  }
  v19 = (const struct _GUID *)(this + 18);
  v20 = *(__int64 (__fastcall **)(struct _GUID *, const struct _GUID *))(*(_QWORD *)v53 + 112LL);
  if ( v20 == CStorageProviderInfo::SetHandlerClsid )
    v21 = CStorageProviderInfo::SetHandlerClsid((struct _GUID *)v53, v19);
  else
    v21 = v20((struct _GUID *)v53, v19);
  v6 = v21;
  if ( v21 < 0 )
  {
    v52 = (unsigned int)v21;
    v51 = 1478LL;
    goto LABEL_82;
  }
  v22 = (const struct _GUID *)(this + 20);
  v23 = *(__int64 (__fastcall **)(struct _GUID *, const struct _GUID *))(*(_QWORD *)v53 + 136LL);
  if ( v23 == CStorageProviderInfo::SetBannerHandlerClsid )
    v24 = CStorageProviderInfo::SetBannerHandlerClsid((struct _GUID *)v53, v22);
  else
    v24 = v23((struct _GUID *)v53, v22);
  v6 = v24;
  if ( v24 < 0 )
  {
    v52 = (unsigned int)v24;
    v51 = 1479LL;
    goto LABEL_82;
  }
  v25 = (const struct _GUID *)(this + 22);
  v26 = *(__int64 (__fastcall **)(struct _GUID *, const struct _GUID *))(*(_QWORD *)v53 + 160LL);
  if ( v26 == CStorageProviderInfo::SetCustomStateHandlerClsid )
    v27 = CStorageProviderInfo::SetCustomStateHandlerClsid((struct _GUID *)v53, v25);
  else
    v27 = v26((struct _GUID *)v53, v25);
  v6 = v27;
  if ( v27 < 0 )
  {
    v52 = (unsigned int)v27;
    v51 = 1480LL;
    goto LABEL_82;
  }
  v28 = (const struct _GUID *)(this + 24);
  v29 = *(__int64 (__fastcall **)(struct _GUID *, const struct _GUID *))(*(_QWORD *)v53 + 184LL);
  if ( v29 == CStorageProviderInfo::SetThumbnailProviderClsid )
    v30 = CStorageProviderInfo::SetThumbnailProviderClsid((struct _GUID *)v53, v28);
  else
    v30 = v29((struct _GUID *)v53, v28);
  v6 = v30;
  if ( v30 < 0 )
  {
    v52 = (unsigned int)v30;
    v51 = 1481LL;
    goto LABEL_82;
  }
  v31 = (const struct _GUID *)(this + 26);
  v32 = *(__int64 (__fastcall **)(struct _GUID *, const struct _GUID *))(*(_QWORD *)v53 + 272LL);
  if ( v32 == CStorageProviderInfo::SetExtendedPropertiesHandlerClsid )
    v33 = CStorageProviderInfo::SetExtendedPropertiesHandlerClsid((struct _GUID *)v53, v31);
  else
    v33 = v32((struct _GUID *)v53, v31);
  v6 = v33;
  if ( v33 < 0 )
  {
    v52 = (unsigned int)v33;
    v51 = 1482LL;
    goto LABEL_82;
  }
  v34 = this[9];
  v35 = *(__int64 (__fastcall **)(CStorageProviderInfo *, const unsigned __int16 *))(*(_QWORD *)v53 + 240LL);
  if ( v35 == CStorageProviderInfo::SetProtectionMode )
    v36 = CStorageProviderInfo::SetProtectionMode(v53, v34);
  else
    v36 = v35(v53, v34);
  v6 = v36;
  if ( v36 < 0 )
  {
    v52 = (unsigned int)v36;
    v51 = 1483LL;
    goto LABEL_82;
  }
  v37 = this[12];
  v38 = *(__int64 (__fastcall **)(CStorageProviderInfo *, const unsigned __int16 *))(*(_QWORD *)v53 + 256LL);
  if ( v38 == CStorageProviderInfo::SetRecycleBinUrl )
    v39 = CStorageProviderInfo::SetRecycleBinUrl(v53, v37);
  else
    v39 = v38(v53, v37);
  v6 = v39;
  if ( v39 < 0 )
  {
    v52 = (unsigned int)v39;
    v51 = 1484LL;
    goto LABEL_82;
  }
  v40 = this[15];
  v41 = *(__int64 (__fastcall **)(CStorageProviderInfo *, const unsigned __int16 *))(*(_QWORD *)v53 + 328LL);
  if ( v41 == CStorageProviderInfo::SetProviderAUMID )
    v42 = CStorageProviderInfo::SetProviderAUMID(v53, v40);
  else
    v42 = v41(v53, v40);
  v6 = v42;
  if ( v42 < 0 )
  {
    v52 = (unsigned int)v42;
    v51 = 1485LL;
    goto LABEL_82;
  }
  v43 = (const struct _GUID *)(this + 30);
  v44 = *(__int64 (__fastcall **)(struct _GUID *, const struct _GUID *))(*(_QWORD *)v53 + 352LL);
  if ( v44 == CStorageProviderInfo::SetNamespaceClsid )
    v45 = CStorageProviderInfo::SetNamespaceClsid((struct _GUID *)v53, v43);
  else
    v45 = v44((struct _GUID *)v53, v43);
  v6 = v45;
  if ( v45 < 0 )
  {
    v52 = (unsigned int)v45;
    v51 = 1486LL;
    goto LABEL_82;
  }
  v46 = (const struct _GUID *)(this + 28);
  v47 = *(__int64 (__fastcall **)(struct _GUID *, const struct _GUID *))(*(_QWORD *)v53 + 312LL);
  if ( v47 == CStorageProviderInfo::SetUriHandlerClsid )
    v48 = CStorageProviderInfo::SetUriHandlerClsid((struct _GUID *)v53, v46);
  else
    v48 = v47((struct _GUID *)v53, v46);
  v6 = v48;
  if ( v48 < 0 )
  {
    v52 = (unsigned int)v48;
    v51 = 1487LL;
    goto LABEL_82;
  }
  Instance = CStorageProviderRootsCache::SetIconOverlayHandlerClsidArrayHelper((CStorageProviderRootsCache *)this, v53);
  v6 = Instance;
  if ( Instance < 0 )
  {
    v51 = 1488LL;
    goto LABEL_81;
  }
  Instance = CStorageProviderRootsCache::SetContextMenuVerbsHelper((CStorageProviderRootsCache *)this, v53);
  v6 = Instance;
  if ( Instance < 0 )
  {
    v51 = 1489LL;
    goto LABEL_81;
  }
  v49 = v53;
  if ( v53 )
  {
    (*(void (__fastcall **)(CStorageProviderInfo *))(*(_QWORD *)v53 + 8LL))(v53);
    v49 = v53;
  }
  *a2 = v49;
  v6 = 0;
LABEL_49:
  Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease((__int64 *)&v53);
  return v6;
}
