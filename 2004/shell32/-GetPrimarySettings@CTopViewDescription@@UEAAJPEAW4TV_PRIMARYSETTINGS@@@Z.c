/*
 * XREFs of ?GetPrimarySettings@CTopViewDescription@@UEAAJPEAW4TV_PRIMARYSETTINGS@@@Z @ 0x18020B2C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTopViewDescription::GetPrimarySettings(RTL_SRWLOCK *this, enum TV_PRIMARYSETTINGS *a2)
{
  AcquireSRWLockShared(this + 4);
  *(_DWORD *)a2 = this[159].Ptr;
  ReleaseSRWLockShared(this + 4);
  return 0LL;
}
