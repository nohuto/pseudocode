/*
 * XREFs of ?Execute@CPenWorkspaceExperienceManager@@UEAAJPEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x1802178B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_32fdf5d98690d6d11442a1f16a2223d7___ @ 0x1800BA584 (Windows--Internal--MakeAsyncOperation_Windows--Internal--CBasicResult_unsigned_char_0__bool_Wind.c)
 *     _lambda_32fdf5d98690d6d11442a1f16a2223d7_::__lambda_32fdf5d98690d6d11442a1f16a2223d7_ @ 0x1800BA83C (_lambda_32fdf5d98690d6d11442a1f16a2223d7_--__lambda_32fdf5d98690d6d11442a1f16a2223d7_.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@UIPenWorkspaceExperienceManager2@5678@UILightDismissNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@UIActiveZBandNotificationForMonitor@@UIImmersiveMonitorNotification@@UINotesManagerCallback@@UIPendingLaunch@Private@System@8@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800BACE0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorkspaceExper.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@UIPenWorkspaceExperienceManager2@5678@UILightDismissNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@UIActiveZBandNotificationForMonitor@@UIImmersiveMonitorNotification@@UINotesManagerCallback@@UIPendingLaunch@Private@System@8@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800BB810 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorkspaceExpe.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPenWorkspaceExperienceManager::Execute(
        CPenWorkspaceExperienceManager *this,
        Windows::Foundation::IAsyncOperation<bool> **operation,
        TrustLevel a3)
{
  CPenWorkspaceExperienceManager *v4; // rbx
  signed __int64 rawValue; // rax
  signed __int64 v6; // rtt
  HRESULT v7; // edi
  Windows::Internal::ComTaskPoolHandler handler; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  EDGEUI_TRAYSTUCKPLACE *refToThis; // [rsp+50h] [rbp+8h]
  CPenWorkspaceExperienceManager::Execute::__l2::<lambda_32fdf5d98690d6d11442a1f16a2223d7> v12; // [rsp+60h] [rbp+18h] BYREF

  v4 = (CPenWorkspaceExperienceManager *)((char *)this - 80);
  refToThis = &this[-1]._stuckPlace;
  if ( this != (CPenWorkspaceExperienceManager *)80 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager2,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>::AddRef((CPenWorkspaceExperienceManager *)((char *)this - 80));
  v12.refToThis.ptr_ = v4;
  if ( v4 )
  {
    rawValue = v4->refCount_.rawValue;
    while ( rawValue >= 0 )
    {
      v6 = rawValue;
      rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&v4->refCount_, rawValue + 1, rawValue);
      if ( v6 == rawValue )
        goto LABEL_9;
    }
    _InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
LABEL_9:
    v4 = (CPenWorkspaceExperienceManager *)refToThis;
  }
  handler.m_apartment = Any;
  handler.m_options = 128;
  handler.m_threadId = 0;
  v7 = Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_32fdf5d98690d6d11442a1f16a2223d7___(
         &handler,
         operation,
         a3,
         &v12);
  lambda_32fdf5d98690d6d11442a1f16a2223d7_::__lambda_32fdf5d98690d6d11442a1f16a2223d7_(&v12.refToThis.ptr_);
  if ( v7 >= 0 )
    v7 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x91Fu,
      "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      v7);
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager2,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>::Release(v4);
  return (unsigned int)v7;
}
