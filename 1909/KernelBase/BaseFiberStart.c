/*
 * XREFs of BaseFiberStart @ 0x180072C60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180091950 (_guard_dispatch_icall_nop.c)
 *     UnhandledExceptionFilter @ 0x1801009B0 (UnhandledExceptionFilter.c)
 */

NTSTATUS BaseFiberStart()
{
  void (__fastcall **FiberData)(_QWORD); // rcx
  NTSTATUS v1; // eax

  FiberData = (void (__fastcall **)(_QWORD))NtCurrentTeb()->NtTib.FiberData;
  FiberData[22](FiberData[23]);
  RtlExitUserThread(0);
  return NtTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, v1);
}
