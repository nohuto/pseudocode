/*
 * XREFs of ?SetIconOverlayHandlerClsidArrayHelper@CStorageProviderRootsCache@@AEAAJPEAUIStorageProviderInfo@@@Z @ 0x18004CB18
 * Callers:
 *     ?GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z @ 0x18004C6B4 (-GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z.c)
 * Callees:
 *     ?SetIconOverlayHandlerClsidArray@CStorageProviderInfo@@UEAAJIPEAU_GUID@@@Z @ 0x1800269B0 (-SetIconOverlayHandlerClsidArray@CStorageProviderInfo@@UEAAJIPEAU_GUID@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CStorageProviderRootsCache::SetIconOverlayHandlerClsidArrayHelper(
        CStorageProviderRootsCache *this,
        struct IStorageProviderInfo *a2)
{
  struct _GUID *v2; // r8
  __int64 v4; // rdx
  __int64 (__fastcall *v5)(CStorageProviderInfo *, unsigned int, struct _GUID *); // rax
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (struct _GUID *)*((_QWORD *)this + 46);
  v4 = *((unsigned int *)this + 94);
  v5 = *(__int64 (__fastcall **)(CStorageProviderInfo *, unsigned int, struct _GUID *))(*(_QWORD *)a2 + 368LL);
  if ( v5 == CStorageProviderInfo::SetIconOverlayHandlerClsidArray )
    v6 = CStorageProviderInfo::SetIconOverlayHandlerClsidArray(a2, v4, v2);
  else
    v6 = v5(a2, v4, v2);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x598,
    (__int64)"shell\\shell32\\syncrootmanager.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
