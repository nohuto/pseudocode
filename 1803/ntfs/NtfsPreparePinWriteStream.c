/*
 * XREFs of NtfsPreparePinWriteStream @ 0x1C00E9DFC
 * Callers:
 *     GetIndexBuffer @ 0x1C00E9C38 (GetIndexBuffer.c)
 *     NtfsExtendDataStream @ 0x1C00EA02C (NtfsExtendDataStream.c)
 *     NtfsWriteCorruptLogHeaderUnit @ 0x1C012FBF8 (NtfsWriteCorruptLogHeaderUnit.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

BOOLEAN __fastcall NtfsPreparePinWriteStream(
        __int64 a1,
        __int64 a2,
        LARGE_INTEGER a3,
        ULONG a4,
        __int64 a5,
        PVOID *a6,
        PVOID *a7)
{
  BOOLEAN result; // al
  LARGE_INTEGER v10; // [rsp+60h] [rbp+18h] BYREF

  v10 = a3;
  if ( a3.QuadPart + a4 > *(_QWORD *)(a2 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329148, a4, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x65000505BCLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 329148LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 329148LL);
  }
  result = CcPreparePinWrite(*(PFILE_OBJECT *)(a2 + 264), &v10, a4, 1u, *(_DWORD *)(a1 + 8) & 1, a6, a7);
  if ( !result )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 329179LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329179LL);
  }
  return result;
}
