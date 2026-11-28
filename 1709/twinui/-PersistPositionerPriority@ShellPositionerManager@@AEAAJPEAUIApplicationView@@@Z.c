/*
 * XREFs of ?PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z @ 0x18004ADA8
 * Callers:
 *     ?UpdatePositionerPriorityForActivation@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x18004AC0C (-UpdatePositionerPriorityForActivation@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority.c)
 *     ?ChangeMonitor@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@1W4SHELL_POSITIONER_TYPE@@@Z @ 0x1803E00D0 (-ChangeMonitor@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@1W4SHEL.c)
 *     ?ChangePositionerForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@_N@Z @ 0x1803E02B8 (-ChangePositionerForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_T.c)
 *     ?SwapPositionersForViews@ShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@0@Z @ 0x1803E0AA0 (-SwapPositionersForViews@ShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@0@Z.c)
 *     ?UpdatePositionerPriorityForFrameworkViewType@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@W4FRAMEWORK_VIEW_TYPE@@@Z @ 0x1803E0EF0 (-UpdatePositionerPriorityForFrameworkViewType@ShellPositionerManager@@AEAAJPEAUIShellPositionerP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?PositionerPriority_CreateInstance@@YAJW4_TABLETMODESTATE@@AEBU_GUID@@PEAPEAX@Z @ 0x18004A3A4 (-PositionerPriority_CreateInstance@@YAJW4_TABLETMODESTATE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetBitfieldToPersist@PositionerPriority@@UEAAKXZ @ 0x18004BF00 (-GetBitfieldToPersist@PositionerPriority@@UEAAKXZ.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18004DD20 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?PositionerPriority_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x1803E352C (-PositionerPriority_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ShellPositionerManager::PersistPositionerPriority(
        ShellPositionerManager *this,
        IApplicationView *view)
{
  ICallingProcessInfo *ptr; // rdi
  HRESULT LastError; // ebx
  HRESULT v6; // eax
  unsigned int (__fastcall *GetBitfieldToPersist)(IShellPositionerPriorityPersistence *); // rax
  unsigned int BitfieldToPersist; // eax
  unsigned int v9; // ebx
  HWND v10; // rax
  IShellPositionerPriorityPersistence *v11; // rcx
  HWND WindowForView; // rax
  unsigned int PropW; // eax
  const _GUID *v15; // rdx
  HRESULT Instance; // eax
  IUnknown *v17; // rdx
  HRESULT v18; // eax
  unsigned int v19; // edx
  void *retaddr; // [rsp+58h] [rbp+28h]
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v21; // [rsp+68h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IShellPositionerPriorityPersistence> persistence; // [rsp+70h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IShellPositionerPriority> priority; // [rsp+78h] [rbp+48h]

  ptr = 0LL;
  priority.ptr_ = 0LL;
  v21.ptr_ = 0LL;
  if ( view->GetPositionerPriority(view, (IShellPositionerPriority **)&v21) >= 0 )
    goto LABEL_2;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v21);
  v21.ptr_ = 0LL;
  WindowForView = ApplicationViewHelpers::GetWindowForView(view);
  if ( WindowForView )
  {
    PropW = (unsigned int)GetPropW(WindowForView, L"ShellPositionerManager:PriorityList");
    if ( PropW )
    {
      Instance = PositionerPriority_CreateInstance(PropW, v15, (void **)&v21.ptr_);
      if ( Instance >= 0 )
        goto LABEL_26;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x3D6u,
        "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        Instance);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v21);
  v18 = PositionerPriority_CreateInstance(this->m_tabletMode, v17, (void **)&v21.ptr_);
  LastError = v18;
  if ( v18 < 0 )
  {
    v19 = 834;
LABEL_25:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v19,
      "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      v18);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v21);
    goto LABEL_7;
  }
LABEL_26:
  v18 = view->SetPositionerPriority(view, (IShellPositionerPriority *)v21.ptr_);
  LastError = v18;
  if ( v18 < 0 )
  {
    v19 = 838;
    goto LABEL_25;
  }
LABEL_2:
  ptr = v21.ptr_;
  if ( v21.ptr_ )
  {
    v21.ptr_->AddRef(v21.ptr_);
    ptr = v21.ptr_;
  }
  priority.ptr_ = (IShellPositionerPriority *)ptr;
  if ( ptr )
  {
    v21.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  LastError = 0;
LABEL_7:
  if ( LastError < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x3B9u,
      "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      LastError);
  }
  else
  {
    persistence.ptr_ = 0LL;
    v6 = ptr->QueryInterface(ptr, &GUID_12c8e92e_f569_48ec_9d4d_56b96469e294, (void **)&persistence.ptr_);
    LastError = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x3BDu,
        "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        v6);
    }
    else
    {
      GetBitfieldToPersist = persistence.ptr_->GetBitfieldToPersist;
      if ( (char *)GetBitfieldToPersist == (char *)PositionerPriority::GetBitfieldToPersist )
        BitfieldToPersist = PositionerPriority::GetBitfieldToPersist((PositionerPriority *)persistence.ptr_);
      else
        BitfieldToPersist = GetBitfieldToPersist(persistence.ptr_);
      v9 = BitfieldToPersist;
      v10 = ApplicationViewHelpers::GetWindowForView(view);
      if ( v10 )
      {
        if ( SetPropW(v10, L"ShellPositionerManager:PriorityList", (HANDLE)v9) )
          LastError = 0;
        else
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        0x3C7u,
                        "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp");
      }
      else
      {
        LastError = -2147023728;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x3C4u,
          "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
          -2147023728);
      }
    }
    v11 = persistence.ptr_;
    if ( persistence.ptr_ )
    {
      persistence.ptr_ = 0LL;
      v11->Release(v11);
    }
  }
  if ( ptr )
    ptr->Release(ptr);
  return (unsigned int)LastError;
}
