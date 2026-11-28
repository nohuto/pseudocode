/*
 * XREFs of NtfsQueryLxMetadataEa @ 0x1C01E7588
 * Callers:
 *     NtfsFillStatLxInfo @ 0x1C01CA370 (NtfsFillStatLxInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsPrepareQueryEa @ 0x1C012FF30 (NtfsPrepareQueryEa.c)
 *     NtfsLookupEasOnFile @ 0x1C012FF80 (NtfsLookupEasOnFile.c)
 *     NtfsLocateEaByName @ 0x1C013020C (NtfsLocateEaByName.c)
 */

__int64 __fastcall NtfsQueryLxMetadataEa(__int64 a1, __int64 a2, __int64 a3, int a4, _DWORD *a5)
{
  __int64 result; // rax
  __int64 v10; // rcx
  unsigned int v11; // ebx
  __int64 v12; // rsi
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rdx
  PVOID Bcb; // [rsp+38h] [rbp-90h] BYREF
  _STRING DestinationString; // [rsp+40h] [rbp-88h] BYREF
  __int64 v24; // [rsp+50h] [rbp-78h] BYREF
  __int64 v25; // [rsp+58h] [rbp-70h] BYREF
  _QWORD v26[12]; // [rsp+60h] [rbp-68h] BYREF
  unsigned int v27; // [rsp+E0h] [rbp+18h] BYREF

  Bcb = 0LL;
  memset(v26, 0, 0x58uLL);
  v24 = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  if ( !a3 || (result = NtfsPrepareQueryEa(a3, a4), (int)result >= 0) )
  {
    Bcb = 0LL;
    if ( NtfsLookupEasOnFile(a1, a2, (__int64)v26, &v24, &v25, &Bcb) )
    {
      RtlInitString(&DestinationString, (PCSZ)&Context.MatchAllKeyword);
      v12 = v24;
      v13 = v25;
      if ( NtfsLocateEaByName(v25, *(_DWORD *)(v24 + 4), &DestinationString, &v27) )
      {
        v14 = v13 + v27;
        if ( *(_WORD *)(v14 + 6) == 4 )
        {
          v15 = (__int64)a5;
          a5[19] = *(_DWORD *)(*(unsigned __int8 *)(v14 + 5) + v14 + 9);
          *(_DWORD *)(v15 + 72) |= 1u;
        }
      }
      RtlInitString(&DestinationString, (PCSZ)&Context.Flags);
      if ( NtfsLocateEaByName(v13, *(_DWORD *)(v12 + 4), &DestinationString, &v27) )
      {
        v16 = v13 + v27;
        if ( *(_WORD *)(v16 + 6) == 4 )
        {
          v17 = (__int64)a5;
          a5[20] = *(_DWORD *)(*(unsigned __int8 *)(v16 + 5) + v16 + 9);
          *(_DWORD *)(v17 + 72) |= 2u;
        }
      }
      RtlInitString(&DestinationString, (PCSZ)&Context.Level);
      if ( NtfsLocateEaByName(v13, *(_DWORD *)(v12 + 4), &DestinationString, &v27) )
      {
        v18 = v13 + v27;
        if ( *(_WORD *)(v18 + 6) == 4 )
        {
          v19 = (__int64)a5;
          a5[21] = *(_DWORD *)(*(unsigned __int8 *)(v18 + 5) + v18 + 9);
          *(_DWORD *)(v19 + 72) |= 4u;
        }
      }
      RtlInitString(&DestinationString, (PCSZ)&Context.EnableBitMask);
      if ( NtfsLocateEaByName(v13, *(_DWORD *)(v12 + 4), &DestinationString, &v27) )
      {
        v20 = v13 + v27;
        if ( *(_WORD *)(v20 + 6) == 8 )
        {
          v21 = (__int64)a5;
          a5[22] = *(_DWORD *)(*(unsigned __int8 *)(v20 + 5) + v20 + 9);
          v10 = *(unsigned int *)(*(unsigned __int8 *)(v20 + 5) + v20 + 13);
          *(_DWORD *)(v21 + 92) = v10;
          *(_DWORD *)(v21 + 72) |= 8u;
        }
      }
      v11 = 0;
    }
    else
    {
      v11 = -1073741275;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226021LL, 918595LL);
    }
    NtfsCleanupAttributeContext(v10, v26);
    if ( Bcb )
      CcUnpinData(Bcb);
    return v11;
  }
  return result;
}
