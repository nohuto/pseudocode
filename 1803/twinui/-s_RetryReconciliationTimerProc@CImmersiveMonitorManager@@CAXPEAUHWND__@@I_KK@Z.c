/*
 * XREFs of ?s_RetryReconciliationTimerProc@CImmersiveMonitorManager@@CAXPEAUHWND__@@I_KK@Z @ 0x180251930
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180042A6C (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?SHCoGetApartmentId@@YAJPEAK@Z @ 0x180042AE0 (-SHCoGetApartmentId@@YAJPEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CImmersiveMonitorManager::s_RetryReconciliationTimerProc(HWND a1)
{
  char *v1; // rdi
  signed int ApartmentId; // ebx
  unsigned int v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h]
  char *v5; // [rsp+30h] [rbp-18h]
  signed int v6; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = -2LL;
  if ( CImmersiveMonitorManager::_s_wpMonitorManager )
  {
    v1 = (char *)CImmersiveMonitorManager::_s_wpMonitorManager + 168;
    v5 = (char *)CImmersiveMonitorManager::_s_wpMonitorManager + 168;
    if ( !_ShouldCheckApartments(*((_DWORD *)CImmersiveMonitorManager::_s_wpMonitorManager + 53))
      || *((_DWORD *)v1 + 10) == -3 )
    {
      goto LABEL_9;
    }
    ApartmentId = SHCoGetApartmentId(&v3);
    if ( ApartmentId >= 0 && v3 != *((_DWORD *)v1 + 10) )
      ApartmentId = -2147417842;
    if ( ApartmentId >= 0 )
LABEL_9:
      ApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v1) ? 0x8001010E : 0;
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        200LL,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
        (const char *)(unsigned int)ApartmentId);
    v6 = ApartmentId;
    (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)CImmersiveMonitorManager::_s_wpMonitorManager + 14) + 24LL))(
      (char *)CImmersiveMonitorManager::_s_wpMonitorManager + 112,
      35LL);
    if ( ApartmentId >= 0 )
      LeaveCriticalSection((LPCRITICAL_SECTION)v1);
  }
}
