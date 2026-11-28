/*
 * XREFs of AuxUlibIsDLLSynchronizationHeld @ 0x18009EC04
 * Callers:
 *     ?_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ @ 0x180058A90 (-_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

BOOL __stdcall AuxUlibIsDLLSynchronizationHeld(PBOOL SynchronizationHeld)
{
  BOOL v1; // ebx
  DWORD v4; // ecx

  v1 = 0;
  if ( dword_1805FC400 == 1 )
    goto LABEL_7;
  if ( dword_1805FC404 != 1 )
  {
    v4 = 1;
LABEL_12:
    SetLastError(v4);
    return 0;
  }
  if ( qword_1805FB260 )
    return ((__int64 (*)(void))qword_1805FB260)();
  if ( dword_1805FC400 )
  {
LABEL_11:
    v4 = 50;
    goto LABEL_12;
  }
  if ( (unsigned int)dword_1805FB244 < 5 )
  {
    dword_1805FC400 = 2;
    goto LABEL_11;
  }
  qword_1805FB0C8 = (__int64)&NtCurrentPeb()->LoaderLock->OwningThread;
  _InterlockedExchange(&dword_1805FC400, 1);
LABEL_7:
  if ( *(_QWORD *)qword_1805FB0C8 )
  {
    if ( *(_QWORD *)qword_1805FB0C8 == GetCurrentThreadId() )
      v1 = 1;
  }
  *SynchronizationHeld = v1;
  return 1;
}
