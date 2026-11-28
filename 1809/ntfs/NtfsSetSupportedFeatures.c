/*
 * XREFs of NtfsSetSupportedFeatures @ 0x1C002A850
 * Callers:
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x1C002A6A0 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C0045400 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsOffloadRead @ 0x1C0103F1C (NtfsOffloadRead.c)
 *     NtfsOffloadWrite @ 0x1C01E28A0 (NtfsOffloadWrite.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsSetSupportedFeatures(__int64 a1)
{
  int v1; // eax

  _InterlockedExchange64((volatile __int64 *)(a1 + 7696), MEMORY[0xFFFFF78000000320]);
  LOBYTE(v1) = *(_DWORD *)(a1 + 7688) & 3;
  if ( (_BYTE)v1 != 1 )
  {
    if ( (*(_DWORD *)(a1 + 7688) & 2) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a1 + 7688), 0xFFFFFFFD);
    v1 = *(_DWORD *)(a1 + 7688);
    if ( (v1 & 1) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 7688), 1u);
  }
  return v1;
}
