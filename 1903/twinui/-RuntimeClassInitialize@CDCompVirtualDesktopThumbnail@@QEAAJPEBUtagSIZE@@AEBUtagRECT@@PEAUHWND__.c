/*
 * XREFs of ?RuntimeClassInitialize@CDCompVirtualDesktopThumbnail@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801EDB70
 * Callers:
 *     ??$MakeAndInitialize@VCDCompVirtualDesktopThumbnail@@V1@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompVirtualDesktopThumbnail@@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1801EA4AC (--$MakeAndInitialize@VCDCompVirtualDesktopThumbnail@@V1@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x180095880 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PE.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_CreateVisual@CDCompVirtualDesktopThumbnail@@AEAAJPEAUIDCompositionDesktopDevice@@AEBUtagSIZE@@@Z @ 0x1801EF494 (-_CreateVisual@CDCompVirtualDesktopThumbnail@@AEAAJPEAUIDCompositionDesktopDevice@@AEBUtagSIZE@@.c)
 */

__int64 __fastcall CDCompVirtualDesktopThumbnail::RuntimeClassInitialize(
        CDCompVirtualDesktopThumbnail *this,
        const tagSIZE *pSize,
        const tagRECT *rcSource,
        HWND__ *hwndDestination,
        IDCompThumbnailParent *pVisualParent,
        ISwitchThumbnailDeviceManager *pDeviceManager,
        ISwitchThumbnailFactory *pWindow)
{
  tagSIZE v8; // rax
  IDCompositionDesktopDevicePartner *v9; // rax
  const tagSIZE *v10; // r8
  HRESULT Visual; // ebx
  unsigned int v12; // edx
  tagSIZE size; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  this->_hwndDest = hwndDestination;
  this->_rcSource = *rcSource;
  if ( pSize )
  {
    v8 = *pSize;
  }
  else
  {
    size.cx = rcSource->right - rcSource->left;
    size.cy = rcSource->bottom - rcSource->top;
    v8 = size;
  }
  size = v8;
  v9 = pDeviceManager->GetDevice(pDeviceManager);
  Visual = CDCompVirtualDesktopThumbnail::_CreateVisual(this, v9, v10);
  if ( Visual < 0 )
  {
    v12 = 2670;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      Visual);
    return (unsigned int)Visual;
  }
  Visual = CDCompAbstractThumbnail::RuntimeClassInitialize(
             this,
             (Geometry::CSize *)&size,
             pVisualParent,
             pDeviceManager,
             pWindow);
  if ( Visual < 0 )
  {
    v12 = 2671;
    goto LABEL_8;
  }
  return (unsigned int)Visual;
}
