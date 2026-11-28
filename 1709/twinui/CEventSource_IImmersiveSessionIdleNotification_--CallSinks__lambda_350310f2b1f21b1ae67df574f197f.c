/*
 * XREFs of CEventSource_IImmersiveSessionIdleNotification_::CallSinks__lambda_350310f2b1f21b1ae67df574f197fbc6__const_____ptr64_ @ 0x18005A7E4
 * Callers:
 *     ?_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ @ 0x18005A4F0 (-_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIVirtualDesktopSwitchAnimator@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180021B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIVirtualDesktopS.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CEventSource_IImmersiveSessionIdleNotification_::CallSinks__lambda_350310f2b1f21b1ae67df574f197fbc6__const_____ptr64_(
        void (__fastcall *pData)(IImmersiveSessionIdleNotification *, const CImmersiveSessionIdleDetector::_UpdateIdleStateAndNotify::__l2::<lambda_350310f2b1f21b1ae67df574f197fbc6> *),
        const CImmersiveSessionIdleDetector::_UpdateIdleStateAndNotify::__l2::<lambda_350310f2b1f21b1ae67df574f197fbc6> *pfn,
        unsigned int *a3)
{
  unsigned __int64 i; // rbx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopSwitchAnimator> *v6; // rdi
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopSwitchAnimator> *); // rax

  for ( i = 0LL; i < *((_QWORD *)pData + 1); ++i )
  {
    v6 = *(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopSwitchAnimator> **)(*(_QWORD *)pData + 8 * i);
    if ( v6 )
    {
      ((void (__fastcall *)(_QWORD, const CImmersiveSessionIdleDetector::_UpdateIdleStateAndNotify::__l2::<lambda_350310f2b1f21b1ae67df574f197fbc6> *))v6->AddRef)(
        *(_QWORD *)(*(_QWORD *)pData + 8 * i),
        pfn);
      ((void (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopSwitchAnimator> *, _QWORD))v6->RemoveCurrentDesktop)(
        v6,
        *a3);
      Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopSwitchAnimator> *))v6->Release;
      if ( Release == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopSwitchAnimator>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopSwitchAnimator>::Release(v6);
      else
        Release(v6);
    }
  }
}
