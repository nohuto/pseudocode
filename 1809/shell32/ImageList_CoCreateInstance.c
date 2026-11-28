/*
 * XREFs of ImageList_CoCreateInstance @ 0x180053A70
 * Callers:
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x180053AF4 (-CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z.c)
 *     ?_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z @ 0x1800B933C (-_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z.c)
 *     CreateSingleIconImageList @ 0x180240F08 (CreateSingleIconImageList.c)
 *     ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z @ 0x1802640B0 (-CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z.c)
 *     ?_CreateMinimalImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@H0PEAPEAX@Z @ 0x180266038 (-_CreateMinimalImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@H0PEAPEAX@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18008A188 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall ImageList_CoCreateInstance(
        const IID *const rclsid,
        const IUnknown *punkOuter,
        const IID *const riid,
        void **ppv)
{
  __int64 (__fastcall *v4)(const IID *const, const IUnknown *, const IID *const, void **); // rax

  v4 = (__int64 (__fastcall *)(const IID *const, const IUnknown *, const IID *const, void **))qword_180678950;
  if ( qword_180678950 == -1 )
  {
    GetProcFromComCtl32(&qword_180678950, "ImageList_CoCreateInstance");
    v4 = (__int64 (__fastcall *)(const IID *const, const IUnknown *, const IID *const, void **))qword_180678950;
  }
  if ( v4 )
    return v4(rclsid, punkOuter, riid, ppv);
  else
    return -2147467259;
}
