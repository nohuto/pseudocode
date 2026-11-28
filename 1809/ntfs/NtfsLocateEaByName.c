/*
 * XREFs of NtfsLocateEaByName @ 0x1C00E3FB4
 * Callers:
 *     NtfsQueryEaUserEaList @ 0x1C00E3D14 (NtfsQueryEaUserEaList.c)
 *     NtfsBuildEaList @ 0x1C012D308 (NtfsBuildEaList.c)
 *     NtfsQueryLxMetadataEa @ 0x1C01D3D04 (NtfsQueryLxMetadataEa.c)
 * Callees:
 *     RtlULongAdd @ 0x1C00135E0 (RtlULongAdd.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 */

char __fastcall NtfsLocateEaByName(__int64 a1, unsigned int a2, const STRING *a3, ULONG *a4)
{
  unsigned __int64 v4; // rsi
  unsigned int v8; // eax
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // r8
  BOOL v12; // eax
  ULONG v13; // ecx
  _STRING DestinationString; // [rsp+20h] [rbp-28h] BYREF
  ULONG pulResult; // [rsp+50h] [rbp+8h] BYREF

  v4 = a2;
  if ( !a1 )
    return 0;
  *a4 = 0;
  v8 = 0;
  while ( 1 )
  {
    v9 = a1 + v8;
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_4034384186_61359074_FeatureDescriptorDetails) )
    {
      v10 = *a4;
      if ( v10 + 9 > v4 )
        return 0;
      v11 = *(unsigned __int8 *)(v9 + 5);
      if ( v11 + v10 + (unsigned __int64)*(unsigned __int16 *)(v9 + 6) + 9 > v4 )
        return 0;
      DestinationString.MaximumLength = *(unsigned __int8 *)(v9 + 5);
      DestinationString.Length = v11;
      DestinationString.Buffer = (PCHAR)(v9 + 8);
    }
    else
    {
      RtlInitString(&DestinationString, (PCSZ)(v9 + 8));
    }
    if ( !RtlCompareString(a3, &DestinationString, 1u) )
      break;
    v12 = EvaluateCurrentState((_DWORD **)&g_Feature_4034384186_61359074_FeatureDescriptorDetails);
    v13 = *(_DWORD *)v9;
    if ( v12 )
    {
      if ( !v13 )
        v13 = (*(unsigned __int8 *)(v9 + 5) + *(unsigned __int16 *)(v9 + 6) + 12) & 0xFFFFFFFC;
      if ( RtlULongAdd(*a4, v13, &pulResult) < 0 )
        return 0;
      v8 = pulResult;
      *a4 = pulResult;
    }
    else
    {
      if ( !v13 )
        v13 = (*(unsigned __int8 *)(v9 + 5) + *(unsigned __int16 *)(v9 + 6) + 12) & 0xFFFFFFFC;
      *a4 += v13;
      v8 = *a4;
    }
    if ( v8 >= (unsigned int)v4 )
      return 0;
  }
  return 1;
}
