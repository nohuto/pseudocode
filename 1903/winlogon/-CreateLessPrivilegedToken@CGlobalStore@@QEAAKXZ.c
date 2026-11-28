/*
 * XREFs of ?CreateLessPrivilegedToken@CGlobalStore@@QEAAKXZ @ 0x14002F9DC
 * Callers:
 *     WinMain @ 0x140022310 (WinMain.c)
 * Callees:
 *     RemoveCriticalPrivileges @ 0x14002FA00 (RemoveCriticalPrivileges.c)
 */

ULONG __fastcall CGlobalStore::CreateLessPrivilegedToken(CGlobalStore *this)
{
  NTSTATUS v1; // eax

  v1 = RemoveCriticalPrivileges((char *)this + 72);
  if ( v1 < 0 )
    return RtlNtStatusToDosError(v1);
  else
    return 0;
}
