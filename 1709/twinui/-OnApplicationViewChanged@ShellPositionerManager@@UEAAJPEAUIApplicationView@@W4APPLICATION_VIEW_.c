/*
 * XREFs of ?OnApplicationViewChanged@ShellPositionerManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18004AFE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?PositionerPriority_CreateInstance@@YAJW4_TABLETMODESTATE@@AEBU_GUID@@PEAPEAX@Z @ 0x18004A3A4 (-PositionerPriority_CreateInstance@@YAJW4_TABLETMODESTATE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18004DD20 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?PositionerPriority_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x1803E352C (-PositionerPriority_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ShellPositionerManager::OnApplicationViewChanged(
        ShellPositionerManager *this,
        IApplicationView *view,
        APPLICATION_VIEW_CHANGE change,
        IUnknown *__formal)
{
  HWND WindowForView; // rax
  unsigned int PropW; // eax
  const _GUID *v9; // rdx
  IUnknown *v10; // rdx
  HRESULT v11; // eax
  HRESULT Instance; // eax
  unsigned int v13; // edx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v14; // [rsp+20h] [rbp-10h] BYREF
  __int64 v15; // [rsp+28h] [rbp-8h]
  void *retaddr; // [rsp+38h] [rbp+8h]

  v15 = -2LL;
  if ( change == AVC_ADDED )
  {
    v14.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
    if ( view->GetPositionerPriority(view, (IShellPositionerPriority **)&v14) >= 0 )
    {
LABEL_8:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
      return 0LL;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
    v14.ptr_ = 0LL;
    WindowForView = ApplicationViewHelpers::GetWindowForView(view);
    if ( WindowForView )
    {
      PropW = (unsigned int)GetPropW(WindowForView, L"ShellPositionerManager:PriorityList");
      if ( PropW )
      {
        Instance = PositionerPriority_CreateInstance(PropW, v9, (void **)&v14.ptr_);
        if ( Instance >= 0 )
          goto LABEL_7;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x3D6u,
          "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
          Instance);
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
    v11 = PositionerPriority_CreateInstance((_TABLETMODESTATE)*(_DWORD *)&this->gap10, v10, (void **)&v14.ptr_);
    if ( v11 < 0 )
    {
      v13 = 834;
      goto LABEL_13;
    }
LABEL_7:
    v11 = view->SetPositionerPriority(view, (IShellPositionerPriority *)v14.ptr_);
    if ( v11 >= 0 )
      goto LABEL_8;
    v13 = 838;
LABEL_13:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v13,
      "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      v11);
    goto LABEL_8;
  }
  return 0LL;
}
