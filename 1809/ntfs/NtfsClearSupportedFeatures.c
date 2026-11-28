/*
 * XREFs of NtfsClearSupportedFeatures @ 0x1C0017EB8
 * Callers:
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x1C002A6A0 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C0045400 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsOffloadRead @ 0x1C0103F1C (NtfsOffloadRead.c)
 *     NtfsOffloadWrite @ 0x1C01E28A0 (NtfsOffloadWrite.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsClearSupportedFeatures(__int64 a1)
{
  __int64 result; // rax

  _InterlockedExchange64((volatile __int64 *)(a1 + 7696), MEMORY[0xFFFFF78000000320]);
  result = *(unsigned int *)(a1 + 7688);
  if ( (result & 3) != 0 )
  {
    result = *(unsigned int *)(a1 + 7688);
    if ( (result & 3) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a1 + 7688), 0xFFFFFFFC);
  }
  return result;
}
