/*
 * XREFs of ?IsCompactOverlayMode@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAH@Z @ 0x180025FB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayPositioner::IsCompactOverlayMode(
        CompactOverlayPositioner *this,
        IApplicationView *view,
        int *result)
{
  IShellPositionerPriority *ptr; // rcx
  Microsoft::WRL::ComPtr<IShellPositionerPriority> priority; // [rsp+48h] [rbp+10h] BYREF

  *result = 0;
  priority.ptr_ = 0LL;
  if ( view->GetPositionerPriority(view, (IShellPositionerPriority **)&priority) >= 0 )
    *result = ((__int64 (__fastcall *)(IShellPositionerPriority *))priority.ptr_->GetCurrentPositioner)(priority.ptr_) == 5;
  ptr = priority.ptr_;
  if ( priority.ptr_ )
  {
    priority.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return 0LL;
}
