/*
 * XREFs of ?RemovePenSession@CServiceModule@@QEAAXK@Z @ 0x180018754
 * Callers:
 *     ?OnSessionLogoff@CServiceModule@@QEAAXK@Z @ 0x180017C64 (-OnSessionLogoff@CServiceModule@@QEAAXK@Z.c)
 * Callees:
 *     memcpy_0 @ 0x18000DE12 (memcpy_0.c)
 *     ??_GCPenSession@@QEAAPEAXI@Z @ 0x180014C2C (--_GCPenSession@@QEAAPEAXI@Z.c)
 *     ?FindPenSession@CServiceModule@@QEAAHK@Z @ 0x180016278 (-FindPenSession@CServiceModule@@QEAAHK@Z.c)
 *     WPP_SF_s @ 0x18001D820 (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x18001D87C (WPP_SF_sd.c)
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
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      38,
      (unsigned int)&WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::RemovePenSession",
      a2);
  PenSession = CServiceModule::FindPenSession(this, a2);
  if ( PenSession != -1 )
  {
    v6 = *((_QWORD *)this + 32);
    v7 = (CPenSession **)(v6 + 8LL * PenSession);
    v8 = *v7;
    if ( *v7 )
    {
      if ( *((_BYTE *)v8 + 8) )
        --*((_DWORD *)this + 23);
      v9 = *((_DWORD *)this + 67);
      if ( PenSession < v9 - 1 )
      {
        memcpy_0(v7, (const void *)(v6 + 8LL * (PenSession + 1)), 8 * (v9 - PenSession) - 8);
        v9 = *((_DWORD *)this + 67);
      }
      *((_DWORD *)this + 67) = v9 - 1;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v8, 0xFFFFFFFF) == 1 )
        CPenSession::`scalar deleting destructor'(v8);
      v5 = WPP_GLOBAL_Control;
    }
  }
  if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)v5 + 2),
      39LL,
      &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
      "PENSERVICE_CServiceModule::RemovePenSession");
}
