/*
 * XREFs of ?GetMode@TabletModeController@@UEAAJPEAW4_TABLETMODESTATE@@@Z @ 0x180086D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TabletModeController::GetMode(RTL_SRWLOCK *this, enum _TABLETMODESTATE *a2)
{
  RTL_SRWLOCK *v2; // rsi

  v2 = this + 14;
  AcquireSRWLockShared(this + 14);
  *(_DWORD *)a2 = this[11].Ptr;
  if ( v2 )
    ReleaseSRWLockShared(v2);
  return 0LL;
}
