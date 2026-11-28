/*
 * XREFs of ImageList_CoCreateInstance @ 0x1800C0F60
 * Callers:
 *     ?_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z @ 0x1800C07D0 (-_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z.c)
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x1800C0A38 (-CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z.c)
 *     ?SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C0B58 (-SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CreateSingleIconImageList @ 0x18024698C (CreateSingleIconImageList.c)
 *     ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z @ 0x18026A56C (-CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z.c)
 *     ?_CreateMinimalImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@H0PEAPEAX@Z @ 0x18026C4F4 (-_CreateMinimalImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@H0PEAPEAX@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800C1B60 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall ImageList_CoCreateInstance(
        const IID *const rclsid,
        const IUnknown *punkOuter,
        const IID *const riid,
        void **ppv)
{
  __int64 (__fastcall *v4)(const IID *const, const IUnknown *, const IID *const, void **); // rax

  v4 = (__int64 (__fastcall *)(const IID *const, const IUnknown *, const IID *const, void **))qword_18067BC80;
  if ( qword_18067BC80 == -1 )
  {
    GetProcFromComCtl32(&qword_18067BC80, "ImageList_CoCreateInstance");
    v4 = (__int64 (__fastcall *)(const IID *const, const IUnknown *, const IID *const, void **))qword_18067BC80;
  }
  if ( v4 )
    return v4(rclsid, punkOuter, riid, ppv);
  else
    return -2147467259;
}
