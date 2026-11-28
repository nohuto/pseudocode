/*
 * XREFs of IppUninitializeIpsServiceChain @ 0x1C01661AC
 * Callers:
 *     IppCleanupInterfaceWorkerRoutine @ 0x1C0147C30 (IppCleanupInterfaceWorkerRoutine.c)
 *     IppCreateInterface @ 0x1C0148244 (IppCreateInterface.c)
 * Callees:
 *     <none>
 */

void __fastcall IppUninitializeIpsServiceChain(__int64 a1)
{
  PEX_RUNDOWN_REF_CACHE_AWARE *v1; // rbx

  v1 = *(PEX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 88);
  if ( v1 )
  {
    *(_QWORD *)(a1 + 88) = 0LL;
    ExFreeCacheAwareRundownProtection(v1[2]);
    ExFreePoolWithTag(v1, 0x70535049u);
  }
}
