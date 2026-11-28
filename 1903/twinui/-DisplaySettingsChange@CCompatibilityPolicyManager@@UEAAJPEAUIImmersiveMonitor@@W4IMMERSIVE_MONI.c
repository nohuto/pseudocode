/*
 * XREFs of ?DisplaySettingsChange@CCompatibilityPolicyManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1801980D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z @ 0x18007D3B0 (-_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?IsViewOnMonitor@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z @ 0x18013A7C4 (-IsViewOnMonitor@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::DisplaySettingsChange(
        CCompatibilityPolicyManager *this,
        IImmersiveMonitor *pMonitor,
        IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS changeFlags)
{
  void *Ptr; // rbx
  HRESULT v6; // eax
  unsigned int v7; // ebx
  unsigned int v8; // edx
  unsigned int i; // edi
  IObjectArray *v11; // rbx
  HRESULT updated; // eax
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  unsigned int viewCount; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> views; // [rsp+78h] [rbp+38h] BYREF

  if ( (changeFlags & 0x10) != 0 )
  {
    Ptr = this->_lock.Ptr;
    views.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&views);
    v6 = (*(__int64 (__fastcall **)(void *, Microsoft::WRL::ComPtr<IObjectArray> *))(*(_QWORD *)Ptr + 24LL))(
           Ptr,
           &views);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 133;
LABEL_6:
      wil::details::in1diag3::Return_Hr(retaddr, v8, "shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp", v6);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&views);
      return v7;
    }
    v6 = views.ptr_->GetCount(views.ptr_, &viewCount);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 136;
      goto LABEL_6;
    }
    for ( i = 0; i < viewCount; ++i )
    {
      view.ptr_ = 0LL;
      v11 = views.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view);
      if ( v11->GetAt(v11, i, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, (void **)&view.ptr_) >= 0
        && ApplicationViewHelpers::IsViewOnMonitor(view.ptr_, pMonitor) )
      {
        updated = CCompatibilityPolicyManager::_UpdatePolicyForView(
                    (CCompatibilityPolicyManager *)((char *)this - 152),
                    view.ptr_);
        if ( updated < 0 )
          wil::details::in1diag3::_Log_Hr(retaddr, 0x94u, "shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp", updated);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view);
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&views);
  }
  return 0LL;
}
