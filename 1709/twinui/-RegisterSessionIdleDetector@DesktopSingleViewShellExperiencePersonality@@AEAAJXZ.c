/*
 * XREFs of ?RegisterSessionIdleDetector@DesktopSingleViewShellExperiencePersonality@@AEAAJXZ @ 0x180081960
 * Callers:
 *     ?EnableSessionIdleNotifications@DesktopSingleViewShellExperiencePersonality@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800818F0 (-EnableSessionIdleNotifications@DesktopSingleViewShellExperiencePersonality@@UEAAJPEAUIServicePr.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIVirtualDesktopSwitchAnimator@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180021B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIVirtualDesktopS.c)
 *     ?Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z @ 0x18005A6D0 (-Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z.c)
 *     ?GetIdleState@CImmersiveSessionIdleDetector@@UEAAJPEAH@Z @ 0x18005A6E0 (-GetIdleState@CImmersiveSessionIdleDetector@@UEAAJPEAH@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnSessionIdleStateChanged@CSingleViewShellExperience@@QEAAJH@Z @ 0x180080E98 (-OnSessionIdleStateChanged@CSingleViewShellExperience@@QEAAJH@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180081780 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@.c)
 *     SessionIdleCallback__lambda_5dd62f6e8324cfa711462c7c76a80ce5___::SessionIdleCallback__lambda_5dd62f6e8324cfa711462c7c76a80ce5___ @ 0x180081D5C (SessionIdleCallback__lambda_5dd62f6e8324cfa711462c7c76a80ce5___--SessionIdleCallback__lambda_5dd.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopSingleViewShellExperiencePersonality::RegisterSessionIdleDetector(
        DesktopSingleViewShellExperiencePersonality *this)
{
  IWeakReference *ptr; // rdi
  IImmersiveSessionIdleNotification *v3; // rsi
  DesktopSingleViewShellExperiencePersonality::RegisterSessionIdleDetector::__l2::<lambda_5dd62f6e8324cfa711462c7c76a80ce5> *v4; // rbx
  SessionIdleCallback<<lambda_5dd62f6e8324cfa711462c7c76a80ce5> > *v5; // rax
  IImmersiveSessionIdleDetector *v6; // rcx
  unsigned int *p_m_sessionIdleDetectorCookie; // r8
  HRESULT (__fastcall *Register)(IImmersiveSessionIdleDetector *, IImmersiveSessionIdleNotification *, unsigned int *); // rax
  HRESULT v9; // eax
  unsigned int v10; // ebx
  IImmersiveSessionIdleDetector *v11; // rcx
  __int64 (__fastcall *GetIdleState)(CImmersiveSessionIdleDetector *, int *); // rax
  HRESULT IdleState; // eax
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *); // rax
  Microsoft::WRL::ComPtr<IAppLayoutItem> v16; // [rsp+28h] [rbp-18h] BYREF
  DesktopSingleViewShellExperiencePersonality *v17; // [rsp+30h] [rbp-10h]
  void *retaddr; // [rsp+58h] [rbp+18h]
  int isSessionIdle; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<SessionIdleCallback<<lambda_5dd62f6e8324cfa711462c7c76a80ce5> > > callback; // [rsp+68h] [rbp+28h]

  ptr = this->m_experience->_weakRefParent.ptr_;
  v16.ptr_ = (IAppLayoutItem *)ptr;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v16);
  v3 = 0LL;
  callback.ptr_ = 0LL;
  v4 = (DesktopSingleViewShellExperiencePersonality::RegisterSessionIdleDetector::__l2::<lambda_5dd62f6e8324cfa711462c7c76a80ce5> *)operator new(0x20uLL, &std::nothrow);
  if ( v4 )
  {
    v16.ptr_ = (IAppLayoutItem *)ptr;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v16);
    v17 = this;
    SessionIdleCallback__lambda_5dd62f6e8324cfa711462c7c76a80ce5___::SessionIdleCallback__lambda_5dd62f6e8324cfa711462c7c76a80ce5___(v4);
    v3 = v5;
    callback.ptr_ = v5;
  }
  if ( ptr )
  {
    Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *))ptr->Release;
    if ( Release == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *)ptr);
    else
      Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *)ptr);
  }
  v6 = this->m_sessionIdleDetector.ptr_;
  p_m_sessionIdleDetectorCookie = &this->m_sessionIdleDetectorCookie;
  Register = v6->Register;
  if ( (char *)Register == (char *)CImmersiveSessionIdleDetector::Register )
    v9 = CImmersiveSessionIdleDetector::Register((CImmersiveSessionIdleDetector *)v6, v3, p_m_sessionIdleDetectorCookie);
  else
    v9 = Register(v6, v3, p_m_sessionIdleDetectorCookie);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x58u,
      "shell\\twinui\\experiencemanagers\\corelib\\desktopsingleviewshellexperiencepersonality.cpp",
      v9);
  }
  else
  {
    v11 = this->m_sessionIdleDetector.ptr_;
    GetIdleState = (__int64 (__fastcall *)(CImmersiveSessionIdleDetector *, int *))v11->GetIdleState;
    if ( GetIdleState == CImmersiveSessionIdleDetector::GetIdleState )
      IdleState = CImmersiveSessionIdleDetector::GetIdleState((CImmersiveSessionIdleDetector *)v11, &isSessionIdle);
    else
      IdleState = GetIdleState((CImmersiveSessionIdleDetector *)v11, &isSessionIdle);
    if ( IdleState < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x5Eu,
        "shell\\twinui\\experiencemanagers\\corelib\\desktopsingleviewshellexperiencepersonality.cpp",
        IdleState);
    else
      CSingleViewShellExperience::OnSessionIdleStateChanged(this->m_experience, isSessionIdle);
    v10 = 0;
  }
  if ( v3 )
  {
    callback.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopSwitchAnimator>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopSwitchAnimator> *)v3);
  }
  return v10;
}
