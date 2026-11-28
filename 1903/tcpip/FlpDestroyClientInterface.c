/*
 * XREFs of FlpDestroyClientInterface @ 0x1C01B05D0
 * Callers:
 *     FlPnpEvent @ 0x1C008EB0C (FlPnpEvent.c)
 *     FlStatus @ 0x1C008ED50 (FlStatus.c)
 *     FlBindAdapter @ 0x1C00AAB20 (FlBindAdapter.c)
 *     FlpProcessIsolationConfiguration @ 0x1C00AB2AC (FlpProcessIsolationConfiguration.c)
 *     FlpAddInterfaceComplete @ 0x1C00AB5B4 (FlpAddInterfaceComplete.c)
 *     FlDeleteInterfaceComplete @ 0x1C01AFA10 (FlDeleteInterfaceComplete.c)
 *     FlUnbindAdapter @ 0x1C01AFD50 (FlUnbindAdapter.c)
 *     FlpDeleteInterface @ 0x1C01B04B4 (FlpDeleteInterface.c)
 * Callees:
 *     FlpDestroyInterface @ 0x1C01B0624 (FlpDestroyInterface.c)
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
