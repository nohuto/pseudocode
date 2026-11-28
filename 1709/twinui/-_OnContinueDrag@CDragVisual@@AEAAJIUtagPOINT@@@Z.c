/*
 * XREFs of ?_OnContinueDrag@CDragVisual@@AEAAJIUtagPOINT@@@Z @ 0x18045A3A4
 * Callers:
 *     ?_OnMouseMove@CDragVisual@@AEAAXUtagPOINT@@@Z @ 0x18045A744 (-_OnMouseMove@CDragVisual@@AEAAXUtagPOINT@@@Z.c)
 *     ?_OnPointerUpdate@CDragVisual@@AEAAXIUtagPOINT@@@Z @ 0x18045AA58 (-_OnPointerUpdate@CDragVisual@@AEAAXIUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ClientToScreen@CPoint@Geometry@@SA?AU12@PEAUHWND__@@AEBUtagPOINT@@@Z @ 0x1802C1244 (-ClientToScreen@CPoint@Geometry@@SA-AU12@PEAUHWND__@@AEBUtagPOINT@@@Z.c)
 *     ??$As@UITabletModeInputCallback@@@?$ComPtr@UIDragVisualHost@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITabletModeInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x180457224 (--$As@UITabletModeInputCallback@@@-$ComPtr@UIDragVisualHost@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V.c)
 */

__int64 __fastcall CDragVisual::_OnContinueDrag(CDragVisual *this, unsigned int pointerId, tagPOINT ptc)
{
  int v5; // ebx
  Microsoft::WRL::ComPtr<ITabletModeInputCallback> spInputCallback; // [rsp+40h] [rbp+8h] BYREF
  tagPOINT ptClient; // [rsp+50h] [rbp+18h] BYREF
  Geometry::CPoint pts; // [rsp+58h] [rbp+20h] BYREF

  ptClient = ptc;
  spInputCallback.ptr_ = 0LL;
  v5 = Microsoft::WRL::ComPtr<IDragVisualHost>::As<ITabletModeInputCallback>(
         &this->_spHost,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ITabletModeInputCallback> >)&spInputCallback);
  if ( v5 >= 0 )
  {
    Geometry::CPoint::ClientToScreen(&pts, this->_hwnd, &ptClient);
    v5 = spInputCallback.ptr_->OnPointerUpdate(spInputCallback.ptr_, pointerId, &pts);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spInputCallback);
  return (unsigned int)v5;
}
