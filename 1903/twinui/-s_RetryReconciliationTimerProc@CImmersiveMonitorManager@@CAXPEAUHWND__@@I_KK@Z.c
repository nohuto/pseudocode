/*
 * XREFs of ?s_RetryReconciliationTimerProc@CImmersiveMonitorManager@@CAXPEAUHWND__@@I_KK@Z @ 0x1802D9F60
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18008A834 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x18008B734 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CImmersiveMonitorManager::s_RetryReconciliationTimerProc(
        HWND__ *__formal,
        unsigned int a2,
        unsigned __int64 a3,
        unsigned int a4)
{
  CObjectWithThreadUseDetection *v4; // rdi
  HRESULT CurrentApartmentId; // ebx
  unsigned int pdwAptId; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  CThreadUseDetector verifyThread; // [rsp+30h] [rbp-18h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  v7 = -2LL;
  if ( CImmersiveMonitorManager::_s_wpMonitorManager )
  {
    v4 = &CImmersiveMonitorManager::_s_wpMonitorManager->CObjectWithThreadUseDetection;
    verifyThread._p = &CImmersiveMonitorManager::_s_wpMonitorManager->CObjectWithThreadUseDetection;
    if ( !_ShouldCheckApartments(CImmersiveMonitorManager::_s_wpMonitorManager->_check) || v4->_dwApartmentId == -3 )
      goto LABEL_9;
    CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&pdwAptId);
    if ( CurrentApartmentId >= 0 && pdwAptId != v4->_dwApartmentId )
      CurrentApartmentId = -2147417842;
    if ( CurrentApartmentId >= 0 )
LABEL_9:
      CurrentApartmentId = !TryEnterCriticalSection(&v4->_cs) ? 0x8001010E : 0;
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xC8u,
        "internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
        CurrentApartmentId);
    verifyThread._hr = CurrentApartmentId;
    ((void (__fastcall *)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> > *, __int64))CImmersiveMonitorManager::_s_wpMonitorManager->OnShellHookMessage)(
      &CImmersiveMonitorManager::_s_wpMonitorManager->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> >,
      35LL);
    if ( CurrentApartmentId >= 0 )
      LeaveCriticalSection(&v4->_cs);
  }
}
