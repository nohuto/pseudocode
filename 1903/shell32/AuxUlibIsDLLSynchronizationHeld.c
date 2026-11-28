/*
 * XREFs of AuxUlibIsDLLSynchronizationHeld @ 0x1800ABDBC
 * Callers:
 *     ?_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ @ 0x1800369B8 (-_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

BOOL __stdcall AuxUlibIsDLLSynchronizationHeld(PBOOL SynchronizationHeld)
{
  BOOL v1; // ebx
  DWORD v4; // ecx

  v1 = 0;
  if ( dword_18067E678 == 1 )
    goto LABEL_7;
  if ( dword_18067E67C != 1 )
  {
    v4 = 1;
LABEL_12:
    SetLastError(v4);
    return 0;
  }
  if ( qword_18067D6A8 )
    return ((__int64 (*)(void))qword_18067D6A8)();
  if ( dword_18067E678 )
  {
LABEL_11:
    v4 = 50;
    goto LABEL_12;
  }
  if ( (unsigned int)dword_18067D68C < 5 )
  {
    dword_18067E678 = 2;
    goto LABEL_11;
  }
  qword_18067D4F0 = (__int64)&NtCurrentPeb()->LoaderLock->OwningThread;
  _InterlockedExchange(&dword_18067E678, 1);
LABEL_7:
  if ( *(_QWORD *)qword_18067D4F0 )
  {
    if ( *(_QWORD *)qword_18067D4F0 == GetCurrentThreadId() )
      v1 = 1;
  }
  *SynchronizationHeld = v1;
  return 1;
}
