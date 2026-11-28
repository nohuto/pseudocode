/*
 * XREFs of FlInitiateOffloadComplete @ 0x1C018D180
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     FlGetBufferedSendNblCount @ 0x1C018D038 (FlGetBufferedSendNblCount.c)
 */

__int64 __fastcall FlInitiateOffloadComplete(__int64 a1, __int64 a2)
{
  ULONG v2; // r10d
  __int64 i; // r11
  int BufferedSendNblCount; // eax
  __int64 v7; // r11
  int v8; // r10d

  v2 = 0;
  for ( i = a2; i; v2 = BufferedSendNblCount + v8 )
  {
    BufferedSendNblCount = FlGetBufferedSendNblCount(i, a1, 0LL);
    i = *(_QWORD *)(v7 + 8);
  }
  ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 80), v2);
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 304LL) + 8LL) + 96LL))(a2);
}
