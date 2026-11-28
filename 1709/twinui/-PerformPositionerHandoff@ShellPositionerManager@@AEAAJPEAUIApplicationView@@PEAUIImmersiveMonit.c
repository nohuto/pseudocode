/*
 * XREFs of ?PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@1W4SHELL_POSITIONER_TYPE@@2@Z @ 0x1803E07A0
 * Callers:
 *     ?ChangeMonitor@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@1W4SHELL_POSITIONER_TYPE@@@Z @ 0x1803E00D0 (-ChangeMonitor@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@1W4SHEL.c)
 *     ?PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@1@Z @ 0x1803E0874 (-PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateViewArrayForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIObjectArray@@@Z @ 0x1803E049C (-CreateViewArrayForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIObjectArray@@.c)
 *     ?PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIObjectArray@@PEAUIImmersiveMonitor@@1W4SHELL_POSITIONER_TYPE@@2@Z @ 0x1803E08B8 (-PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIObjectArray@@PEAUIImmersiveMonitor@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ShellPositionerManager::PerformPositionerHandoff(
        ShellPositionerManager *this,
        IApplicationView *view,
        IImmersiveMonitor *oldMonitor,
        IImmersiveMonitor *newMonitor,
        SHELL_POSITIONER_TYPE oldPositionerType,
        SHELL_POSITIONER_TYPE newPositionerType)
{
  ShellPositionerManager *v10; // rcx
  HRESULT ViewArrayForView; // eax
  unsigned int v12; // ebx
  HRESULT v13; // eax
  Microsoft::WRL::ComPtr<IObjectArray> viewArray; // [rsp+30h] [rbp-18h] BYREF
  __int64 v16; // [rsp+38h] [rbp-10h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  v16 = -2LL;
  viewArray.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&viewArray);
  ViewArrayForView = ShellPositionerManager::CreateViewArrayForView(v10, view, &viewArray.ptr_);
  v12 = ViewArrayForView;
  if ( ViewArrayForView >= 0 )
  {
    v13 = ShellPositionerManager::PerformPositionerHandoff(
            this,
            viewArray.ptr_,
            oldMonitor,
            newMonitor,
            oldPositionerType,
            newPositionerType);
    v12 = v13;
    if ( v13 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x27Fu,
        "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        v13);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x27Eu,
      "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      ViewArrayForView);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&viewArray);
  return v12;
}
