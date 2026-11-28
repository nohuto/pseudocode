/*
 * XREFs of ?ScrollIntoView@AccessibleElementBase@@UEAAJXZ @ 0x180309630
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D3AC8 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015E2C0 (-_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetParentScrollViewer@AccessibleElementBase@@IEAAJPEAPEAUIScrollViewer@@@Z @ 0x180309B44 (-_GetParentScrollViewer@AccessibleElementBase@@IEAAJPEAPEAUIScrollViewer@@@Z.c)
 */

__int64 __fastcall AccessibleElementBase::ScrollIntoView(AccessibleElementBase *this)
{
  int ParentScrollViewer; // ebx
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spElement; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IScrollViewer> spScrollViewer; // [rsp+38h] [rbp+10h] BYREF

  spScrollViewer.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spScrollViewer);
  ParentScrollViewer = AccessibleElementBase::_GetParentScrollViewer(
                         (AccessibleElementBase *)((char *)this - 56),
                         &spScrollViewer.ptr_);
  if ( ParentScrollViewer >= 0 )
  {
    spElement.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spElement);
    ParentScrollViewer = AccessibleElementBase::_GetElement(
                           (AccessibleElementBase *)((char *)this - 56),
                           &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
                           (void **)&spElement.ptr_);
    if ( ParentScrollViewer >= 0 )
    {
      spScrollViewer.ptr_->ScrollIntoView(spScrollViewer.ptr_, spElement.ptr_);
      ParentScrollViewer = 0;
    }
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spElement);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spScrollViewer);
  return (unsigned int)ParentScrollViewer;
}
