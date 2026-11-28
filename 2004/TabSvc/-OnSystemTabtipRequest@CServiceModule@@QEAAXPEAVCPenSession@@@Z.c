/*
 * XREFs of ?OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180018634
 * Callers:
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x1800062C0 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 * Callees:
 *     ?StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x18001B0E4 (-StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProc.c)
 *     WPP_SF_s @ 0x18001E6C8 (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x18001E728 (WPP_SF_sd.c)
 */

void __fastcall CServiceModule::OnSystemTabtipRequest(CServiceModule *this, struct CPenSession *a2)
{
  int v2; // ebx
  const struct CPenProcessInfo *v5; // rdx
  _DWORD v6[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h]
  __int64 v8; // [rsp+40h] [rbp-18h]

  v2 = 0;
  if ( *((_BYTE *)this + 64) || *((_BYTE *)a2 + 8) )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        111,
        (unsigned int)&WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::OnSystemTabtipRequest",
        *((_DWORD *)a2 + 1));
    v5 = (const struct CPenProcessInfo *)*((_QWORD *)this + 72);
    v7 = 1LL;
    v8 = 1LL;
    v6[0] = 1;
    if ( !*((_DWORD *)v5 + 3) )
      v2 = 1;
    v6[1] = v2;
    CServiceModule::StartPenProcessAsSystem(this, v5, a2, (const struct CPenProcessStartInfo *)v6);
    *((_BYTE *)a2 + 9) = 1;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        112LL,
        &WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
        "PENSERVICE_CServiceModule::OnSystemTabtipRequest");
  }
}
