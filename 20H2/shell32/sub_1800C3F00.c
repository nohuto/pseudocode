/*
 * XREFs of sub_1800C3F00 @ 0x1800C3F00
 * Callers:
 *     sub_180045C5C @ 0x180045C5C (sub_180045C5C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800C3F00(int *a1)
{
  int v1; // ebx
  DWORD v4; // ecx

  v1 = 0;
  if ( dword_1806D89C0 == 1 )
    goto LABEL_7;
  if ( dword_1806D89C4 != 1 )
  {
    v4 = 1;
LABEL_12:
    SetLastError(v4);
    return 0LL;
  }
  if ( PrivIsDllSynchronizationHeld )
    return ((__int64 (*)(void))PrivIsDllSynchronizationHeld)();
  if ( dword_1806D89C0 )
  {
LABEL_11:
    v4 = 50;
    goto LABEL_12;
  }
  if ( (unsigned int)dword_1806D753C < 5 )
  {
    dword_1806D89C0 = 2;
    goto LABEL_11;
  }
  qword_1806D73B8 = (__int64)&NtCurrentPeb()->LoaderLock->OwningThread;
  _InterlockedExchange(&dword_1806D89C0, 1);
LABEL_7:
  if ( *(_QWORD *)qword_1806D73B8 )
  {
    if ( *(_QWORD *)qword_1806D73B8 == GetCurrentThreadId() )
      v1 = 1;
  }
  *a1 = v1;
  return 1LL;
}
