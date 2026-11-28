/*
 * XREFs of ?_ExcludeVisualType@CAppTransitionManager@@AEAAXW4TEMPORARY_APP_VISUAL_TYPE@@@Z @ 0x1801906EC
 * Callers:
 *     ?BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x18018F5A0 (-BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMoni.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAppTransitionManager::_ExcludeVisualType(CAppTransitionManager *this, TEMPORARY_APP_VISUAL_TYPE type)
{
  ITemporaryAppVisualArray *ptr; // rcx
  unsigned int v5; // edi
  ITemporaryAppVisualArray *v6; // rbx
  HWND__ *v7; // rax
  unsigned int cItems; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<ITemporaryAppVisual> spTempAppVisual; // [rsp+60h] [rbp+18h] BYREF

  ptr = this->_spTempAppVisuals.ptr_;
  if ( ptr )
  {
    ptr->GetCount(ptr, &cItems);
    v5 = 0;
    if ( cItems )
    {
      while ( 1 )
      {
        spTempAppVisual.ptr_ = 0LL;
        v6 = this->_spTempAppVisuals.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTempAppVisual);
        if ( v6->GetAt(v6, v5, &GUID_114ed843_c914_443d_9588_6ffb643e73d0, (void **)&spTempAppVisual.ptr_) >= 0
          && spTempAppVisual.ptr_->GetVisualType(spTempAppVisual.ptr_) == type )
        {
          break;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTempAppVisual);
        if ( ++v5 >= cItems )
          return;
      }
      v7 = spTempAppVisual.ptr_->GetVisualHWND(spTempAppVisual.ptr_);
      DwmpTransitionWindow(v7, 43LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTempAppVisual);
    }
  }
}
