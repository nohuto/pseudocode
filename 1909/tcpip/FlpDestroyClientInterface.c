/*
 * XREFs of FlpDestroyClientInterface @ 0x1C01B0090
 * Callers:
 *     FlPnpEvent @ 0x1C00901DC (FlPnpEvent.c)
 *     FlStatus @ 0x1C0090420 (FlStatus.c)
 *     FlBindAdapter @ 0x1C00AC1C0 (FlBindAdapter.c)
 *     FlpProcessIsolationConfiguration @ 0x1C00AC9CC (FlpProcessIsolationConfiguration.c)
 *     FlpAddInterfaceComplete @ 0x1C00ACCD4 (FlpAddInterfaceComplete.c)
 *     FlDeleteInterfaceComplete @ 0x1C01AF4D0 (FlDeleteInterfaceComplete.c)
 *     FlUnbindAdapter @ 0x1C01AF810 (FlUnbindAdapter.c)
 *     FlpDeleteInterface @ 0x1C01AFF74 (FlpDeleteInterface.c)
 * Callees:
 *     FlpDestroyInterface @ 0x1C01B00E4 (FlpDestroyInterface.c)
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
