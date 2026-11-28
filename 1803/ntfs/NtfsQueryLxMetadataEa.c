/*
 * XREFs of NtfsQueryLxMetadataEa @ 0x1C01B7700
 * Callers:
 *     NtfsFillStatLxInfo @ 0x1C019B444 (NtfsFillStatLxInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsLocateEaByName @ 0x1C00CCF10 (NtfsLocateEaByName.c)
 *     NtfsPrepareQueryEa @ 0x1C00CD018 (NtfsPrepareQueryEa.c)
 *     NtfsLookupEasOnFile @ 0x1C00CD4E8 (NtfsLookupEasOnFile.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsQueryLxMetadataEa(__int64 a1, __int64 a2, __int64 a3, int a4, _DWORD *a5)
{
  __int64 result; // rax
  __int64 v8; // rcx
  unsigned int v9; // ebx
  __int64 v10; // rsi
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rdx
  PVOID Bcb; // [rsp+38h] [rbp-90h] BYREF
  _STRING DestinationString; // [rsp+40h] [rbp-88h] BYREF
  __int64 v22; // [rsp+50h] [rbp-78h] BYREF
  __int64 v23; // [rsp+58h] [rbp-70h] BYREF
  _QWORD v24[12]; // [rsp+60h] [rbp-68h] BYREF
  unsigned int v25; // [rsp+E0h] [rbp+18h] BYREF

  Bcb = 0LL;
  v22 = 0LL;
  if ( !a3 || (result = NtfsPrepareQueryEa(a3, a4), (int)result >= 0) )
  {
    Bcb = 0LL;
    memset(v24, 0, 0x58uLL);
    if ( NtfsLookupEasOnFile(a1, a2, (__int64)v24, &v22, &v23, (__int64)&Bcb) )
    {
      RtlInitString(&DestinationString, "$LXUID");
      v10 = v22;
      v11 = v23;
      if ( NtfsLocateEaByName(v23, *(_DWORD *)(v22 + 4), &DestinationString, &v25) )
      {
        v12 = v11 + v25;
        if ( *(_WORD *)(v12 + 6) == 4 )
        {
          v13 = (__int64)a5;
          a5[19] = *(_DWORD *)(*(unsigned __int8 *)(v12 + 5) + v12 + 9);
          *(_DWORD *)(v13 + 72) |= 1u;
        }
      }
      RtlInitString(&DestinationString, "$LXGID");
      if ( NtfsLocateEaByName(v11, *(_DWORD *)(v10 + 4), &DestinationString, &v25) )
      {
        v14 = v11 + v25;
        if ( *(_WORD *)(v14 + 6) == 4 )
        {
          v15 = (__int64)a5;
          a5[20] = *(_DWORD *)(*(unsigned __int8 *)(v14 + 5) + v14 + 9);
          *(_DWORD *)(v15 + 72) |= 2u;
        }
      }
      RtlInitString(&DestinationString, "$LXMOD");
      if ( NtfsLocateEaByName(v11, *(_DWORD *)(v10 + 4), &DestinationString, &v25) )
      {
        v16 = v11 + v25;
        if ( *(_WORD *)(v16 + 6) == 4 )
        {
          v17 = (__int64)a5;
          a5[21] = *(_DWORD *)(*(unsigned __int8 *)(v16 + 5) + v16 + 9);
          *(_DWORD *)(v17 + 72) |= 4u;
        }
      }
      RtlInitString(&DestinationString, "$LXDEV");
      if ( NtfsLocateEaByName(v11, *(_DWORD *)(v10 + 4), &DestinationString, &v25) )
      {
        v18 = v11 + v25;
        if ( *(_WORD *)(v18 + 6) == 8 )
        {
          v19 = (__int64)a5;
          a5[22] = *(_DWORD *)(*(unsigned __int8 *)(v18 + 5) + v18 + 9);
          v8 = *(unsigned int *)(*(unsigned __int8 *)(v18 + 5) + v18 + 13);
          *(_DWORD *)(v19 + 92) = v8;
          *(_DWORD *)(v19 + 72) |= 8u;
        }
      }
      v9 = 0;
    }
    else
    {
      v9 = -1073741275;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226021LL, 918614LL);
    }
    NtfsCleanupAttributeContext(v8, v24);
    if ( Bcb )
      CcUnpinData(Bcb);
    return v9;
  }
  return result;
}
