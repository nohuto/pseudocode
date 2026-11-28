/*
 * XREFs of NtfsLookupEasOnFile @ 0x1C00FE290
 * Callers:
 *     NtfsQueryInformationForCreate @ 0x1C00E3950 (NtfsQueryInformationForCreate.c)
 *     NtfsCommonQueryEa @ 0x1C00FDC60 (NtfsCommonQueryEa.c)
 *     NtfsQueryLxMetadataEa @ 0x1C020E8BC (NtfsQueryLxMetadataEa.c)
 * Callees:
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsMapExistingEas @ 0x1C00FE6D4 (NtfsMapExistingEas.c)
 */

char __fastcall NtfsLookupEasOnFile(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 *a5, __int64 a6)
{
  char v6; // bl
  __int64 v12; // rdx
  __int64 v13; // rax
  char v14; // [rsp+78h] [rbp+10h] BYREF

  v6 = 0;
  if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0xD0u, 0LL, 0LL, 0, 0LL, 0, a3) )
  {
    v12 = *(_QWORD *)a3 + *(unsigned __int16 *)(*(_QWORD *)a3 + 20LL);
    *a4 = v12;
    if ( *(_DWORD *)(v12 + 4) )
    {
      v6 = 1;
      v13 = NtfsMapExistingEas(a1, a2, a6, &v14);
      *a5 = v13;
    }
  }
  return v6;
}
