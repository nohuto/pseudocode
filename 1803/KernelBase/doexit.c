/*
 * XREFs of doexit @ 0x1800BD9FC
 * Callers:
 *     _c_exit @ 0x1800BD9B0 (_c_exit.c)
 *     _cexit @ 0x1800BD9D0 (_cexit.c)
 *     _exit @ 0x1800BD9F0 (_exit.c)
 *     exit @ 0x1800BDB00 (exit.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 *     _unlockexit @ 0x1800BDB0C (_unlockexit.c)
 */

NTSTATUS __fastcall doexit(NTSTATUS ExitStatus, int a2, int a3)
{
  __int64 v6; // rcx
  PVOID *v7; // r14
  PVOID *v8; // rbx

  RtlEnterCriticalSection(&CrtLock_Exit);
  if ( C_Exit_Done != 1 && !a2 && dword_18023F8F0 )
  {
    v7 = (PVOID *)RtlDecodePointer(_dllonexit_data);
    v8 = (PVOID *)RtlDecodePointer(Pointer);
    while ( --v8 >= v7 )
    {
      if ( RtlDecodePointer(*v8) )
        _guard_dispatch_icall_fptr();
    }
  }
  if ( !a3 )
  {
    C_Exit_Done = 1;
    unlockexit(v6);
    RtlExitUserProcess(ExitStatus);
  }
  return RtlLeaveCriticalSection(&CrtLock_Exit);
}
