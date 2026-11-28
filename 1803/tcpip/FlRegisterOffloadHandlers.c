/*
 * XREFs of FlRegisterOffloadHandlers @ 0x1C018D560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FlRegisterOffloadHandlers(__int64 a1, void *a2, __int64 a3)
{
  __int64 v3; // rsi
  unsigned int v6; // edi

  v3 = *(_QWORD *)(a1 + 40);
  v6 = -1073741738;
  if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v3 + 64), 1u) )
  {
    *(_QWORD *)(a3 + 32) = FlSendOffloadComplete;
    *(_QWORD *)(a3 + 40) = FlSendOffloadComplete;
    *(_QWORD *)(a3 + 24) = FlReceiveOffloadComplete;
    *(_QWORD *)(a3 + 16) = FlSendOffloadComplete;
    *(_QWORD *)(a3 + 56) = FlReceiveIndicateHandler;
    v6 = NdisSetOptionalHandlers(a2, (PNDIS_DRIVER_OPTIONAL_HANDLERS)a3);
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v3 + 64), 1u);
  }
  return v6;
}
