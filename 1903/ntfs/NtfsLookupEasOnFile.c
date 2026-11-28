/*
 * XREFs of NtfsLookupEasOnFile @ 0x1C012FF80
 * Callers:
 *     NtfsCommonQueryEa @ 0x1C012FA40 (NtfsCommonQueryEa.c)
 *     NtfsQueryInformationForCreate @ 0x1C0135B70 (NtfsQueryInformationForCreate.c)
 *     NtfsQueryLxMetadataEa @ 0x1C01E7588 (NtfsQueryLxMetadataEa.c)
 * Callees:
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsMapExistingEas @ 0x1C012F8F0 (NtfsMapExistingEas.c)
 */

char __fastcall NtfsLookupEasOnFile(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, _QWORD *a5, PVOID *a6)
{
  char v6; // bl
  __int64 v12; // rdx
  PVOID v13; // rax
  int v14; // [rsp+78h] [rbp+10h] BYREF

  v6 = 0;
  if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 208, 0LL, 0LL, 0, 0LL, 0, a3) )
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
