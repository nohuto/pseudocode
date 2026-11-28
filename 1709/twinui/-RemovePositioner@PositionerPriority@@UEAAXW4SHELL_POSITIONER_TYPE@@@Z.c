/*
 * XREFs of ?RemovePositioner@PositionerPriority@@UEAAXW4SHELL_POSITIONER_TYPE@@@Z @ 0x1803E35E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PositionerPriority::RemovePositioner(PositionerPriority *this, SHELL_POSITIONER_TYPE positionerType)
{
  _RTL_SRWLOCK *v2; // rsi
  __int64 v3; // rbx

  v2 = (_RTL_SRWLOCK *)&this->gap18;
  v3 = positionerType;
  AcquireSRWLockExclusive((PSRWLOCK)&this->gap18);
  *((_BYTE *)&this->marshaller_.ptr_ + v3) = 0;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
