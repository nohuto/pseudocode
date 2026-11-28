/*
 * XREFs of ?_ScheduleLoadAppCommands@SettingsController@@AEAAJXZ @ 0x1802FC67C
 * Callers:
 *     ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z @ 0x1802FB7E4 (-Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x180221D04 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 *     shell::TaskScheduler::AddTask__lambda_c511ed81a74a6dc0b9364a123803d618___ @ 0x1802FAC94 (shell--TaskScheduler--AddTask__lambda_c511ed81a74a6dc0b9364a123803d618___.c)
 */

__int64 __fastcall SettingsController::_ScheduleLoadAppCommands(SettingsController *this)
{
  int v2; // edi
  SettingsController *v4; // [rsp+30h] [rbp+8h] BYREF

  _InterlockedIncrement((volatile signed __int32 *)this + 8);
  v4 = this;
  v2 = shell::TaskScheduler::AddTask__lambda_c511ed81a74a6dc0b9364a123803d618___(*((_QWORD *)this + 25), (__int64)&v4);
  if ( v2 < 0 )
    CSafeElementProxy::Release(this);
  return (unsigned int)v2;
}
