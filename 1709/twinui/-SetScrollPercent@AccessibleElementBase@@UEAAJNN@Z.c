/*
 * XREFs of ?SetScrollPercent@AccessibleElementBase@@UEAAJNN@Z @ 0x180309800
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015E2C0 (-_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall AccessibleElementBase::SetScrollPercent(
        AccessibleElementBase *this,
        long double horizontalPercent,
        long double verticalPercent)
{
  int Element; // ebx
  Microsoft::WRL::ComPtr<IScrollViewer> spScrollViewer; // [rsp+50h] [rbp+8h] BYREF

  spScrollViewer.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spScrollViewer);
  Element = AccessibleElementBase::_GetElement(
              (AccessibleElementBase *)((char *)this - 48),
              &GUID_2ee57b14_e8de_441b_ba80_94bbf2ee0423,
              (void **)&spScrollViewer.ptr_);
  if ( Element >= 0 )
  {
    ((__int64 (__fastcall *)(IScrollViewer *))spScrollViewer.ptr_->IsHorizontal)(spScrollViewer.ptr_);
    ((void (*)(void))spScrollViewer.ptr_->SetScrollPercent)();
    Element = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spScrollViewer);
  return (unsigned int)Element;
}
