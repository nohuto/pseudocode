/*
 * XREFs of doexit @ 0x1800D2DB4
 * Callers:
 *     _c_exit @ 0x1800D2D60 (_c_exit.c)
 *     _cexit @ 0x1800D2D80 (_cexit.c)
 *     _exit @ 0x1800D2DA0 (_exit.c)
 *     exit @ 0x1800D2EE0 (exit.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180094F00 (_guard_dispatch_icall_nop.c)
 *     _unlockexit @ 0x1800D2EF0 (_unlockexit.c)
 */

NTSTATUS __fastcall doexit(NTSTATUS ExitStatus, int a2, int a3)
{
  __int64 v6; // rcx
  PVOID *v7; // r14
  PVOID *v8; // rbx
  void (__fastcall *v9)(__int64); // rax

  RtlEnterCriticalSection(&CrtLock_Exit);
  if ( C_Exit_Done != 1 && !a2 && dword_180268A50 )
  {
    v7 = (PVOID *)RtlDecodePointer(_dllonexit_data);
    v8 = (PVOID *)RtlDecodePointer(Pointer);
    while ( --v8 >= v7 )
    {
      v9 = (void (__fastcall *)(__int64))RtlDecodePointer(*v8);
      if ( v9 )
        v9(v6);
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
