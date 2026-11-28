/*
 * XREFs of ?OnApplicationViewChanged@CDesktopPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180043020
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_OnSizeConstraintsChanged@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x18004167C (-_OnSizeConstraintsChanged@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?GetCurrentPositioner@PositionerPriority@@UEAA?AW4SHELL_POSITIONER_TYPE@@XZ @ 0x18004BD60 (-GetCurrentPositioner@PositionerPriority@@UEAA-AW4SHELL_POSITIONER_TYPE@@XZ.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18004DD20 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDesktopPositioner::OnApplicationViewChanged(
        CDesktopPositioner *this,
        IApplicationView *pView,
        APPLICATION_VIEW_CHANGE change,
        IUnknown *__formal)
{
  int v5; // r8d
  int v6; // r8d
  char v8; // r14
  HWND WindowForView; // rsi
  IWinRTApplicationView *ptr; // rcx
  bool v11; // r15
  HRESULT v12; // eax
  HRESULT v13; // ebx
  __int64 (*GetApplication)(void); // rax
  SHELL_POSITIONER_TYPE CurrentPositioner; // eax
  IWinRTApplicationView *v16; // rcx
  Microsoft::WRL::ComPtr<IWinRTApplicationView> winRTView; // [rsp+20h] [rbp-10h] BYREF
  __int64 v18; // [rsp+28h] [rbp-8h]
  void *retaddr; // [rsp+48h] [rbp+18h]

  v18 = -2LL;
  v5 = change - 7;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      if ( v6 == 7 )
        CDesktopPositioner::_OnSizeConstraintsChanged((CDesktopPositioner *)((char *)this - 128), pView);
      return 0LL;
    }
  }
  v8 = 0;
  WindowForView = ApplicationViewHelpers::GetWindowForView(pView);
  if ( WindowForView )
  {
    winRTView.ptr_ = 0LL;
    if ( pView->QueryInterface(pView, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387, (void **)&winRTView) < 0
      || GetPropW(WindowForView, L"ViewWindowHasEverUncloaked") )
    {
      v8 = 0;
    }
    else
    {
      v8 = 1;
      SetPropW(WindowForView, L"ViewWindowHasEverUncloaked", HANDLE_FLAG_INHERIT);
    }
    ptr = winRTView.ptr_;
    if ( winRTView.ptr_ )
    {
      winRTView.ptr_ = 0LL;
      ptr->Release(ptr);
    }
  }
  v11 = 0;
  winRTView.ptr_ = 0LL;
  v12 = pView->GetPositionerPriority(pView, (IShellPositionerPriority **)&winRTView);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x627u,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      v12);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&winRTView);
  }
  else
  {
    GetApplication = (__int64 (*)(void))winRTView.ptr_->GetApplication;
    if ( (char *)GetApplication == (char *)PositionerPriority::GetCurrentPositioner )
      CurrentPositioner = PositionerPriority::GetCurrentPositioner((PositionerPriority *)winRTView.ptr_);
    else
      CurrentPositioner = (unsigned int)GetApplication();
    v11 = CurrentPositioner == SPT_DESKTOP;
    v16 = winRTView.ptr_;
    if ( winRTView.ptr_ )
    {
      winRTView.ptr_ = 0LL;
      v16->Release(v16);
    }
    v13 = 0;
  }
  if ( v13 >= 0 )
  {
    if ( v11 )
    {
      if ( v8 && WindowForView )
        DwmpTransitionWindow(WindowForView, 93LL);
      ((void (__fastcall *)(IApplicationView *, __int64))pView->SetCloak)(pView, 1LL);
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x1E4u,
    "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    v13);
  return (unsigned int)v13;
}
