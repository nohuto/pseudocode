/*
 * XREFs of ?CheckIsDebuggerPresent@@YA_NPEAX@Z @ 0x1800BE0B0
 * Callers:
 *     ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1PEA_K@Z @ 0x1800BD700 (-ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@.c)
 *     ?OnViewEvent@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1800C04C0 (-OnViewEvent@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@.c)
 * Callees:
 *     <none>
 */

char __fastcall CheckIsDebuggerPresent(HANDLE hProcess)
{
  char v2; // bl
  HANDLE CurrentProcess; // rax
  __int16 SystemInformation; // [rsp+38h] [rbp+10h] BYREF
  BOOL pbDebuggerPresent; // [rsp+40h] [rbp+18h] BYREF
  BOOL v7; // [rsp+48h] [rbp+20h] BYREF

  SystemInformation = 0;
  NtQuerySystemInformation(SystemKernelDebuggerInformation, &SystemInformation, 2u, 0LL);
  v2 = 0;
  pbDebuggerPresent = 0;
  v7 = 0;
  if ( IsDebuggerPresent() )
    return 1;
  CurrentProcess = GetCurrentProcess();
  if ( CheckRemoteDebuggerPresent(CurrentProcess, &pbDebuggerPresent) )
  {
    if ( pbDebuggerPresent )
      return 1;
  }
  if ( hProcess && CheckRemoteDebuggerPresent(hProcess, &v7) && v7
    || (_BYTE)SystemInformation && !HIBYTE(SystemInformation) )
  {
    return 1;
  }
  return v2;
}
