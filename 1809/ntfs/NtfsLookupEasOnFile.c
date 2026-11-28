/*
 * XREFs of NtfsLookupEasOnFile @ 0x1C00E3C14
 * Callers:
 *     NtfsCommonQueryEa @ 0x1C00E3720 (NtfsCommonQueryEa.c)
 *     NtfsQueryLxMetadataEa @ 0x1C01D3D04 (NtfsQueryLxMetadataEa.c)
 * Callees:
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsMapExistingEas @ 0x1C00E5D38 (NtfsMapExistingEas.c)
 */

char __fastcall NtfsLookupEasOnFile(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 *a5, __int64 a6)
{
  char v8; // di
  __int64 v11; // rdx
  __int64 v12; // rax
  unsigned int v14; // [rsp+78h] [rbp+10h] BYREF

  v8 = 0;
  if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 208, 0LL, 0LL, 0, 0LL, 0, a3) )
  {
    v11 = *(_QWORD *)a3 + *(unsigned __int16 *)(*(_QWORD *)a3 + 20LL);
    *(_QWORD *)a4 = v11;
    if ( *(_DWORD *)(v11 + 4) )
    {
      v8 = 1;
      v12 = NtfsMapExistingEas(a1, a2, a6, &v14);
      *a5 = v12;
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_4034384186_61359074_FeatureDescriptorDetails)
        && *(_DWORD *)(*(_QWORD *)a4 + 4LL) > v14 )
      {
        *(_DWORD *)(*(_QWORD *)a4 + 4LL) = v14;
      }
    }
  }
  return v8;
}
