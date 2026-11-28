/*
 * XREFs of NtfsQueryLxMetadataEa @ 0x1C01D3D04
 * Callers:
 *     NtfsFillStatLxInfo @ 0x1C01B654C (NtfsFillStatLxInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupEasOnFile @ 0x1C00E3C14 (NtfsLookupEasOnFile.c)
 *     NtfsPrepareQueryEa @ 0x1C00E3CDC (NtfsPrepareQueryEa.c)
 *     NtfsLocateEaByName @ 0x1C00E3FB4 (NtfsLocateEaByName.c)
 */

__int64 __fastcall NtfsQueryLxMetadataEa(__int64 a1, __int64 a2, __int64 a3, int a4, _DWORD *a5)
{
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rdx
  unsigned int Ea; // [rsp+34h] [rbp-94h]
  PVOID Bcb; // [rsp+38h] [rbp-90h] BYREF
  _STRING DestinationString; // [rsp+40h] [rbp-88h] BYREF
  __int64 v24; // [rsp+50h] [rbp-78h] BYREF
  __int64 v25; // [rsp+58h] [rbp-70h] BYREF
  _QWORD v26[12]; // [rsp+60h] [rbp-68h] BYREF
  ULONG v27; // [rsp+E0h] [rbp+18h] BYREF

  Bcb = 0LL;
  v24 = 0LL;
  if ( a3 && (Ea = NtfsPrepareQueryEa(a3, a4), (Ea & 0x80000000) != 0) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v7 = 918625LL;
      v8 = Ea;
LABEL_5:
      NtfsStatusTraceAndDebugInternal(0LL, v8, v7);
    }
  }
  else
  {
    memset(v26, 0, 0x58uLL);
    if ( NtfsLookupEasOnFile(a1, a2, (__int64)v26, (__int64)&v24, &v25, (__int64)&Bcb) )
    {
      RtlInitString(&DestinationString, "$LXUID");
      v11 = v24;
      v12 = v25;
      if ( NtfsLocateEaByName(v25, *(_DWORD *)(v24 + 4), &DestinationString, &v27) )
      {
        v13 = v12 + v27;
        if ( *(_WORD *)(v13 + 6) == 4 )
        {
          v14 = (__int64)a5;
          a5[19] = *(_DWORD *)(*(unsigned __int8 *)(v13 + 5) + v13 + 9);
          *(_DWORD *)(v14 + 72) |= 1u;
        }
      }
      RtlInitString(&DestinationString, "$LXGID");
      if ( NtfsLocateEaByName(v12, *(_DWORD *)(v11 + 4), &DestinationString, &v27) )
      {
        v15 = v12 + v27;
        if ( *(_WORD *)(v15 + 6) == 4 )
        {
          v16 = (__int64)a5;
          a5[20] = *(_DWORD *)(*(unsigned __int8 *)(v15 + 5) + v15 + 9);
          *(_DWORD *)(v16 + 72) |= 2u;
        }
      }
      RtlInitString(&DestinationString, "$LXMOD");
      if ( NtfsLocateEaByName(v12, *(_DWORD *)(v11 + 4), &DestinationString, &v27) )
      {
        v17 = v12 + v27;
        if ( *(_WORD *)(v17 + 6) == 4 )
        {
          v18 = (__int64)a5;
          a5[21] = *(_DWORD *)(*(unsigned __int8 *)(v17 + 5) + v17 + 9);
          *(_DWORD *)(v18 + 72) |= 4u;
        }
      }
      RtlInitString(&DestinationString, "$LXDEV");
      if ( NtfsLocateEaByName(v12, *(_DWORD *)(v11 + 4), &DestinationString, &v27) )
      {
        v19 = v12 + v27;
        if ( *(_WORD *)(v19 + 6) == 8 )
        {
          v20 = (__int64)a5;
          a5[22] = *(_DWORD *)(*(unsigned __int8 *)(v19 + 5) + v19 + 9);
          v10 = *(unsigned int *)(*(unsigned __int8 *)(v19 + 5) + v19 + 13);
          *(_DWORD *)(v20 + 92) = v10;
          *(_DWORD *)(v20 + 72) |= 8u;
        }
      }
      Ea = 0;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226021LL, 918652LL);
      Ea = -1073741275;
    }
    NtfsCleanupAttributeContext(v10, v26);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( NtfsStatusDebugFlags )
    {
      v8 = Ea;
      if ( Ea )
      {
        v7 = 918749LL;
        goto LABEL_5;
      }
    }
  }
  return Ea;
}
