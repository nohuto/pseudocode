/*
 * XREFs of NtfsSetSupportedFeatures @ 0x1C0027964
 * Callers:
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x1C0027770 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C0041520 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsOffloadRead @ 0x1C00E31C8 (NtfsOffloadRead.c)
 *     NtfsOffloadWrite @ 0x1C01C472C (NtfsOffloadWrite.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsSetSupportedFeatures(__int64 a1)
{
  char result; // al

  _InterlockedExchange64((volatile __int64 *)(a1 + 7416), MEMORY[0xFFFFF78000000320]);
  result = *(_DWORD *)(a1 + 7408) & 3;
  if ( result != 1 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 7408), 0xFFFFFFFD);
    _InterlockedOr((volatile signed __int32 *)(a1 + 7408), 1u);
  }
  return result;
}
