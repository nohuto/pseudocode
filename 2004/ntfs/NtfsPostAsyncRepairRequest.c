/*
 * XREFs of NtfsPostAsyncRepairRequest @ 0x1C0241AA0
 * Callers:
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C0149908 (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsCreateNewFile @ 0x1C0149AF0 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostRepairRequest @ 0x1C0050B50 (NtfsPostRepairRequest.c)
 */

void __fastcall NtfsPostAsyncRepairRequest(__int64 a1)
{
  __int64 v2; // rax

  if ( *(_QWORD *)(a1 + 376) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3036000LL);
    *(_DWORD *)(a1 + 20) = -1073741566;
    NtfsPostRepairRequest(a1, 0LL);
    v2 = *(_QWORD *)(a1 + 376);
    if ( (!v2 || (v2 & 3) != 0) && (v2 & 2) == 0 )
      *(_QWORD *)(a1 + 376) = 0LL;
  }
}
