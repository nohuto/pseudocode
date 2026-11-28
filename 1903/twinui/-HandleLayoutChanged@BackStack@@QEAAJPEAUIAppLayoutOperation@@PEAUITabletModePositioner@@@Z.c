/*
 * XREFs of ?HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z @ 0x1803B556C
 * Callers:
 *     ?AppLayoutChanged@BackTracker@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z @ 0x1803B28B0 (-AppLayoutChanged@BackTracker@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?AddLayoutChangeStackEntry@BackStack@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x1803B4934 (-AddLayoutChangeStackEntry@BackStack@@AEAAJPEAUIAppLayoutOperation@@@Z.c)
 *     ?DedupeApplicationViewsBasedOnTopMostLayout@BackStack@@AEAAJXZ @ 0x1803B4C4C (-DedupeApplicationViewsBasedOnTopMostLayout@BackStack@@AEAAJXZ.c)
 *     ?FlattenPreviousLayouts@BackStack@@AEAAJPEAUITabletModePositioner@@@Z @ 0x1803B4ED0 (-FlattenPreviousLayouts@BackStack@@AEAAJPEAUITabletModePositioner@@@Z.c)
 *     ?OnBackStackUpdated@BackStack@@AEAAJXZ @ 0x1803B5804 (-OnBackStackUpdated@BackStack@@AEAAJXZ.c)
 */

__int64 __fastcall BackStack::HandleLayoutChanged(
        BackStack *this,
        IAppLayoutOperation *operation,
        ITabletModePositioner *tabletModePositioner)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  unsigned int v8; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IAppLayout> newLayout; // [rsp+38h] [rbp+10h] BYREF

  newLayout.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&newLayout);
  v6 = operation->GetNewAppLayout(operation, (IAppLayout **)&newLayout);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( !newLayout.ptr_->IsEmpty(newLayout.ptr_) )
    {
      v6 = BackStack::FlattenPreviousLayouts(this, tabletModePositioner);
      v7 = v6;
      if ( v6 < 0 )
      {
        v8 = 42;
        goto LABEL_12;
      }
      v6 = BackStack::AddLayoutChangeStackEntry(this, operation);
      v7 = v6;
      if ( v6 < 0 )
      {
        v8 = 45;
        goto LABEL_12;
      }
      v6 = BackStack::DedupeApplicationViewsBasedOnTopMostLayout(this);
      v7 = v6;
      if ( v6 < 0 )
      {
        v8 = 48;
        goto LABEL_12;
      }
      v6 = BackStack::OnBackStackUpdated(this);
      v7 = v6;
      if ( v6 < 0 )
      {
        v8 = 51;
        goto LABEL_12;
      }
    }
    v7 = 0;
    goto LABEL_14;
  }
  v8 = 38;
LABEL_12:
  wil::details::in1diag3::Return_Hr(retaddr, v8, "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp", v6);
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&newLayout);
  return v7;
}
