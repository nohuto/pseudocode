/*
 * XREFs of ?Stop@CPenProcess@@QEAAHXZ @ 0x18001F010
 * Callers:
 *     ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z @ 0x1800029F0 (-_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x180005F60 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 *     ?_StopCtfmonProcess@CServiceModule@@AEAAXW4Id@@K@Z @ 0x18001C284 (-_StopCtfmonProcess@CServiceModule@@AEAAXW4Id@@K@Z.c)
 * Callees:
 *     WPP_SF_s @ 0x18001D820 (WPP_SF_s.c)
 */

__int64 __fastcall CPenProcess::Stop(CPenProcess *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 139);
  if ( v2 && *((_QWORD *)this + 140) )
  {
    if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    {
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x13u,
        (__int64)&WPP_a23698fa1b7938009b8b9418b62cb11b_Traceguids,
        "PENSERVICE_CPenProcess::Stop");
      v2 = (void *)*((_QWORD *)this + 139);
    }
    SetEvent(v2);
    if ( WaitForSingleObject(*((HANDLE *)this + 136), 0xBB8u) )
      TerminateProcess(*((HANDLE *)this + 136), 0);
  }
  *((_DWORD *)this + 270) = 2;
  return 1LL;
}
