/*
 * XREFs of NtfsClearSupportedFeatures @ 0x1C00130B0
 * Callers:
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x1C0027770 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C0041520 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsOffloadRead @ 0x1C00E31C8 (NtfsOffloadRead.c)
 *     NtfsOffloadWrite @ 0x1C01C472C (NtfsOffloadWrite.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsClearSupportedFeatures(__int64 a1)
{
  __int64 result; // rax

  _InterlockedExchange64((volatile __int64 *)(a1 + 7416), MEMORY[0xFFFFF78000000320]);
  result = *(unsigned int *)(a1 + 7408);
  if ( (result & 3) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a1 + 7408), 0xFFFFFFFC);
  return result;
}
