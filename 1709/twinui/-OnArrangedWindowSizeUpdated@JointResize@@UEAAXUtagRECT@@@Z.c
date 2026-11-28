/*
 * XREFs of ?OnArrangedWindowSizeUpdated@JointResize@@UEAAXUtagRECT@@@Z @ 0x1802AA650
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?CalculatePointFromRect@JointResize@@AEAA?AUtagPOINT@@UtagRECT@@@Z @ 0x1802A9A40 (-CalculatePointFromRect@JointResize@@AEAA-AUtagPOINT@@UtagRECT@@@Z.c)
 *     ?ComputeExtendedViewRect@JointResize@@AEAA?AUtagRECT@@PEAUIApplicationView@@U2@@Z @ 0x1802A9B98 (-ComputeExtendedViewRect@JointResize@@AEAA-AUtagRECT@@PEAUIApplicationView@@U2@@Z.c)
 *     ?UpdateDropFeedback@JointResize@@AEAAJUtagRECT@@@Z @ 0x1802AAC54 (-UpdateDropFeedback@JointResize@@AEAAJUtagRECT@@@Z.c)
 *     ?UpdateGhostDivider@JointResize@@AEAAXUtagPOINT@@@Z @ 0x1802AAD7C (-UpdateGhostDivider@JointResize@@AEAAXUtagPOINT@@@Z.c)
 */

void __fastcall JointResize::OnArrangedWindowSizeUpdated(JointResize *this, tagRECT *windowRect)
{
  JointResize *v4; // rsi
  int ptr; // edx
  int v6; // eax
  unsigned __int64 x; // rcx
  int v8; // r8d
  int ptr_high; // edx
  int y; // eax
  IApplicationView *v11; // r8
  tagRECT *v12; // rax
  HRESULT updated; // eax
  const tagPOINT *v14; // rax
  JointResize *v15; // rcx
  IPriviledgedPositioner *v16; // rcx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveRawInputKeyboardNotification>_vtbl *v17; // r8
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveSettingsCacheNotification,IImmersiveRawInputKeyboardNotification>_vtbl *v18; // rdx
  tagRECT v19; // [rsp+20h] [rbp-20h] BYREF
  tagRECT v20; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+48h] [rbp+8h]
  tagPOINT position; // [rsp+50h] [rbp+10h] BYREF

  if ( LOBYTE(this->m_viewCollection.ptr_)
    && this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IWindowManagementJointResizeEvents,IApplicationViewChangeListener,IImmersiveSettingsCacheNotification,IImmersiveRawInputKeyboardNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IWindowManagementJointResizeEvents,IApplicationViewChangeListener,IImmersiveSettingsCacheNotification,IImmersiveRawInputKeyboardNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,IWindowManagementJointResizeEvents,IApplicationViewChangeListener,IImmersiveSettingsCacheNotification,IImmersiveRawInputKeyboardNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWindowManagementJointResizeEvents,IApplicationViewChangeListener,IImmersiveSettingsCacheNotification,IImmersiveRawInputKeyboardNotification>::IWindowManagementJointResizeEvents::IUnknown::__vftable )
  {
    v4 = (JointResize *)((char *)this - 88);
    v19 = *windowRect;
    JointResize::CalculatePointFromRect((JointResize *)((char *)this - 88), (const tagRECT *)&position, &v19.left);
    ptr = (int)this->m_dropFeedback.ptr_;
    v6 = ptr;
    x = (unsigned int)position.x;
    v8 = (int)this->m_monitor.ptr_;
    if ( position.x > ptr )
      v6 = position.x;
    if ( v6 >= v8 )
    {
      x = (unsigned int)v8;
      position.x = (int)this->m_monitor.ptr_;
    }
    else if ( position.x <= ptr )
    {
      x = (unsigned int)ptr;
      position.x = (int)this->m_dropFeedback.ptr_;
    }
    ptr_high = HIDWORD(this->m_dropFeedback.ptr_);
    y = ptr_high;
    if ( position.y > ptr_high )
      y = position.y;
    if ( y >= SHIDWORD(this->m_monitor.ptr_) )
    {
      position.y = HIDWORD(this->m_monitor.ptr_);
    }
    else if ( position.y <= ptr_high )
    {
      position.y = HIDWORD(this->m_dropFeedback.ptr_);
    }
    if ( (_DWORD)x != LODWORD(this->m_primaryView.ptr_) )
    {
      v11 = (IApplicationView *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IWindowManagementJointResizeEvents,IApplicationViewChangeListener,IImmersiveSettingsCacheNotification,IImmersiveRawInputKeyboardNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IWindowManagementJointResizeEvents,IApplicationViewChangeListener,IImmersiveSettingsCacheNotification,IImmersiveRawInputKeyboardNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,IWindowManagementJointResizeEvents,IApplicationViewChangeListener,IImmersiveSettingsCacheNotification,IImmersiveRawInputKeyboardNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWindowManagementJointResizeEvents,IApplicationViewChangeListener,IImmersiveSettingsCacheNotification,IImmersiveRawInputKeyboardNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationViewChangeListener,IImmersiveSettingsCacheNotification,IImmersiveRawInputKeyboardNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveSettingsCacheNotification,IImmersiveRawInputKeyboardNotification>::IImmersiveSettingsCacheNotification::IUnknown::__vftable;
      this->m_primaryView.ptr_ = (IApplicationView *)position;
      v19 = *windowRect;
      v12 = JointResize::ComputeExtendedViewRect((JointResize *)x, &v20, v11, &v19);
      *windowRect = *v12;
      v19 = *v12;
      updated = JointResize::UpdateDropFeedback(v4, &v19);
      if ( updated < 0 )
        wil::details::in1diag3::_Log_Hr(retaddr, 0x13Fu, "shell\\twinui\\jointresize\\lib\\jointresize.cpp", updated);
      v19 = *windowRect;
      v14 = (const tagPOINT *)JointResize::CalculatePointFromRect(v4, (const tagRECT *)&position, &v19.left);
      JointResize::UpdateGhostDivider(v15, *v14);
      if ( !this->m_settingsCacheCookie.m_unregisterFunction._Space._Buffer[32] )
      {
        v16 = this->m_priviledgedPositioner.ptr_;
        v17 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IWindowManagementJointResizeEvents,IApplicationViewChangeListener,IImmersiveSettingsCacheNotification,IImmersiveRawInputKeyboardNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IWindowManagementJointResizeEvents,IApplicationViewChangeListener,IImmersiveSettingsCacheNotification,IImmersiveRawInputKeyboardNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,IWindowManagementJointResizeEvents,IApplicationViewChangeListener,IImmersiveSettingsCacheNotification,IImmersiveRawInputKeyboardNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWindowManagementJointResizeEvents,IApplicationViewChangeListener,IImmersiveSettingsCacheNotification,IImmersiveRawInputKeyboardNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationViewChangeListener,IImmersiveSettingsCacheNotification,IImmersiveRawInputKeyboardNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveSettingsCacheNotification,IImmersiveRawInputKeyboardNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveRawInputKeyboardNotification>::IImmersiveRawInputKeyboardNotification::IUnknown::__vftable;
        v18 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IWindowManagementJointResizeEvents,IApplicationViewChangeListener,IImmersiveSettingsCacheNotification,IImmersiveRawInputKeyboardNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IWindowManagementJointResizeEvents,IApplicationViewChangeListener,IImmersiveSettingsCacheNotification,IImmersiveRawInputKeyboardNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,IWindowManagementJointResizeEvents,IApplicationViewChangeListener,IImmersiveSettingsCacheNotification,IImmersiveRawInputKeyboardNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWindowManagementJointResizeEvents,IApplicationViewChangeListener,IImmersiveSettingsCacheNotification,IImmersiveRawInputKeyboardNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationViewChangeListener,IImmersiveSettingsCacheNotification,IImmersiveRawInputKeyboardNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveSettingsCacheNotification,IImmersiveRawInputKeyboardNotification>::IImmersiveSettingsCacheNotification::IUnknown::__vftable;
        this->m_settingsCacheCookie.m_unregisterFunction._Space._Buffer[32] = 1;
        ((void (__fastcall *)(IPriviledgedPositioner *, Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveSettingsCacheNotification,IImmersiveRawInputKeyboardNotification>_vtbl *, Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveRawInputKeyboardNotification>_vtbl *))v16->MaximizeWindow)(
          v16,
          v18,
          v17);
      }
    }
  }
}
