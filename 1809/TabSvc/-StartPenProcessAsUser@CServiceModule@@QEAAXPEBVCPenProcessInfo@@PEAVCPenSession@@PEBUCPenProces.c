/*
 * XREFs of ?StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x18001A72C
 * Callers:
 *     ?OnCtfmonRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180017B5C (-OnCtfmonRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z @ 0x180017EA8 (-OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z.c)
 *     ?OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180017FE8 (-OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 * Callees:
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180005CF0 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 *     WPP_SF_s @ 0x18001D820 (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x18001D87C (WPP_SF_sd.c)
 *     WPP_SF_sSl @ 0x18001D9EC (WPP_SF_sSl.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x1800207B0 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 */

void __fastcall CServiceModule::StartPenProcessAsUser(
        HANDLE *this,
        const struct CPenProcessInfo *a2,
        struct CPenSession *a3,
        const struct CPenProcessStartInfo *a4)
{
  CServiceModule *v8; // rcx
  ULONG v9; // ecx
  char LastError; // al
  BOOL v11; // eax
  char v12; // cl
  __int64 v13; // rdx
  HANDLE phToken; // [rsp+58h] [rbp+10h] BYREF

  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      20LL,
      &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
      "PENSERVICE_CServiceModule::StartPenProcessAsUser");
    v8 = WPP_GLOBAL_Control;
  }
  if ( !a2 || !a3 )
  {
    if ( v8 == (CServiceModule *)&WPP_GLOBAL_Control || (*((_BYTE *)v8 + 28) & 4) == 0 )
      return;
    v13 = 21LL;
LABEL_23:
    WPP_SF_s(
      *((_QWORD *)v8 + 2),
      v13,
      &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
      "PENSERVICE_CServiceModule::StartPenProcessAsUser");
    return;
  }
  if ( v8 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x10) != 0 )
    WPP_SF_sSl(
      *((_QWORD *)v8 + 2),
      22,
      (_DWORD)a3,
      (unsigned int)"PENSERVICE_CServiceModule::StartPenProcessAsUser",
      *((_QWORD *)a2 + 68),
      *((_DWORD *)a3 + 1));
  v9 = *((_DWORD *)a3 + 1);
  phToken = 0LL;
  if ( !WTSQueryUserToken(v9, &phToken) )
  {
    if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    {
      LastError = GetLastError();
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        23,
        (unsigned int)&WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::StartPenProcessAsUser",
        LastError);
    }
    return;
  }
  if ( !byte_1800379D0 )
  {
    v11 = RegisterWaitForSingleObject(
            this + 21,
            this[17],
            (WAITORTIMERCALLBACK)CServiceModule::s_StartInputPersonalizationCallback,
            this,
            0x23E38u,
            8u);
    v12 = byte_1800379D0;
    if ( v11 )
      v12 = 1;
    byte_1800379D0 = v12;
  }
  CServiceModule::StartPenProcessCore((CServiceModule *)this, a2, a3, phToken, a4);
  SH<void *,SH_HANDLE>::Reset(&phToken);
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    v13 = 24LL;
    goto LABEL_23;
  }
}
