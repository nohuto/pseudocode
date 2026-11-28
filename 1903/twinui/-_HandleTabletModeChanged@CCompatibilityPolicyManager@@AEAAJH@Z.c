/*
 * XREFs of ?_HandleTabletModeChanged@CCompatibilityPolicyManager@@AEAAJH@Z @ 0x1800482FC
 * Callers:
 *     ?ImmersiveTMCWNFCallback@CCompatibilityPolicyManager@@SAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1800482D0 (-ImmersiveTMCWNFCallback@CCompatibilityPolicyManager@@SAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z @ 0x18007D3B0 (-_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::_HandleTabletModeChanged(
        CCompatibilityPolicyManager *this,
        int isTabletMode)
{
  IApplicationViewCollection *ptr; // rbx
  HRESULT v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edi
  unsigned int v8; // edx
  IObjectArray *v9; // rbx
  HRESULT updated; // eax
  unsigned int v11; // edx
  void *retaddr; // [rsp+48h] [rbp+18h]
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+50h] [rbp+20h] BYREF
  unsigned int viewCount; // [rsp+58h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> views; // [rsp+60h] [rbp+30h] BYREF

  ptr = this->_viewCollection.ptr_;
  views.ptr_ = 0LL;
  this->_tabletMode = isTabletMode != 0;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&views);
  v4 = ptr->GetViews(ptr, &views.ptr_);
  v5 = v4;
  if ( v4 < 0 )
  {
    v8 = 218;
LABEL_8:
    wil::details::in1diag3::Return_Hr(retaddr, v8, "shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp", v4);
    goto LABEL_5;
  }
  v4 = views.ptr_->GetCount(views.ptr_, &viewCount);
  v5 = v4;
  if ( v4 < 0 )
  {
    v8 = 221;
    goto LABEL_8;
  }
  v6 = 0;
  if ( viewCount )
  {
    while ( 1 )
    {
      view.ptr_ = 0LL;
      v9 = views.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view);
      updated = v9->GetAt(v9, v6, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, (void **)&view.ptr_);
      v5 = updated;
      if ( updated < 0 )
        break;
      updated = CCompatibilityPolicyManager::_UpdatePolicyForView(this, view.ptr_);
      v5 = updated;
      if ( updated < 0 )
      {
        v11 = 228;
        goto LABEL_15;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view);
      if ( ++v6 >= viewCount )
        goto LABEL_4;
    }
    v11 = 227;
LABEL_15:
    wil::details::in1diag3::Return_Hr(retaddr, v11, "shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp", updated);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view);
  }
  else
  {
LABEL_4:
    v5 = 0;
  }
LABEL_5:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&views);
  return v5;
}
