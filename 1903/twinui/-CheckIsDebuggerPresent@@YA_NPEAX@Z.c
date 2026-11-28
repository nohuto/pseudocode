/*
 * XREFs of ?CheckIsDebuggerPresent@@YA_NPEAX@Z @ 0x1801353CC
 * Callers:
 *     ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1PEA_K@Z @ 0x180134BA8 (-ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@.c)
 *     ?OnViewEvent@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180137970 (-OnViewEvent@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@.c)
 * Callees:
 *     <none>
 */

char __fastcall CheckIsDebuggerPresent(void *callbackProcess)
{
  char v1; // bl
  HANDLE CurrentProcess; // rax
  _SYSTEM_KERNEL_DEBUGGER_INFORMATION kdInfo; // [rsp+38h] [rbp+10h] BYREF
  int isRemoteDebuggerPresent; // [rsp+40h] [rbp+18h] BYREF
  int isCallbackProcessDebuggerPresent; // [rsp+48h] [rbp+20h] BYREF

  v1 = 0;
  kdInfo = 0;
  NtQuerySystemInformation(SystemKernelDebuggerInformation, &kdInfo, 2u, 0LL);
  isRemoteDebuggerPresent = 0;
  isCallbackProcessDebuggerPresent = 0;
  if ( IsDebuggerPresent() )
    return 1;
  CurrentProcess = GetCurrentProcess();
  if ( CheckRemoteDebuggerPresent(CurrentProcess, &isRemoteDebuggerPresent) )
  {
    if ( isRemoteDebuggerPresent )
      return 1;
  }
  if ( callbackProcess
    && CheckRemoteDebuggerPresent(callbackProcess, &isCallbackProcessDebuggerPresent)
    && isCallbackProcessDebuggerPresent
    || kdInfo.KernelDebuggerEnabled && !kdInfo.KernelDebuggerNotPresent )
  {
    return 1;
  }
  return v1;
}
