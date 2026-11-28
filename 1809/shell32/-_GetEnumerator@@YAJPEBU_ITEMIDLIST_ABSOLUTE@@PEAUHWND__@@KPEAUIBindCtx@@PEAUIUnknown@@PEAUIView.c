/*
 * XREFs of ?_GetEnumerator@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@KPEAUIBindCtx@@PEAUIUnknown@@PEAUIViewStateInfo@@PEAUIItemFilter@@IPEAPEAUIEnumIDList@@PEAU_GUID@@@Z @ 0x18043B1D0
 * Callers:
 *     ?InternalResumeRT@CEnumThread@@UEAAJXZ @ 0x180438830 (-InternalResumeRT@CEnumThread@@UEAAJXZ.c)
 *     ?_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x18043A638 (-_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV-$CDSA@UtagITE.c)
 * Callees:
 *     SHBindToObject @ 0x18003FA80 (SHBindToObject.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?GetItemNamespaceCLSIDFromFolder@@YAJPEAUIUnknown@@PEAU_GUID@@@Z @ 0x180437D0C (-GetItemNamespaceCLSIDFromFolder@@YAJPEAUIUnknown@@PEAU_GUID@@@Z.c)
 *     ?_GetEnumBindCtx@@YAJPEAUIViewStateInfo@@PEAUIItemFilter@@IPEAPEAUIBindCtx@@@Z @ 0x18043AF6C (-_GetEnumBindCtx@@YAJPEAUIViewStateInfo@@PEAUIItemFilter@@IPEAPEAUIBindCtx@@@Z.c)
 */

__int64 __fastcall _GetEnumerator(
        LPCITEMIDLIST pidl,
        HWND a2,
        __int64 a3,
        struct IBindCtx *a4,
        IUnknown *punkSite,
        struct IViewStateInfo *a6,
        struct IItemFilter *a7,
        unsigned int a8,
        struct IEnumIDList **a9,
        struct _GUID *a10)
{
  int v11; // edi
  __int64 v14; // rcx
  HRESULT v15; // ebx
  __int64 v16; // r8
  struct IItemFilter *v17; // rbx
  struct IBindCtx *v19; // [rsp+40h] [rbp-38h] BYREF
  struct IItemFilter *v20; // [rsp+48h] [rbp-30h]
  struct IViewStateInfo *v21; // [rsp+50h] [rbp-28h]
  IUnknown *punk; // [rsp+58h] [rbp-20h] BYREF
  __int64 v23; // [rsp+60h] [rbp-18h] BYREF

  v11 = a3;
  v21 = a6;
  v20 = a7;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)pidl, (__int64)&Shell32_DefView_GetEnumerator_Start, a3);
  *a9 = 0LL;
  v15 = SHBindToObject(0LL, pidl, a4, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&punk);
  if ( v15 >= 0 )
  {
    if ( a10 )
      GetItemNamespaceCLSIDFromFolder(punk, a10);
    IUnknown_SetSite(punk, punkSite);
    if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
           punk,
           &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
           &v23) < 0 )
    {
      v15 = ((__int64 (__fastcall *)(IUnknown *, HWND, _QWORD, struct IEnumIDList **))punk->lpVtbl[1].AddRef)(
              punk,
              a2,
              v11 | 0xC080u,
              a9);
    }
    else
    {
      v17 = v20;
      v19 = 0LL;
      _GetEnumBindCtx(v21, v20, a8, &v19);
      v15 = (*(__int64 (__fastcall **)(__int64, HWND, struct IBindCtx *, _QWORD, struct IItemFilter *, struct IEnumIDList **))(*(_QWORD *)v23 + 216LL))(
              v23,
              a2,
              v19,
              v11 | 0xC000u,
              v17,
              a9);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v19);
    }
    IUnknown_SetSite(punk, 0LL);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v14, (__int64)&Shell32_DefView_GetEnumerator_Stop, v16);
  return (unsigned int)v15;
}
