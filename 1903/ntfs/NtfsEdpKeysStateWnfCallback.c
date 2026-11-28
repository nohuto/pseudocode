/*
 * XREFs of NtfsEdpKeysStateWnfCallback @ 0x1C020D650
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x1C00087F8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C000ABE8 (NtfsExceptionFilter.c)
 *     NtfsCleanupIrpContext @ 0x1C00198E0 (NtfsCleanupIrpContext.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C001A510 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A820 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A8B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C001A9C0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsForEachVcb @ 0x1C012957C (NtfsForEachVcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0159C14 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsEdpKeysStateWnfCallback(unsigned __int64 a1, _QWORD *a2)
{
  int v4; // ebx
  _BYTE *v5; // rsi
  ULONG_PTR v6; // r15
  void *v7; // rsp
  __int64 v9; // [rsp-20h] [rbp-2A0h] BYREF
  _BYTE v10[544]; // [rsp+20h] [rbp-260h] BYREF
  unsigned int v11; // [rsp+280h] [rbp+0h]
  ULONG_PTR BugCheckParameter2; // [rsp+288h] [rbp+8h]
  int v13; // [rsp+290h] [rbp+10h] BYREF
  int v14; // [rsp+294h] [rbp+14h] BYREF
  unsigned __int64 v15[3]; // [rsp+298h] [rbp+18h] BYREF
  _BYTE v16[40]; // [rsp+2B0h] [rbp+30h] BYREF
  __int64 v17; // [rsp+2D8h] [rbp+58h] BYREF
  __int64 v18; // [rsp+2E0h] [rbp+60h]

  v15[2] = a1;
  memset(v16, 0, sizeof(v16));
  v4 = 0;
  v5 = 0LL;
  BugCheckParameter2 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v13 = 0;
  v14 = 0;
  KeEnterCriticalRegion();
  v6 = NtfsInitializeTopLevelIrp((ULONG_PTR)v16, 0, 0);
  v15[1] = v6;
  do
  {
    if ( *a2 == WNF_EDP_DPL_KEYS_STATE )
    {
      v13 = 16;
      v4 = ExQueryWnfStateData(a1, &v14, &v17, &v13);
      v11 = v4;
      if ( v4 < 0 )
      {
        v4 = v11;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, v11, 3998174LL);
LABEL_6:
        v5 = (_BYTE *)BugCheckParameter2;
        continue;
      }
      if ( v13 != 16 || !v14 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 3998180LL);
        v4 = -1073741811;
        v11 = -1073741811;
        goto LABEL_6;
      }
      if ( !(_DWORD)v18 )
        dword_1C008F250 &= ~0x10000000u;
    }
    else if ( *a2 == WNF_EDP_DPL_KEYS_DROPPING )
    {
      if ( v5 )
      {
        if ( v4 == -1073741432 )
          NtfsCheckpointForLogFileFull((__int64)v5);
      }
      else
      {
        dword_1C008F250 |= 0x10000000u;
        v7 = alloca(608LL);
        v5 = v10;
        BugCheckParameter2 = (ULONG_PTR)v10;
        v15[0] = (unsigned __int64)v10;
        if ( &v9 != (__int64 *)-64LL )
          memset(v10, 0, 0x1F0uLL);
        v4 = NtfsInitializeIrpContextInternal(0LL, 1, 0, v15);
        if ( !v4 )
          *(_WORD *)(v15[0] + 2) = 600;
        v11 = v4;
        if ( v4 < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(BugCheckParameter2, (unsigned int)v4, 3998218LL);
          NtfsRaiseStatusInternal(BugCheckParameter2, v4, 0, 0, 3998218LL);
        }
        NtfsUpdateIrpContextWithTopLevel((__int64)v10, v6);
      }
      if ( v5 )
        NtfsPreRequestProcessingExtend((__int64)v5, v4);
      v4 = 0;
      v11 = 0;
      NtfsForEachVcb(
        (__int64)v5,
        0LL,
        0LL,
        (void (__fastcall *)(__int64, __int64 *, __int64))NtfsEdpClearKeysFromMemoryWorker,
        0LL,
        0,
        0);
      NtfsCleanupIrpContext((__int64)v5, 1);
    }
  }
  while ( v4 == -1073741608 || v4 == -1073741432 );
  KeLeaveCriticalRegion();
  return (unsigned int)v4;
}
