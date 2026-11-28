/*
 * XREFs of NtfsRemoveCorruptionLru @ 0x1C01DA768
 * Callers:
 *     NtfsDecideCorruption @ 0x1C01D8308 (NtfsDecideCorruption.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsComputeCorruptionDescriptionSignature @ 0x1C01D80BC (NtfsComputeCorruptionDescriptionSignature.c)
 *     NtfsFreeCorruptionLruElement @ 0x1C01D9200 (NtfsFreeCorruptionLruElement.c)
 *     NtfsLookupCorruptionLru @ 0x1C01DA0A0 (NtfsLookupCorruptionLru.c)
 */

__int64 __fastcall NtfsRemoveCorruptionLru(struct _ERESOURCE *a1, __int64 *a2)
{
  char v4; // bl
  struct _ERESOURCE *v5; // rsi
  _RTL_DYNAMIC_HASH_TABLE *Flink; // rdi
  ULONG v7; // eax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v8; // rax

  v4 = 0;
  v5 = a1 + 66;
  if ( !ExIsResourceAcquiredExclusiveLite(a1 + 66) )
  {
    v4 = 1;
    ExAcquireResourceExclusiveLite(v5, 1u);
  }
  Flink = (_RTL_DYNAMIC_HASH_TABLE *)a1[67].SystemResourcesList.Flink;
  if ( Flink )
  {
    v7 = NtfsComputeCorruptionDescriptionSignature(*a2);
    v8 = NtfsLookupCorruptionLru(v7, (__int64)a2, Flink);
    if ( v8 )
      NtfsFreeCorruptionLruElement(Flink, v8);
  }
  if ( v4 )
    ExReleaseResourceLite(v5);
  return 0LL;
}
