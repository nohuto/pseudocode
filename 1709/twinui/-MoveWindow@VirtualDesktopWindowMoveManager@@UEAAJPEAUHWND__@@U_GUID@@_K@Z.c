/*
 * XREFs of ?MoveWindow@VirtualDesktopWindowMoveManager@@UEAAJPEAUHWND__@@U_GUID@@_K@Z @ 0x18044BE90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180021198 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?TrimPendingMoves@VirtualDesktopWindowMoveManager@@AEAAX_K@Z @ 0x18015D068 (-TrimPendingMoves@VirtualDesktopWindowMoveManager@@AEAAX_K@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UIHM_NOTIFICATION_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UIHM_NOTIFICATION_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UIHM_NOTIFICATION_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UIHM_NOTIFICATION_DATA@@@@@@QEAAJ_K0@Z @ 0x1802A8174 (-_EnsureCapacity@-$CTSimpleArray@UIHM_NOTIFICATION_DATA@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UIHM_NO.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall VirtualDesktopWindowMoveManager::MoveWindow(
        VirtualDesktopWindowMoveManager *this,
        HWND__ *window,
        _GUID *desktopId,
        unsigned __int64 currentTime)
{
  unsigned int v8; // ebx
  VirtualDesktopWindowMoveManager::PendingMove *v9; // r8
  __int64 v10; // rcx
  IVirtualDesktopCollection *ptr; // rbx
  HRESULT v12; // eax
  HRESULT v13; // eax
  unsigned __int64 celem; // rdx
  __m256i *v15; // rcx
  IApplicationViewCollection *v16; // rbx
  HRESULT v17; // eax
  __int64 v18; // rax
  HRESULT v19; // eax
  unsigned int v20; // edx
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+20h] [rbp-40h] BYREF
  int showInSwitchers; // [rsp+28h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktop> desktop; // [rsp+30h] [rbp-30h] BYREF
  __m256i v25; // [rsp+38h] [rbp-28h]
  __int64 v26; // [rsp+58h] [rbp-8h]
  void *retaddr; // [rsp+88h] [rbp+28h]

  v26 = -2LL;
  if ( this->m_viewCollection.ptr_ )
  {
    VirtualDesktopWindowMoveManager::TrimPendingMoves(this, currentTime);
    desktop.ptr_ = 0LL;
    v10 = *(_QWORD *)&desktopId->Data1 - *(_QWORD *)&c_pinnedViewDesktopId_0.Data1;
    if ( *(_QWORD *)&desktopId->Data1 == *(_QWORD *)&c_pinnedViewDesktopId_0.Data1 )
      v10 = *(_QWORD *)desktopId->Data4 - *(_QWORD *)c_pinnedViewDesktopId_0.Data4;
    if ( v10 )
    {
      ptr = this->m_desktopCollection.ptr_;
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&desktop);
      v12 = ptr->FindDesktop(ptr, desktopId, &desktop.ptr_);
      v8 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x3Bu,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
          v12);
LABEL_30:
        Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&desktop);
        return v8;
      }
    }
    v25.m256i_i64[0] = (__int64)window;
    *(_GUID *)&v25.m256i_u64[1] = *desktopId;
    v25.m256i_i64[3] = currentTime;
    v13 = 0;
    celem = this->m_pendingMoves._celem;
    if ( celem != this->m_pendingMoves._celemCapacity
      || (v13 = CTSimpleArray<IHM_NOTIFICATION_DATA,4294967294,CTPolicyCoTaskMem<IHM_NOTIFICATION_DATA>,CSimpleArrayStandardCompareHelper<IHM_NOTIFICATION_DATA>,CSimpleArrayStandardMergeHelper<IHM_NOTIFICATION_DATA>>::_EnsureCapacity(
                  &this->m_pendingMoves,
                  celem + 1,
                  v9),
          v13 >= 0) )
    {
      v15 = (__m256i *)&this->m_pendingMoves._parray[this->m_pendingMoves._celem++];
      if ( v15 )
        *v15 = v25;
    }
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x40u,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
        v13);
    view.ptr_ = 0LL;
    showInSwitchers = 0;
    v16 = this->m_viewCollection.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
    if ( v16->GetViewForHwnd(v16, window, &view.ptr_) < 0 )
      goto LABEL_28;
    v17 = view.ptr_->GetShowInSwitchers(view.ptr_, &showInSwitchers);
    if ( v17 >= 0 )
    {
      if ( showInSwitchers )
      {
        v18 = *(_QWORD *)&desktopId->Data1 - *(_QWORD *)&c_pinnedViewDesktopId_0.Data1;
        if ( *(_QWORD *)&desktopId->Data1 == *(_QWORD *)&c_pinnedViewDesktopId_0.Data1 )
          v18 = *(_QWORD *)desktopId->Data4 - *(_QWORD *)c_pinnedViewDesktopId_0.Data4;
        if ( v18 )
        {
          v19 = this->m_desktopManager.ptr_->MoveViewToDesktopFromApiInternal(
                  this->m_desktopManager.ptr_,
                  view.ptr_,
                  desktop.ptr_);
          v8 = v19;
          if ( v19 >= 0 )
            goto LABEL_28;
          v20 = 78;
        }
        else
        {
          v19 = this->m_visibilityPolicy.ptr_->PinViewToAllDesktops(this->m_visibilityPolicy.ptr_, view.ptr_, 0);
          v8 = v19;
          if ( v19 >= 0 )
          {
            v19 = this->m_desktopManager.ptr_->ViewVisibilityUpdatedInternal(this->m_desktopManager.ptr_, view.ptr_);
            v8 = v19;
            if ( v19 >= 0 )
              goto LABEL_28;
            v20 = 74;
          }
          else
          {
            v20 = 73;
          }
        }
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v20,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
          v19);
LABEL_29:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
        goto LABEL_30;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x45u,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
        v17);
    }
LABEL_28:
    v8 = 0;
    goto LABEL_29;
  }
  v8 = -2147019873;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x31u,
    "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
    -2147019873);
  return v8;
}
