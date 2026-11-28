/*
 * XREFs of ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x18002658C
 * Callers:
 *     ?OnIdleStateChanged@TabletModeController@@UEAAJH@Z @ 0x180017600 (-OnIdleStateChanged@TabletModeController@@UEAAJH@Z.c)
 *     ??0TabletModeController@@QEAA@XZ @ 0x1800286B4 (--0TabletModeController@@QEAA@XZ.c)
 *     ?OnMessage@TabletModeController@@UEAAJI_K_J@Z @ 0x18009AD90 (-OnMessage@TabletModeController@@UEAAJI_K_J@Z.c)
 *     _lambda_b1dc2ac852c2ac3d91b25142cf6b774e_::operator() @ 0x1800C9D60 (_lambda_b1dc2ac852c2ac3d91b25142cf6b774e_--operator().c)
 *     ?ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z @ 0x1803C0100 (-ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z.c)
 *     ?s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1803C0D10 (-s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@.c)
 * Callees:
 *     ?SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x180150CE4 (-SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 */

void __fastcall TabletModeStateHelper::SetCSMState(TabletModeStateHelper *this)
{
  int v2; // ebx
  int v3; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( SHRegGetBOOL(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\TabletTip\\ConvertibleSlateModeChanged",
         L"ConvertibleSlateModeChanged",
         &v3) >= 0 )
  {
    if ( v3 )
    {
      *(_DWORD *)this = *((_DWORD *)this + 1);
      LOBYTE(v2) = GetSystemMetrics(8195) == 0;
      *((_DWORD *)this + 1) = v2;
    }
  }
}
