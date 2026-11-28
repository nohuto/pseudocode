/*
 * XREFs of ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x18000E3B4
 * Callers:
 *     ?v_HitCornerOrEdge@CTaskbarInvoker@@MEAAJUtagPOINT@@_N@Z @ 0x18000E170 (-v_HitCornerOrEdge@CTaskbarInvoker@@MEAAJUtagPOINT@@_N@Z.c)
 *     ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x18000E230 (-v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 *     ?v_IsSystemUiVisible@CTaskbarInvoker@@MEAAHXZ @ 0x1801F9A30 (-v_IsSystemUiVisible@CTaskbarInvoker@@MEAAHXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

HWND__ *__fastcall TaskbarHelpers::GetTrayWindowForMonitor(IUnknown *punkSite, IImmersiveMonitor *a2)
{
  __int64 v2; // rbx
  IImmersiveMonitor *ptr; // rcx
  LPARAM lParam[2]; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+48h] [rbp+18h] BYREF
  __int64 v7; // [rsp+50h] [rbp+20h] BYREF
  HMONITOR__ *hmonTarget; // [rsp+58h] [rbp+28h] BYREF

  spMonitor.ptr_ = 0LL;
  IUnknown_QueryService(
    punkSite,
    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
    (void **)&spMonitor.ptr_);
  v2 = 0LL;
  if ( spMonitor.ptr_ )
  {
    if ( spMonitor.ptr_->GetHandle(spMonitor.ptr_, &hmonTarget) >= 0 )
    {
      v7 = 0LL;
      lParam[0] = (LPARAM)&v7;
      lParam[1] = (LPARAM)hmonTarget;
      EnumWindows(
        (WNDENUMPROC)EnumWindowsHelpers::LambdaEnumWindowsProc<_lambda_54c83054385b952be3ab173b3a76abf0_>,
        (LPARAM)lParam);
      v2 = v7;
    }
    ptr = spMonitor.ptr_;
    if ( spMonitor.ptr_ )
    {
      spMonitor.ptr_ = 0LL;
      ptr->Release(ptr);
    }
  }
  return (HWND__ *)v2;
}
