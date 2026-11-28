/*
 * XREFs of ImageList_CoCreateInstance @ 0x18006104C
 * Callers:
 *     ?_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z @ 0x180060E20 (-_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z.c)
 *     ?SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1801F127C (-SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CreateSingleIconImageList @ 0x1801F8C30 (CreateSingleIconImageList.c)
 *     ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z @ 0x18021D910 (-CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z.c)
 *     ?_CreateMinimalImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@H0PEAPEAX@Z @ 0x18021F798 (-_CreateMinimalImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@H0PEAPEAX@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800A6F54 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall ImageList_CoCreateInstance(
        const IID *const rclsid,
        const IUnknown *punkOuter,
        const IID *const riid,
        void **ppv)
{
  __int64 (__fastcall *v4)(const IID *const, const IUnknown *, const IID *const, void **); // rax

  v4 = (__int64 (__fastcall *)(const IID *const, const IUnknown *, const IID *const, void **))qword_1805F9948;
  if ( qword_1805F9948 == -1 )
  {
    GetProcFromComCtl32(&qword_1805F9948, "ImageList_CoCreateInstance");
    v4 = (__int64 (__fastcall *)(const IID *const, const IUnknown *, const IID *const, void **))qword_1805F9948;
  }
  if ( v4 )
    return v4(rclsid, punkOuter, riid, ppv);
  else
    return -2147467259;
}
