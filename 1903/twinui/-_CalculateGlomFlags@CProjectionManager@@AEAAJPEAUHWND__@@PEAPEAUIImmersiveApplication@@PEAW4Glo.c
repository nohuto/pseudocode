/*
 * XREFs of ?_CalculateGlomFlags@CProjectionManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@PEAW4GlomFlags@1@@Z @ 0x18035CF10
 * Callers:
 *     ?_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEAPEAUIImmersiveApplication@@2PEAW4GlomFlags@1@3@Z @ 0x18035FA54 (-_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_IsWindowPresentedInGlom@CProjectionManager@@CA_NPEAUHWND__@@PEAUIImmersiveApplication@@@Z @ 0x18035EE44 (-_IsWindowPresentedInGlom@CProjectionManager@@CA_NPEAUHWND__@@PEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CProjectionManager::_CalculateGlomFlags(
        CProjectionManager *this,
        HWND__ *hwnd,
        IImmersiveApplication **ppGlom,
        CProjectionManager::GlomFlags *pflags)
{
  IImmersiveApplicationArrayService *ptr; // rbx
  CProjectionManager::GlomFlags v8; // edi
  int v9; // ebx
  IImmersiveApplication *v10; // rax
  int fVisible; // [rsp+50h] [rbp+30h] BYREF
  int fForeground; // [rsp+60h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spGlom; // [rsp+68h] [rbp+48h] BYREF

  *ppGlom = 0LL;
  ptr = this->_spAppArraySvc.ptr_;
  *pflags = None;
  spGlom.ptr_ = 0LL;
  v8 = None;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spGlom);
  v9 = ptr->GetApplicationByWindow(ptr, hwnd, &spGlom.ptr_);
  if ( v9 >= 0 )
  {
    if ( CProjectionManager::_IsWindowPresentedInGlom(hwnd, spGlom.ptr_) )
    {
      v8 = SuppressExceptions;
      if ( spGlom.ptr_->IsVisible(spGlom.ptr_, &fVisible) >= 0 )
      {
        if ( fVisible )
        {
          v8 = ForceExceptions|SuppressExceptions;
          if ( spGlom.ptr_->IsForeground(spGlom.ptr_, &fForeground) >= 0 )
          {
            if ( fForeground )
              v8 = UseSetErrorInfo|ForceExceptions|SuppressExceptions;
          }
        }
      }
    }
    v10 = spGlom.ptr_;
    spGlom.ptr_ = 0LL;
    *ppGlom = v10;
    *pflags = v8;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spGlom);
  return (unsigned int)v9;
}
