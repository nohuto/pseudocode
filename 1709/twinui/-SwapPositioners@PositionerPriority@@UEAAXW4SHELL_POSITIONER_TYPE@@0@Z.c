/*
 * XREFs of ?SwapPositioners@PositionerPriority@@UEAAXW4SHELL_POSITIONER_TYPE@@0@Z @ 0x1803E36D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PositionerPriority::SwapPositioners(
        PositionerPriority *this,
        SHELL_POSITIONER_TYPE oldPositionerType,
        SHELL_POSITIONER_TYPE newPositionerType)
{
  _RTL_SRWLOCK *v3; // rbp
  __int64 v4; // rsi
  __int64 v6; // rbx

  v3 = (_RTL_SRWLOCK *)&this->gap18;
  v4 = newPositionerType;
  v6 = oldPositionerType;
  AcquireSRWLockExclusive((PSRWLOCK)&this->gap18);
  *((_BYTE *)&this->marshaller_.ptr_ + v6) = 0;
  *((_BYTE *)&this->marshaller_.ptr_ + v4) = 1;
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
}
