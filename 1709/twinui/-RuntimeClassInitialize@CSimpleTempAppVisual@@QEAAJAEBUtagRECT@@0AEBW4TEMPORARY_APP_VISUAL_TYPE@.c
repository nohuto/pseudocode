/*
 * XREFs of ?RuntimeClassInitialize@CSimpleTempAppVisual@@QEAAJAEBUtagRECT@@0AEBW4TEMPORARY_APP_VISUAL_TYPE@@AEBQEAUHWND__@@2PEAUIApplicationView@@@Z @ 0x1804ADE78
 * Callers:
 *     ??$MakeAndInitialize@VCSimpleTempAppVisual@@V1@AEBUtagRECT@@AEBU2@AEBW4TEMPORARY_APP_VISUAL_TYPE@@AEBQEAUHWND__@@AEBQEAU4@AEAPEAUIApplicationView@@@Details@WRL@Microsoft@@YAJPEAPEAVCSimpleTempAppVisual@@AEBUtagRECT@@1AEBW4TEMPORARY_APP_VISUAL_TYPE@@AEBQEAUHWND__@@3AEAPEAUIApplicationView@@@Z @ 0x1804ADA38 (--$MakeAndInitialize@VCSimpleTempAppVisual@@V1@AEBUtagRECT@@AEBU2@AEBW4TEMPORARY_APP_VISUAL_TYPE.c)
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z @ 0x180009B2C (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z.c)
 */

__int64 __fastcall CSimpleTempAppVisual::RuntimeClassInitialize(
        CSimpleTempAppVisual *this,
        Geometry::CRect *rcWindowVisual,
        Geometry::CRect *rcLayoutVisual,
        TEMPORARY_APP_VISUAL_TYPE *type,
        HWND__ **hwndTarget,
        HWND__ **hwndVisual,
        IAppLayoutItem *pView)
{
  this->_rcWindowVisual = *rcWindowVisual;
  this->_rcLayoutVisual = *rcLayoutVisual;
  this->_appVisualType = *type;
  this->_hwndTarget = *hwndTarget;
  this->_hwndVisual = *hwndVisual;
  Microsoft::WRL::ComPtr<IApplicationView>::operator=(&this->_spView, pView);
  return 0LL;
}
