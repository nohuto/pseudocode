/*
 * XREFs of ?GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z @ 0x1803D9328
 * Callers:
 *     ?GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x180040450 (-GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGP.c)
 *     ?EnumerateStorageProviders@CSyncRootManagerCache@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18009AF80 (-EnumerateStorageProviders@CSyncRootManagerCache@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?GetHandlerFromPathHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18009B104 (-GetHandlerFromPathHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetHandlerHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803D81F8 (-GetHandlerHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBGPEAPEAUIStorageProviderInfo@@@Z @ 0x1803D96A0 (-GetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBGPEAPEAUIStorageProviderInfo@@@Z.c)
 *     ?GetStorageProviderPathFromContentUri@CSyncRootManagerCache@@QEAAJPEBGPEAPEAG@Z @ 0x1803D98C8 (-GetStorageProviderPathFromContentUri@CSyncRootManagerCache@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?TryGetCustomStateHandler@CSyncRootManagerCache@@AEAAJPEAVCStorageProviderRootsCache@@PEAU_GUID@@PEAPEAUIStorageProviderItemPropertySource@Provider@Storage@Windows@@@Z @ 0x1803DE288 (-TryGetCustomStateHandler@CSyncRootManagerCache@@AEAAJPEAVCStorageProviderRootsCache@@PEAU_GUID@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?CStorageProviderInfo_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803D6D40 (-CStorageProviderInfo_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetContextMenuVerbsHelper@CStorageProviderRootsCache@@AEAAJPEAUIStorageProviderInfo@@@Z @ 0x1803DC3F0 (-SetContextMenuVerbsHelper@CStorageProviderRootsCache@@AEAAJPEAUIStorageProviderInfo@@@Z.c)
 *     ?SetIconOverlayHandlerClsidArrayHelper@CStorageProviderRootsCache@@AEAAJPEAUIStorageProviderInfo@@@Z @ 0x1803DC6D0 (-SetIconOverlayHandlerClsidArrayHelper@CStorageProviderRootsCache@@AEAAJPEAUIStorageProviderInfo.c)
 */

__int64 __fastcall CStorageProviderRootsCache::GetStorageProviderInfo(
        struct _GUID *this,
        struct IStorageProviderInfo **a2)
{
  int Instance; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  struct IStorageProviderInfo *v7; // rcx
  struct IStorageProviderInfo *v9; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]

  *a2 = 0LL;
  v9 = 0LL;
  Instance = CStorageProviderInfo_CreateInstance(this, (void **)&v9);
  v5 = Instance;
  if ( Instance < 0 )
  {
    v6 = 1473LL;
LABEL_35:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)Instance);
    v7 = v9;
    goto LABEL_39;
  }
  Instance = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, _QWORD))(*(_QWORD *)v9 + 32LL))(
               v9,
               *(_QWORD *)&this->Data1);
  v5 = Instance;
  if ( Instance < 0 )
  {
    v6 = 1474LL;
    goto LABEL_35;
  }
  Instance = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, _QWORD))(*(_QWORD *)v9 + 72LL))(
               v9,
               *(_QWORD *)this[1].Data4);
  v5 = Instance;
  if ( Instance < 0 )
  {
    v6 = 1475LL;
    goto LABEL_35;
  }
  Instance = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, _QWORD))(*(_QWORD *)v9 + 96LL))(
               v9,
               *(_QWORD *)&this[3].Data1);
  v5 = Instance;
  if ( Instance < 0 )
  {
    v6 = 1476LL;
    goto LABEL_35;
  }
  Instance = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, __int64, _QWORD))(*(_QWORD *)v9 + 208LL))(
               v9,
               1023LL,
               this[16].Data1);
  v5 = Instance;
  if ( Instance < 0 )
  {
    v6 = 1477LL;
    goto LABEL_35;
  }
  Instance = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, struct _GUID *))(*(_QWORD *)v9 + 112LL))(
               v9,
               this + 9);
  v5 = Instance;
  if ( Instance < 0 )
  {
    v6 = 1478LL;
    goto LABEL_35;
  }
  Instance = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, struct _GUID *))(*(_QWORD *)v9 + 136LL))(
               v9,
               this + 10);
  v5 = Instance;
  if ( Instance < 0 )
  {
    v6 = 1479LL;
    goto LABEL_35;
  }
  Instance = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, struct _GUID *))(*(_QWORD *)v9 + 160LL))(
               v9,
               this + 11);
  v5 = Instance;
  if ( Instance < 0 )
  {
    v6 = 1480LL;
    goto LABEL_35;
  }
  Instance = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, struct _GUID *))(*(_QWORD *)v9 + 184LL))(
               v9,
               this + 12);
  v5 = Instance;
  if ( Instance < 0 )
  {
    v6 = 1481LL;
    goto LABEL_35;
  }
  Instance = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, struct _GUID *))(*(_QWORD *)v9 + 272LL))(
               v9,
               this + 13);
  v5 = Instance;
  if ( Instance < 0 )
  {
    v6 = 1482LL;
    goto LABEL_35;
  }
  Instance = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, _QWORD))(*(_QWORD *)v9 + 240LL))(
               v9,
               *(_QWORD *)this[4].Data4);
  v5 = Instance;
  if ( Instance < 0 )
  {
    v6 = 1483LL;
    goto LABEL_35;
  }
  Instance = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, _QWORD))(*(_QWORD *)v9 + 256LL))(
               v9,
               *(_QWORD *)&this[6].Data1);
  v5 = Instance;
  if ( Instance < 0 )
  {
    v6 = 1484LL;
    goto LABEL_35;
  }
  Instance = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, _QWORD))(*(_QWORD *)v9 + 328LL))(
               v9,
               *(_QWORD *)this[7].Data4);
  v5 = Instance;
  if ( Instance < 0 )
  {
    v6 = 1485LL;
    goto LABEL_35;
  }
  Instance = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, struct _GUID *))(*(_QWORD *)v9 + 352LL))(
               v9,
               this + 15);
  v5 = Instance;
  if ( Instance < 0 )
  {
    v6 = 1486LL;
    goto LABEL_35;
  }
  Instance = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, struct _GUID *))(*(_QWORD *)v9 + 312LL))(
               v9,
               this + 14);
  v5 = Instance;
  if ( Instance < 0 )
  {
    v6 = 1487LL;
    goto LABEL_35;
  }
  Instance = CStorageProviderRootsCache::SetIconOverlayHandlerClsidArrayHelper((CStorageProviderRootsCache *)this, v9);
  v5 = Instance;
  if ( Instance < 0 )
  {
    v6 = 1488LL;
    goto LABEL_35;
  }
  Instance = CStorageProviderRootsCache::SetContextMenuVerbsHelper((CStorageProviderRootsCache *)this, v9);
  v5 = Instance;
  if ( Instance < 0 )
  {
    v6 = 1489LL;
    goto LABEL_35;
  }
  v7 = v9;
  if ( v9 )
  {
    (*(void (__fastcall **)(struct IStorageProviderInfo *))(*(_QWORD *)v9 + 8LL))(v9);
    v7 = v9;
  }
  *a2 = v7;
  v5 = 0;
LABEL_39:
  if ( v7 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(struct IStorageProviderInfo *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
