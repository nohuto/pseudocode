/*
 * XREFs of AuxUlibIsDLLSynchronizationHeld @ 0x1800B91A0
 * Callers:
 *     ?_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ @ 0x18005CE2C (-_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

BOOL __stdcall AuxUlibIsDLLSynchronizationHeld(PBOOL SynchronizationHeld)
{
  BOOL v1; // ebx
  DWORD v4; // ecx

  v1 = 0;
  if ( dword_1806D89C4 == 1 )
    goto LABEL_7;
  if ( dword_1806D89C0 != 1 )
  {
    v4 = 1;
LABEL_12:
    SetLastError(v4);
    return 0;
  }
  if ( qword_1806D7548 )
    return ((__int64 (*)(void))qword_1806D7548)();
  if ( dword_1806D89C4 )
  {
LABEL_11:
    v4 = 50;
    goto LABEL_12;
  }
  if ( (unsigned int)dword_1806D752C < 5 )
  {
    dword_1806D89C4 = 2;
    goto LABEL_11;
  }
  qword_1806D73A8 = (__int64)&NtCurrentPeb()->LoaderLock->OwningThread;
  _InterlockedExchange(&dword_1806D89C4, 1);
LABEL_7:
  if ( *(_QWORD *)qword_1806D73A8 )
  {
    if ( *(_QWORD *)qword_1806D73A8 == GetCurrentThreadId() )
      v1 = 1;
  }
  *SynchronizationHeld = v1;
  return 1;
}
