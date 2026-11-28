/*
 * XREFs of NtfsPostAsyncRepairRequest @ 0x1C01E7C88
 * Callers:
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C00DCF48 (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsCreateNewFile @ 0x1C00DFDC0 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostRepairRequest @ 0x1C0048DF4 (NtfsPostRepairRequest.c)
 */

void __fastcall NtfsPostAsyncRepairRequest(__int64 a1)
{
  __int64 v2; // rax

  if ( *(_QWORD *)(a1 + 344) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3035902LL);
    *(_DWORD *)(a1 + 20) = -1073741566;
    NtfsPostRepairRequest(a1, 0LL);
    v2 = *(_QWORD *)(a1 + 344);
    if ( (!v2 || (v2 & 3) != 0) && (v2 & 2) == 0 )
      *(_QWORD *)(a1 + 344) = 0LL;
  }
}
