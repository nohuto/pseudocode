/*
 * XREFs of NtfsQueryLxMetadataEa @ 0x1C01E66C8
 * Callers:
 *     NtfsFillStatLxInfo @ 0x1C01C94B0 (NtfsFillStatLxInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsPrepareQueryEa @ 0x1C00FFCD8 (NtfsPrepareQueryEa.c)
 *     NtfsLookupEasOnFile @ 0x1C00FFD28 (NtfsLookupEasOnFile.c)
 *     NtfsLocateEaByName @ 0x1C00FFFA8 (NtfsLocateEaByName.c)
 */

__int64 __fastcall NtfsQueryLxMetadataEa(__int64 a1, __int64 a2, __int64 a3, int a4, _DWORD *a5)
{
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v12; // rcx
  __int64 v13; // rsi
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rdx
  unsigned int Ea; // [rsp+34h] [rbp-94h]
  PVOID Bcb; // [rsp+38h] [rbp-90h] BYREF
  _STRING DestinationString; // [rsp+40h] [rbp-88h] BYREF
  __int64 v26; // [rsp+50h] [rbp-78h] BYREF
  __int64 v27; // [rsp+58h] [rbp-70h] BYREF
  _QWORD v28[12]; // [rsp+60h] [rbp-68h] BYREF
  unsigned int v29; // [rsp+E0h] [rbp+18h] BYREF

  Bcb = 0LL;
  memset(v28, 0, 0x58uLL);
  v26 = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  if ( a3 && (Ea = NtfsPrepareQueryEa(a3, a4), (Ea & 0x80000000) != 0) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v9 = 918552LL;
      v10 = Ea;
LABEL_5:
      NtfsStatusTraceAndDebugInternal(0LL, v10, v9);
    }
  }
  else
  {
    if ( NtfsLookupEasOnFile(a1, a2, (__int64)v28, &v26, &v27, &Bcb) )
    {
      RtlInitString(&DestinationString, "$LXUID");
      v13 = v26;
      v14 = v27;
      if ( NtfsLocateEaByName(v27, *(_DWORD *)(v26 + 4), &DestinationString, &v29) )
      {
        v15 = v14 + v29;
        if ( *(_WORD *)(v15 + 6) == 4 )
        {
          v16 = (__int64)a5;
          a5[19] = *(_DWORD *)(*(unsigned __int8 *)(v15 + 5) + v15 + 9);
          *(_DWORD *)(v16 + 72) |= 1u;
        }
      }
      RtlInitString(&DestinationString, "$LXGID");
      if ( NtfsLocateEaByName(v14, *(_DWORD *)(v13 + 4), &DestinationString, &v29) )
      {
        v17 = v14 + v29;
        if ( *(_WORD *)(v17 + 6) == 4 )
        {
          v18 = (__int64)a5;
          a5[20] = *(_DWORD *)(*(unsigned __int8 *)(v17 + 5) + v17 + 9);
          *(_DWORD *)(v18 + 72) |= 2u;
        }
      }
      RtlInitString(&DestinationString, "$LXMOD");
      if ( NtfsLocateEaByName(v14, *(_DWORD *)(v13 + 4), &DestinationString, &v29) )
      {
        v19 = v14 + v29;
        if ( *(_WORD *)(v19 + 6) == 4 )
        {
          v20 = (__int64)a5;
          a5[21] = *(_DWORD *)(*(unsigned __int8 *)(v19 + 5) + v19 + 9);
          *(_DWORD *)(v20 + 72) |= 4u;
        }
      }
      RtlInitString(&DestinationString, "$LXDEV");
      if ( NtfsLocateEaByName(v14, *(_DWORD *)(v13 + 4), &DestinationString, &v29) )
      {
        v21 = v14 + v29;
        if ( *(_WORD *)(v21 + 6) == 8 )
        {
          v22 = (__int64)a5;
          a5[22] = *(_DWORD *)(*(unsigned __int8 *)(v21 + 5) + v21 + 9);
          v12 = *(unsigned int *)(*(unsigned __int8 *)(v21 + 5) + v21 + 13);
          *(_DWORD *)(v22 + 92) = v12;
          *(_DWORD *)(v22 + 72) |= 8u;
        }
      }
      Ea = 0;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226021LL, 918579LL);
      Ea = -1073741275;
    }
    NtfsCleanupAttributeContext(v12, v28);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( NtfsStatusDebugFlags )
    {
      v10 = Ea;
      if ( Ea )
      {
        v9 = 918676LL;
        goto LABEL_5;
      }
    }
  }
  return Ea;
}
