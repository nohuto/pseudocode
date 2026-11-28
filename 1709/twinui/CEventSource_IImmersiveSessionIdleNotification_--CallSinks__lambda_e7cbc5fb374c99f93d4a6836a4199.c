/*
 * XREFs of CEventSource_IImmersiveSessionIdleNotification_::CallSinks__lambda_e7cbc5fb374c99f93d4a6836a4199ad4__const_____ptr64_ @ 0x180008DA8
 * Callers:
 *     ?_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ @ 0x18005A4F0 (-_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ.c)
 * Callees:
 *     SessionIdleCallback__lambda_5dd62f6e8324cfa711462c7c76a80ce5___::OnIdleStateChanged @ 0x180008E60 (SessionIdleCallback__lambda_5dd62f6e8324cfa711462c7c76a80ce5___--OnIdleStateChanged.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIVirtualDesktopSwitchAnimator@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180021B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIVirtualDesktopS.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CEventSource_IImmersiveSessionIdleNotification_::CallSinks__lambda_e7cbc5fb374c99f93d4a6836a4199ad4__const_____ptr64_(
        void (__fastcall *pData)(IImmersiveSessionIdleNotification *, const CImmersiveSessionIdleDetector::_UpdateIdleStateAndNotify::__l8::<lambda_e7cbc5fb374c99f93d4a6836a4199ad4> *),
        const CImmersiveSessionIdleDetector::_UpdateIdleStateAndNotify::__l8::<lambda_e7cbc5fb374c99f93d4a6836a4199ad4> *pfn,
        __int64 a3)
{
  unsigned __int64 i; // rdi
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopSwitchAnimator> *v6; // rbx
  HRESULT (__fastcall *SwitchDesktop)(IVirtualDesktopSwitchAnimator *, IVirtualDesktop *, VirtualDesktopSwitchDirection); // rax
  unsigned int (__fastcall *Release)(IUnknown *); // rax

  for ( i = 0LL; i < *((_QWORD *)pData + 1); ++i )
  {
    v6 = *(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopSwitchAnimator> **)(*(_QWORD *)pData + 8 * i);
    if ( v6 )
    {
      ((void (__fastcall *)(_QWORD, const CImmersiveSessionIdleDetector::_UpdateIdleStateAndNotify::__l8::<lambda_e7cbc5fb374c99f93d4a6836a4199ad4> *))v6->AddRef)(
        *(_QWORD *)(*(_QWORD *)pData + 8 * i),
        pfn);
      SwitchDesktop = v6->SwitchDesktop;
      if ( (char *)SwitchDesktop == (char *)SessionIdleCallback__lambda_5dd62f6e8324cfa711462c7c76a80ce5___::OnIdleStateChanged )
        SessionIdleCallback__lambda_5dd62f6e8324cfa711462c7c76a80ce5___::OnIdleStateChanged((int)v6);
      else
        ((void (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopSwitchAnimator> *, _QWORD))SwitchDesktop)(
          v6,
          *(unsigned __int8 *)(*(_QWORD *)a3 + 112LL));
      Release = v6->Release;
      if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopSwitchAnimator>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopSwitchAnimator>::Release(v6);
      else
        Release(v6);
    }
  }
}
