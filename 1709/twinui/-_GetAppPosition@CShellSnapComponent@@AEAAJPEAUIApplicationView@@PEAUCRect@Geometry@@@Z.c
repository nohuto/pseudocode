/*
 * XREFs of ?_GetAppPosition@CShellSnapComponent@@AEAAJPEAUIApplicationView@@PEAUCRect@Geometry@@@Z @ 0x1803EC3E4
 * Callers:
 *     ?_SendAppSnapUnsnapEvent@CShellSnapComponent@@AEAAJPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z @ 0x1803EC6A4 (-_SendAppSnapUnsnapEvent@CShellSnapComponent@@AEAAJPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x180025C6C (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellSnapComponent::_GetAppPosition(
        CShellSnapComponent *this,
        IApplicationView *pAppView,
        Geometry::CRect *prcAppPosition)
{
  IApplicationView_vtbl *v3; // rax
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IApplicationViewPosition> spPosition; // [rsp+30h] [rbp+8h] BYREF

  spPosition.ptr_ = (IApplicationViewPosition *)this;
  v3 = pAppView->__vftable;
  spPosition.ptr_ = 0LL;
  v4 = v3->GetExtendedFramePosition(pAppView, prcAppPosition);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x2B4u, "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", v4);
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&spPosition);
  return v5;
}
