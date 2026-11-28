/*
 * XREFs of ?SetIconOverlayHandlerClsidArrayHelper@CStorageProviderRootsCache@@AEAAJPEAUIStorageProviderInfo@@@Z @ 0x1803DC080
 * Callers:
 *     ?GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z @ 0x1803D8CD8 (-GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CStorageProviderRootsCache::SetIconOverlayHandlerClsidArrayHelper(
        CStorageProviderRootsCache *this,
        struct IStorageProviderInfo *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, _QWORD, _QWORD))(*(_QWORD *)a2 + 368LL))(
         a2,
         *((unsigned int *)this + 94),
         *((_QWORD *)this + 46));
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x598,
    (__int64)"shell\\shell32\\syncrootmanager.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
