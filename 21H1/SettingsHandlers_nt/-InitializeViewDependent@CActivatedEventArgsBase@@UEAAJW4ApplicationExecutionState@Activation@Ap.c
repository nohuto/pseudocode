/*
 * XREFs of ?InitializeViewDependent@CActivatedEventArgsBase@@UEAAJW4ApplicationExecutionState@Activation@ApplicationModel@Windows@@HPEAUISplashScreen@345@E@Z @ 0x1801CB920
 * Callers:
 *     <none>
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x18021874C (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CActivatedEventArgsBase::InitializeViewDependent(__int64 a1, int a2, int a3, __int64 a4, char a5)
{
  RTL_SRWLOCK *v9; // rdi
  __int64 v10; // rcx

  v9 = (RTL_SRWLOCK *)(a1 + 104);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 104));
  if ( a4 )
  {
    if ( *(_QWORD *)(a1 + 72) != a4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
      v10 = *(_QWORD *)(a1 + 72);
      *(_QWORD *)(a1 + 72) = a4;
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  *(_DWORD *)(a1 + 60) = a2;
  *(_BYTE *)(a1 + 96) = a5;
  if ( *(_DWORD *)(a1 + 80) )
    MicrosoftTelemetryAssertTriggeredNoArgs(v10);
  else
    *(_DWORD *)(a1 + 80) = a3;
  if ( v9 )
    ReleaseSRWLockExclusive(v9);
  return 0LL;
}
