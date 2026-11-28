/*
 * XREFs of FlpDestroyClientInterface @ 0x1C01AEAF0
 * Callers:
 *     FlPnpEvent @ 0x1C00AC55C (FlPnpEvent.c)
 *     FlStatus @ 0x1C00AC7F0 (FlStatus.c)
 *     FlBindAdapter @ 0x1C00BB7D0 (FlBindAdapter.c)
 *     FlpProcessIsolationConfiguration @ 0x1C00BBE5C (FlpProcessIsolationConfiguration.c)
 *     FlpAddInterfaceComplete @ 0x1C00BC148 (FlpAddInterfaceComplete.c)
 *     FlDeleteInterfaceComplete @ 0x1C01AE0A0 (FlDeleteInterfaceComplete.c)
 *     FlUnbindAdapter @ 0x1C01AE2A0 (FlUnbindAdapter.c)
 *     FlpDeleteInterface @ 0x1C01AE9E4 (FlpDeleteInterface.c)
 * Callees:
 *     FlpDestroyInterface @ 0x1C01AEB44 (FlpDestroyInterface.c)
 */

void __fastcall FlpDestroyClientInterface(_QWORD *P)
{
  volatile signed __int32 *v2; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v3; // rcx

  v2 = (volatile signed __int32 *)P[5];
  if ( _InterlockedExchangeAdd(v2 + 14, 0xFFFFFFFF) == 1 )
    FlpDestroyInterface((PVOID)v2);
  v3 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)P[4];
  if ( v3 )
    ExFreeCacheAwareRundownProtection(v3);
  ExFreePoolWithTag(P, 0);
}
