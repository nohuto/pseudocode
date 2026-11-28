/*
 * XREFs of NtfsGetUndoNextLsn @ 0x1C01196C0
 * Callers:
 *     NtfsAllocateRecord @ 0x1C00BC350 (NtfsAllocateRecord.c)
 *     NtfsReserveMftRecord @ 0x1C015A85C (NtfsReserveMftRecord.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetUndoNextLsn(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // r8
  unsigned __int16 *v4; // rdx
  __int64 v5; // rbx

  v1 = 0LL;
  if ( *(_DWORD *)(a1 + 24) )
  {
    ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 1152LL), 1u);
    v3 = *(_QWORD *)(a1 + 64);
    v4 = *(unsigned __int16 **)(v3 + 1256);
    if ( (v4[3] & 1) != 0 )
      v5 = (__int64)v4 + (*(_DWORD *)(a1 + 24) - 1) * (unsigned int)*v4 + 24;
    else
      v5 = (__int64)v4 + *(unsigned int *)(a1 + 24);
    v1 = *(_QWORD *)(v5 + 24);
    ExReleaseResourceLite((PERESOURCE)(v3 + 1152));
  }
  return v1;
}
