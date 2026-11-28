/*
 * XREFs of ?GetUIType@DevicesCharmUISession@@UEAAJPEAW4DEVICESFLOW_FLAGS@@@Z @ 0x1800A0230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DevicesCharmUISession::GetUIType(DevicesCharmUISession *this, enum DEVICESFLOW_FLAGS *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 20);
  return 0LL;
}
