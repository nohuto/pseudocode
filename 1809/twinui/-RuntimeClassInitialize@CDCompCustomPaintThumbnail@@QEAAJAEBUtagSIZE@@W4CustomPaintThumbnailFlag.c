/*
 * XREFs of ?RuntimeClassInitialize@CDCompCustomPaintThumbnail@@QEAAJAEBUtagSIZE@@W4CustomPaintThumbnailFlags@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801D27F0
 * Callers:
 *     ??$MakeAndInitialize@VCDCompCustomPaintThumbnail@@V1@AEBUtagSIZE@@AEAW4CustomPaintThumbnailFlags@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompCustomPaintThumbnail@@AEBUtagSIZE@@AEAW4CustomPaintThumbnailFlags@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1801CB894 (--$MakeAndInitialize@VCDCompCustomPaintThumbnail@@V1@AEBUtagSIZE@@AEAW4CustomPaintThumbnailFlags.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801D2364 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PE.c)
 *     ?_CreateVisual@CDCompCustomPaintThumbnail@@AEAAJPEAUIDCompositionDesktopDevice@@AEBUtagSIZE@@_N@Z @ 0x1801D5EA0 (-_CreateVisual@CDCompCustomPaintThumbnail@@AEAAJPEAUIDCompositionDesktopDevice@@AEBUtagSIZE@@_N@.c)
 */

__int64 __fastcall CDCompCustomPaintThumbnail::RuntimeClassInitialize(
        __int64 a1,
        const struct tagSIZE *a2,
        char a3,
        struct IDCompThumbnailParent *a4,
        struct ISwitchThumbnailDeviceManager *a5,
        struct ISwitchThumbnailFactory *a6)
{
  bool v9; // bl
  struct IDCompositionDesktopDevice *v10; // rax
  __int64 result; // rax

  *(struct tagSIZE *)(a1 + 600) = *a2;
  v9 = a3 & 1;
  *(_BYTE *)(a1 + 440) = (a3 & 2) == 0;
  v10 = (struct IDCompositionDesktopDevice *)(*(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)a5 + 80LL))(a5);
  result = CDCompCustomPaintThumbnail::_CreateVisual((CDCompCustomPaintThumbnail *)a1, v10, a2, v9);
  if ( (int)result >= 0 )
    return CDCompAbstractThumbnail::RuntimeClassInitialize((CDCompAbstractThumbnail *)a1, a2, a4, a5, a6);
  return result;
}
