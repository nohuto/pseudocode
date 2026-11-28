/*
 * XREFs of ?OnArrangedWindowBorderEnter@JointResize@@UEAAXPEAUHWND__@@HI@Z @ 0x1800E0280
 * Callers:
 *     ?OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z @ 0x180056274 (-OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_I.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CalculateSecondaryView@JointResize@@AEAAJPEAUIApplicationView@@H@Z @ 0x1800E00DC (-CalculateSecondaryView@JointResize@@AEAAJPEAUIApplicationView@@H@Z.c)
 *     ?RegisterRawInput@JointResize@@AEAAX_N@Z @ 0x1800E015C (-RegisterRawInput@JointResize@@AEAAX_N@Z.c)
 *     ?OnArrangedWindowBorderExit@JointResize@@UEAAXXZ @ 0x1800E01E0 (-OnArrangedWindowBorderExit@JointResize@@UEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?RegisterViewChanges@JointResize@@AEAAX_N@Z @ 0x18015DEBC (-RegisterViewChanges@JointResize@@AEAAX_N@Z.c)
 *     ?CreateGhostDivider@JointResize@@AEAAJW4GhostDividerShowFlags@@W4GhostDividerPlacement@@@Z @ 0x1802A9C50 (-CreateGhostDivider@JointResize@@AEAAJW4GhostDividerShowFlags@@W4GhostDividerPlacement@@@Z.c)
 */

void __fastcall JointResize::OnArrangedWindowBorderEnter(
        JointResize *this,
        HWND__ *window,
        __int64 part,
        __int64 modifiers)
{
  int v4; // esi
  IApplicationView *ptr; // rcx
  HRESULT (__fastcall *GetSite)(IObjectWithSite *, const _GUID *const, void **); // rax
  int v9; // eax
  int v10; // ecx
  HRESULT GhostDivider; // eax
  tagCURSORINFO pci; // [rsp+20h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+60h] [rbp+20h] BYREF

  v4 = part;
  if ( !LOBYTE(this->m_viewCollection.ptr_) && (modifiers & 2) == 0 )
  {
    pci.cbSize = 24;
    memset(&pci.flags, 0, 20);
    if ( !GetCursorInfo(&pci) || (pci.flags & 1) != 0 )
    {
      view.ptr_ = 0LL;
      if ( (*(int (__fastcall **)(_QWORD, HWND__ *, Microsoft::WRL::ComPtr<IApplicationView> *))(**((_QWORD **)&this[-1].m_activity.m_activityData
                                                                                                  + 38)
                                                                                               + 48LL))(
             *((_QWORD *)&this[-1].m_activity.m_activityData + 38),
             window,
             &view) >= 0 )
        goto LABEL_6;
      v9 = (*(__int64 (__fastcall **)(_QWORD, HWND__ *, Microsoft::WRL::ComPtr<IApplicationView> *))(**((_QWORD **)&this[-1].m_activity.m_activityData + 39) + 40LL))(
             *((_QWORD *)&this[-1].m_activity.m_activityData + 39),
             window,
             &view);
      v10 = 0;
      if ( v9 < 0 )
        v10 = v9;
      if ( v10 >= 0 )
      {
LABEL_6:
        if ( (int)JointResize::CalculateSecondaryView((JointResize *)((char *)this - 88), view.ptr_, v4) >= 0 )
        {
          GhostDivider = JointResize::CreateGhostDivider(
                           (JointResize *)((char *)this - 88),
                           AnimateIn,
                           (const GhostDividerPlacement)(v4 != 10));
          if ( GhostDivider >= 0 )
          {
            JointResize::RegisterRawInput((JointResize *)((char *)this - 88), 1);
            JointResize::RegisterViewChanges((JointResize *)((char *)this - 88), 1);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
            return;
          }
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0xB6u,
            "shell\\twinui\\jointresize\\lib\\jointresize.cpp",
            GhostDivider);
        }
      }
      ptr = view.ptr_;
      if ( view.ptr_ )
      {
        view.ptr_ = 0LL;
        ptr->Release(ptr);
      }
    }
  }
  GetSite = this->GetSite;
  if ( (char *)GetSite == (char *)JointResize::OnArrangedWindowBorderExit )
    JointResize::OnArrangedWindowBorderExit(this);
  else
    ((void (__fastcall *)(JointResize *, HWND__ *, __int64, __int64))GetSite)(this, window, part, modifiers);
}
