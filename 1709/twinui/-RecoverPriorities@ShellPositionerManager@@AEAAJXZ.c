/*
 * XREFs of ?RecoverPriorities@ShellPositionerManager@@AEAAJXZ @ 0x18004AEF0
 * Callers:
 *     ?SubscribeToServices@ShellPositionerManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18004B9D0 (-SubscribeToServices@ShellPositionerManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPriority@@@Z @ 0x18004AAF0 (-GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPo.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ShellPositionerManager::RecoverPriorities(ShellPositionerManager *this)
{
  IApplicationViewCollection *ptr; // rbx
  HRESULT v3; // eax
  unsigned int v4; // ebx
  unsigned int i; // edi
  IObjectArray *v7; // rbx
  unsigned int v8; // edx
  void *retaddr; // [rsp+58h] [rbp+18h]
  unsigned int viewCount; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> viewArray; // [rsp+68h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+70h] [rbp+30h] BYREF

  viewArray.ptr_ = 0LL;
  ptr = this->m_viewCollection.ptr_;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&viewArray);
  v3 = ptr->GetViews(ptr, &viewArray.ptr_);
  v4 = v3;
  if ( v3 < 0 )
  {
    v8 = 988;
LABEL_12:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v8,
      "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      v3);
    goto LABEL_5;
  }
  v3 = viewArray.ptr_->GetCount(viewArray.ptr_, &viewCount);
  v4 = v3;
  if ( v3 < 0 )
  {
    v8 = 991;
    goto LABEL_12;
  }
  for ( i = 0; i < viewCount; ++i )
  {
    view.ptr_ = 0LL;
    v7 = viewArray.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
    if ( v7->GetAt(v7, i, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&view.ptr_) >= 0 )
      ShellPositionerManager::GetPositionerPriorityForView(this, view.ptr_, 0LL);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
  }
  v4 = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&viewArray);
  return v4;
}
