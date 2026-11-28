/*
 * XREFs of ?RuntimeClassInitialize@CDCompWindowThumbnail@@QEAAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801D2F94
 * Callers:
 *     ??$MakeAndInitialize@VCDCompWindowThumbnail@@V1@AEAUDCompWindowThumbnailInfo@@AEAPEBUtagSIZE@@AEAPEAUtagRECT@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompWindowThumbnail@@AEAUDCompWindowThumbnailInfo@@AEAPEBUtagSIZE@@AEAPEAUtagRECT@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1801CBE80 (--$MakeAndInitialize@VCDCompWindowThumbnail@@V1@AEAUDCompWindowThumbnailInfo@@AEAPEBUtagSIZE@@AE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$?4UIServiceProvider@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x1801CB134 (--$-4UIServiceProvider@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801D2364 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PE.c)
 *     ?_CreateChildVisual@CDCompWindowThumbnail@@AEAAJAEBUtagSIZE@@PEAUtagRECT@@@Z @ 0x1801D5A5C (-_CreateChildVisual@CDCompWindowThumbnail@@AEAAJAEBUtagSIZE@@PEAUtagRECT@@@Z.c)
 *     ?_GetSize@CDCompWindowThumbnail@@AEAAJPEBUtagSIZE@@PEBUtagRECT@@PEAU2@@Z @ 0x1801D6498 (-_GetSize@CDCompWindowThumbnail@@AEAAJPEBUtagSIZE@@PEBUtagRECT@@PEAU2@@Z.c)
 */

__int64 __fastcall CDCompWindowThumbnail::RuntimeClassInitialize(
        __int64 a1,
        __int64 a2,
        const struct tagSIZE *a3,
        struct tagRECT *a4,
        struct IDCompThumbnailParent *a5,
        struct tagSIZE a6,
        struct ISwitchThumbnailFactory *a7)
{
  struct ISwitchThumbnailDeviceManager *v7; // r14
  __int64 *v8; // rdi
  __int64 v13; // rax
  __int64 v14; // rdi
  __int64 result; // rax

  v7 = (struct ISwitchThumbnailDeviceManager *)a6;
  v8 = (__int64 *)(a1 + 472);
  v13 = (*(__int64 (__fastcall **)(struct tagSIZE))(**(_QWORD **)&a6 + 80LL))(a6);
  Microsoft::WRL::ComPtr<IUnknown>::operator=<IServiceProvider>(v8, v13);
  v14 = *v8;
  *(_QWORD *)(a1 + 608) = *(_QWORD *)a2;
  *(_QWORD *)(a1 + 600) = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(a1 + 624) = *(_DWORD *)(a2 + 16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 144));
  result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 48LL))(v14, a1 + 144);
  if ( (int)result >= 0 )
  {
    result = CDCompWindowThumbnail::_GetSize((CDCompWindowThumbnail *)a1, a3, a4, &a6);
    if ( (int)result >= 0 )
    {
      result = CDCompWindowThumbnail::_CreateChildVisual((CDCompWindowThumbnail *)a1, &a6, a4);
      if ( (int)result >= 0 )
        return CDCompAbstractThumbnail::RuntimeClassInitialize((CDCompAbstractThumbnail *)a1, &a6, a5, v7, a7);
    }
  }
  return result;
}
