/*
 * XREFs of ?EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x180014980
 * Callers:
 *     ?StaticWatchDogThreadProc@CServiceModule@@SAKPEAX@Z @ 0x1800064F0 (-StaticWatchDogThreadProc@CServiceModule@@SAKPEAX@Z.c)
 * Callees:
 *     ?CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x18000B980 (-CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     ?FindPenSession@CServiceModule@@QEAAHK@Z @ 0x180015248 (-FindPenSession@CServiceModule@@QEAAHK@Z.c)
 *     WPP_SF_s @ 0x18001C9D4 (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x18001CA30 (WPP_SF_sD.c)
 */

struct CPenSession *__fastcall CServiceModule::EnsurePenSession(CServiceModule *this, unsigned int a2)
{
  unsigned int PenSession; // eax
  int v5; // edx
  CServiceModule *v6; // r11
  struct CPenSession *v7; // rax
  struct CPenSession *v8; // rbx

  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      36,
      (unsigned int)&WPP_9ddb786c681d3dfc6fb46101068e8c09_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::EnsurePenSession",
      a2);
  PenSession = CServiceModule::FindPenSession(this, a2);
  if ( PenSession == -1 )
  {
    v7 = CServiceModule::CreatePenSession(this, v5);
    v6 = WPP_GLOBAL_Control;
    v8 = v7;
  }
  else
  {
    v8 = *(struct CPenSession **)(*((_QWORD *)this + 34) + 8LL * PenSession);
  }
  if ( v6 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)v6 + 2),
      37LL,
      &WPP_9ddb786c681d3dfc6fb46101068e8c09_Traceguids,
      "PENSERVICE_CServiceModule::EnsurePenSession");
  return v8;
}
