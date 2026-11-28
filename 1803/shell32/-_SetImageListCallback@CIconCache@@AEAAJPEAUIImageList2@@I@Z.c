/*
 * XREFs of ?_SetImageListCallback@CIconCache@@AEAAJPEAUIImageList2@@I@Z @ 0x18005F01C
 * Callers:
 *     ?Initialize@CIconCache@@QEAAJXZ @ 0x18005EE1C (-Initialize@CIconCache@@QEAAJXZ.c)
 * Callees:
 *     ?ICSparseCallback_CreateInstance@@YAJPEAVCIconCache@@PEAUIImageList2@@IAEBU_GUID@@PEAPEAX@Z @ 0x18005A868 (-ICSparseCallback_CreateInstance@@YAJPEAVCIconCache@@PEAUIImageList2@@IAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIUnknown@@@ATL@@QEAA@XZ @ 0x18005A960 (--1-$CComPtr@UIUnknown@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconCache::_SetImageListCallback(
        CIconCache *this,
        struct IImageList2 *a2,
        unsigned int a3,
        const struct _GUID *a4)
{
  int v5; // ebx
  void *v7; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0LL;
  v5 = ICSparseCallback_CreateInstance(this, a2, a3, a4, &v7);
  if ( v5 >= 0 )
    v5 = ((__int64 (__fastcall *)(struct IImageList2 *, void *))a2->lpVtbl->SetCallback)(a2, v7);
  ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>((CSparseCallback **)&v7);
  return (unsigned int)v5;
}
