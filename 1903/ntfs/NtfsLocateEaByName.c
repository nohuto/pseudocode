/*
 * XREFs of NtfsLocateEaByName @ 0x1C013020C
 * Callers:
 *     NtfsQueryEaUserEaList @ 0x1C0130020 (NtfsQueryEaUserEaList.c)
 *     NtfsBuildEaList @ 0x1C0130FF0 (NtfsBuildEaList.c)
 *     NtfsQueryLxMetadataEa @ 0x1C01E7588 (NtfsQueryLxMetadataEa.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsLocateEaByName(__int64 a1, unsigned int a2, const STRING *a3, _DWORD *a4)
{
  unsigned int v4; // eax
  __int64 v10; // rbx
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  _STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  if ( !a1 )
    return 0;
  *a4 = 0;
  while ( 1 )
  {
    v10 = a1 + v4;
    RtlInitString(&DestinationString, (PCSZ)(v10 + 8));
    if ( !RtlCompareString(a3, &DestinationString, 1u) )
      break;
    v11 = *(_DWORD *)v10;
    if ( !*(_DWORD *)v10 )
      v11 = (*(unsigned __int8 *)(v10 + 5) + *(unsigned __int16 *)(v10 + 6) + 12) & 0xFFFFFFFC;
    v12 = *a4 + v11;
    *a4 = v12;
    v4 = v12;
    if ( v12 >= a2 )
      return 0;
  }
  return 1;
}
