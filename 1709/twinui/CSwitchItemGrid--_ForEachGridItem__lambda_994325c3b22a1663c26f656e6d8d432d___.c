/*
 * XREFs of CSwitchItemGrid::_ForEachGridItem__lambda_994325c3b22a1663c26f656e6d8d432d___ @ 0x1802FDD74
 * Callers:
 *     ?SetHostMonitorSize@CSwitchItemGrid@@UEAAXAEBUCSize@Geometry@@@Z @ 0x1802FE940 (-SetHostMonitorSize@CSwitchItemGrid@@UEAAXAEBUCSize@Geometry@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIMultitaskingViewGridElement@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802FDC94 (--$As@UIMultitaskingViewGridElement@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV.c)
 */

__int64 __fastcall CSwitchItemGrid::_ForEachGridItem__lambda_994325c3b22a1663c26f656e6d8d432d___(
        const CSwitchItemGrid::SetHostMonitorSize::__l5::<lambda_994325c3b22a1663c26f656e6d8d432d> *lambda,
        const Geometry::CSize **a2)
{
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *size; // rbx
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *v4; // rdi
  Microsoft::WRL::ComPtr<IMultitaskingViewGridElement> spGridItem; // [rsp+30h] [rbp+8h] BYREF

  size = (Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)lambda[2].size;
  v4 = &size[(__int64)lambda[3].size];
  while ( size != v4 )
  {
    spGridItem.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IMultitaskingViewGridElement>(
      size,
      (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement> >)&spGridItem);
    spGridItem.ptr_->SetHostMonitorSize(spGridItem.ptr_, *a2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spGridItem);
    ++size;
  }
  return 0LL;
}
