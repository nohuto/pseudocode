/*
 * XREFs of NtfsLookupEasOnFile @ 0x1C00CD4E8
 * Callers:
 *     NtfsCommonQueryEa @ 0x1C00CD050 (NtfsCommonQueryEa.c)
 *     NtfsQueryLxMetadataEa @ 0x1C01B7700 (NtfsQueryLxMetadataEa.c)
 * Callees:
 *     NtfsMapExistingEas @ 0x1C00B2930 (NtfsMapExistingEas.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 */

char __fastcall NtfsLookupEasOnFile(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 *a5, __int64 a6)
{
  char v6; // bl
  __int64 v12; // rdx
  __int64 v13; // rax
  char v14; // [rsp+78h] [rbp+10h] BYREF

  v6 = 0;
  if ( (unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, a3) )
  {
    v12 = *(_QWORD *)a3 + *(unsigned __int16 *)(*(_QWORD *)a3 + 20LL);
    *a4 = v12;
    if ( *(_DWORD *)(v12 + 4) )
    {
      v6 = 1;
      v13 = NtfsMapExistingEas(a1, a2, a6, (int)&v14);
      *a5 = v13;
    }
  }
  return v6;
}
