/*
 * XREFs of NtfsClearSupportedFeatures @ 0x1C0001CB0
 * Callers:
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x1C0046CD0 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C0046EE0 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsOffloadRead @ 0x1C01413C0 (NtfsOffloadRead.c)
 *     NtfsOffloadWrite @ 0x1C01F4CBC (NtfsOffloadWrite.c)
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
    _InterlockedAnd((volatile signed __int32 *)(a1 + 7688), 0xFFFFFFFC);
  }
  return result;
}
