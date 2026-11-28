/*
 * XREFs of AuxUlibIsDLLSynchronizationHeld @ 0x1800C9414
 * Callers:
 *     ?_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ @ 0x180046FB0 (-_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

BOOL __stdcall AuxUlibIsDLLSynchronizationHeld(PBOOL SynchronizationHeld)
{
  BOOL v1; // ebx
  DWORD v4; // ecx

  v1 = 0;
  if ( dword_18067B320 == 1 )
    goto LABEL_7;
  if ( dword_18067B324 != 1 )
  {
    v4 = 1;
LABEL_12:
    SetLastError(v4);
    return 0;
  }
  if ( qword_18067A288 )
    return ((__int64 (*)(void))qword_18067A288)();
  if ( dword_18067B320 )
  {
LABEL_11:
    v4 = 50;
    goto LABEL_12;
  }
  if ( (unsigned int)dword_18067A26C < 5 )
  {
    dword_18067B320 = 2;
    goto LABEL_11;
  }
  qword_18067A0E0 = (__int64)&NtCurrentPeb()->LoaderLock->OwningThread;
  _InterlockedExchange(&dword_18067B320, 1);
LABEL_7:
  if ( *(_QWORD *)qword_18067A0E0 )
  {
    if ( *(_QWORD *)qword_18067A0E0 == GetCurrentThreadId() )
      v1 = 1;
  }
  *SynchronizationHeld = v1;
  return 1;
}
