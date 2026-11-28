/*
 * XREFs of ?OnCtfmonRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180016AFC
 * Callers:
 *     ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z @ 0x1800029F0 (-_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z.c)
 * Callees:
 *     ?StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180005E10 (-StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProces.c)
 *     WPP_SF_s @ 0x18001C6E4 (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x18001C740 (WPP_SF_sD.c)
 */

void __fastcall CServiceModule::OnCtfmonRequest(CServiceModule *this, struct CPenSession *a2)
{
  const struct CPenProcessInfo *v4; // rdx
  BOOL v5; // eax
  _DWORD v6[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h]
  __int64 v8; // [rsp+40h] [rbp-18h]

  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      118,
      (unsigned int)&WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::OnCtfmonRequest",
      *((_DWORD *)a2 + 1));
  v4 = (const struct CPenProcessInfo *)*((_QWORD *)this + 73);
  v7 = 1LL;
  v6[0] = 0;
  v5 = *((_DWORD *)v4 + 3) == 0;
  v8 = 1LL;
  v6[1] = v5;
  CServiceModule::StartPenProcessAsUser((HANDLE *)this, v4, a2, (const struct CPenProcessStartInfo *)v6);
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      119LL,
      &WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
      "PENSERVICE_CServiceModule::OnCtfmonRequest");
}
