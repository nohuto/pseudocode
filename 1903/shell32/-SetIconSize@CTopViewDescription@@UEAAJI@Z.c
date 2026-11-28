/*
 * XREFs of ?SetIconSize@CTopViewDescription@@UEAAJI@Z @ 0x1801E9C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTopViewDescription::SetIconSize(RTL_SRWLOCK *this, int a2)
{
  AcquireSRWLockExclusive(this + 4);
  LODWORD(this[145].Ptr) = a2;
  ReleaseSRWLockExclusive(this + 4);
  return CTopViewDescription::_WriteBack((CTopViewDescription *)this, 1);
}
