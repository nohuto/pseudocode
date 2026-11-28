/*
 * XREFs of OlmNotifyCurrentProcessorActivity @ 0x1C00D27BC
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C0058950 (TcpPeriodicTimeoutHandler.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 */

void __fastcall OlmNotifyCurrentProcessorActivity(char a1)
{
  __int64 v2; // rdx
  _PROCESSOR_NUMBER ProcNumber; // [rsp+38h] [rbp+10h] BYREF

  ProcNumber = 0;
  KeGetCurrentProcessorNumberEx(&ProcNumber);
  if ( ExAcquireRundownProtectionCacheAware(OlmRssControlRundown) )
  {
    LOBYTE(v2) = a1;
    (*((void (__fastcall **)(_PROCESSOR_NUMBER *, __int64))TcpRssControl + 5))(&ProcNumber, v2);
    ExReleaseRundownProtectionCacheAware(OlmRssControlRundown);
  }
}
