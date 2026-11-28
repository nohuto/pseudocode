/*
 * XREFs of _CallWithTimeoutThreadProc @ 0x1800EC9E0
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x180047718 (ResultFromKnownLastError.c)
 *     ?Release@CReferenceCounted@@QEAAXXZ @ 0x1800ECA44 (-Release@CReferenceCounted@@QEAAXXZ.c)
 *     McTemplateU0 @ 0x180102DDC (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CallWithTimeoutThreadProc(HANDLE *a1)
{
  __int64 v2; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, &ShellTask_Timeout_CallwithTimeoutThread_Start);
  (*((void (__fastcall **)(HANDLE *))*a1 + 2))(a1);
  if ( !SetEvent(a1[2]) )
    ResultFromKnownLastError();
  CReferenceCounted::Release((CReferenceCounted *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v2, &ShellTask_Timeout_CallwithTimeoutThread_Stop);
  return 0LL;
}
