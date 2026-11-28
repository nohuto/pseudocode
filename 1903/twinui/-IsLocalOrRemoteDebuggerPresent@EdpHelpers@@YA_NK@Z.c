/*
 * XREFs of ?IsLocalOrRemoteDebuggerPresent@EdpHelpers@@YA_NK@Z @ 0x18021365C
 * Callers:
 *     ?ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z @ 0x180214328 (-ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall EdpHelpers::IsLocalOrRemoteDebuggerPresent(DWORD targetAppProcessId)
{
  char v2; // di
  HANDLE v3; // rax
  void *v4; // rbx
  BOOL v5; // eax
  int isDebuggerPresent; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  isDebuggerPresent = IsDebuggerPresent();
  if ( isDebuggerPresent )
    return 1;
  v3 = OpenProcess(0x1000u, 0, targetAppProcessId);
  v4 = v3;
  if ( v3 )
  {
    v5 = CheckRemoteDebuggerPresent(v3, &isDebuggerPresent);
    isDebuggerPresent = v5 ? isDebuggerPresent : 0;
    if ( v4 != (void *)-1LL )
      CloseHandle(v4);
  }
  if ( isDebuggerPresent )
    return 1;
  return v2;
}
