/*
 * XREFs of ?GetDuplicateToken@CPenProcess@@AEAAHPEAXPEAPEAXH@Z @ 0x180004390
 * Callers:
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180005CF0 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 * Callees:
 *     LUASetUIAToken @ 0x180004430 (LUASetUIAToken.c)
 *     WPP_SF_s @ 0x18001D820 (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x18001D87C (WPP_SF_sd.c)
 */

__int64 __fastcall CPenProcess::GetDuplicateToken(CPenProcess *this, void *a2, void **phNewToken, int a4)
{
  int v7; // eax
  CServiceModule *v9; // rcx
  int v10; // edx

  if ( !DuplicateTokenEx(a2, 0x18Bu, 0LL, SecurityImpersonation, TokenPrimary, phNewToken) )
  {
    if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0 )
      return 0LL;
    LOBYTE(v7) = GetLastError();
    v9 = WPP_GLOBAL_Control;
    v10 = 12;
    goto LABEL_18;
  }
  if ( a4 && !SetTokenInformation(*phNewToken, TokenSessionId, (char *)this + 32, 4u) )
  {
    if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0 )
      return 0LL;
    LOBYTE(v7) = GetLastError();
    v9 = WPP_GLOBAL_Control;
    v10 = 13;
    goto LABEL_18;
  }
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      14LL,
      &WPP_a23698fa1b7938009b8b9418b62cb11b_Traceguids,
      "PENSERVICE_CPenProcess::GetDuplicateToken");
  v7 = LUASetUIAToken(*phNewToken);
  if ( !v7 )
    return 1LL;
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    v10 = 15;
LABEL_18:
    WPP_SF_sd(
      *((_QWORD *)v9 + 2),
      v10,
      (unsigned int)&WPP_a23698fa1b7938009b8b9418b62cb11b_Traceguids,
      (unsigned int)"PENSERVICE_CPenProcess::GetDuplicateToken",
      v7);
  }
  return 0LL;
}
