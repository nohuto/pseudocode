/*
 * XREFs of ?RemovePenSession@CServiceModule@@QEAAXK@Z @ 0x180017A28
 * Callers:
 *     ?OnSessionLogoff@CServiceModule@@QEAAXK@Z @ 0x180016E34 (-OnSessionLogoff@CServiceModule@@QEAAXK@Z.c)
 * Callees:
 *     memcpy_0 @ 0x18000D232 (memcpy_0.c)
 *     ??_GCPenSession@@QEAAPEAXI@Z @ 0x180013EAC (--_GCPenSession@@QEAAPEAXI@Z.c)
 *     ?FindPenSession@CServiceModule@@QEAAHK@Z @ 0x180015248 (-FindPenSession@CServiceModule@@QEAAHK@Z.c)
 *     WPP_SF_s @ 0x18001C9D4 (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x18001CA30 (WPP_SF_sD.c)
 */

void __fastcall CServiceModule::RemovePenSession(CServiceModule *this, int a2)
{
  unsigned int PenSession; // eax
  CServiceModule *v5; // r11
  __int64 v6; // r9
  CPenSession **v7; // rcx
  CPenSession *v8; // rdi
  int v9; // r8d

  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      38,
      (unsigned int)&WPP_9ddb786c681d3dfc6fb46101068e8c09_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::RemovePenSession",
      a2);
  PenSession = CServiceModule::FindPenSession(this, a2);
  if ( PenSession != -1 )
  {
    v6 = *((_QWORD *)this + 34);
    v7 = (CPenSession **)(v6 + 8LL * PenSession);
    v8 = *v7;
    if ( *v7 )
    {
      if ( *((_BYTE *)v8 + 8) )
        --*((_DWORD *)this + 23);
      v9 = *((_DWORD *)this + 71);
      if ( PenSession < v9 - 1 )
      {
        memcpy_0(v7, (const void *)(v6 + 8LL * (PenSession + 1)), 8 * (v9 - PenSession) - 8);
        v9 = *((_DWORD *)this + 71);
      }
      *((_DWORD *)this + 71) = v9 - 1;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v8, 0xFFFFFFFF) == 1 )
        CPenSession::`scalar deleting destructor'(v8);
      v5 = WPP_GLOBAL_Control;
    }
  }
  if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)v5 + 2),
      39LL,
      &WPP_9ddb786c681d3dfc6fb46101068e8c09_Traceguids,
      "PENSERVICE_CServiceModule::RemovePenSession");
}
