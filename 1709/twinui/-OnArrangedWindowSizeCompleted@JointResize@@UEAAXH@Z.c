/*
 * XREFs of ?OnArrangedWindowSizeCompleted@JointResize@@UEAAXH@Z @ 0x1802AA320
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800DF4A8 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Cleanup@JointResize@@AEAAXXZ @ 0x18015DF44 (-Cleanup@JointResize@@AEAAXXZ.c)
 *     ?DestroyGhostDivider@JointResize@@AEAAXXZ @ 0x18015DFA8 (-DestroyGhostDivider@JointResize@@AEAAXXZ.c)
 *     ?Commit@JointResize@@AEAAJXZ @ 0x1802A9A60 (-Commit@JointResize@@AEAAJXZ.c)
 *     ?HideDropFeedback@JointResize@@AEAAJ_N@Z @ 0x1802A9D00 (-HideDropFeedback@JointResize@@AEAAJ_N@Z.c)
 */

void __fastcall JointResize::OnArrangedWindowSizeCompleted(JointResize *this, int sized)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWindowManagementJointResizeEvents,IApplicationViewChangeListener,IImmersiveSettingsCacheNotification,IImmersiveRawInputKeyboardNotification>_vtbl *v4; // rcx
  __int64 v5; // rdx
  HRESULT v6; // eax
  HRESULT v7; // eax
  HRESULT v8; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( LOBYTE(this->m_viewCollection.ptr_) )
  {
    LOBYTE(this->m_viewCollection.ptr_) = 0;
    v4 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IWindowManagementJointResizeEvents,IApplicationViewChangeListener,IImmersiveSettingsCacheNotification,IImmersiveRawInputKeyboardNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IWindowManagementJointResizeEvents,IApplicationViewChangeListener,IImmersiveSettingsCacheNotification,IImmersiveRawInputKeyboardNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,IWindowManagementJointResizeEvents,IApplicationViewChangeListener,IImmersiveSettingsCacheNotification,IImmersiveRawInputKeyboardNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWindowManagementJointResizeEvents,IApplicationViewChangeListener,IImmersiveSettingsCacheNotification,IImmersiveRawInputKeyboardNotification>::IWindowManagementJointResizeEvents::IUnknown::__vftable;
    if ( v4 )
    {
      (*((void (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWindowManagementJointResizeEvents,IApplicationViewChangeListener,IImmersiveSettingsCacheNotification,IImmersiveRawInputKeyboardNotification>_vtbl *))v4->QueryInterface
       + 13))(v4);
      if ( sized )
      {
        v6 = JointResize::Commit((JointResize *)((char *)this - 88));
        if ( v6 < 0 )
          wil::details::in1diag3::_Log_Hr(retaddr, 0x15Au, "shell\\twinui\\jointresize\\lib\\jointresize.cpp", v6);
      }
      LOBYTE(v5) = sized == 0;
      ((void (__fastcall *)(IPriviledgedPositioner *, __int64))this->m_priviledgedPositioner.ptr_->InsertAfterWindow)(
        this->m_priviledgedPositioner.ptr_,
        v5);
      v7 = JointResize::HideDropFeedback((JointResize *)((char *)this - 88), 1);
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(retaddr, 0x15Fu, "shell\\twinui\\jointresize\\lib\\jointresize.cpp", v7);
    }
    JointResize::DestroyGhostDivider((JointResize *)((char *)this - 88));
    JointResize::Cleanup((JointResize *)((char *)this - 88));
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&this->m_settingsCacheCookie.m_unregisterFunction._Space._Buffer[48],
      v8);
  }
}
