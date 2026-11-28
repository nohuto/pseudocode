/*
 * XREFs of NtOfsRegisterCallBacks @ 0x1C0166140
 * Callers:
 *     EfsInitialization @ 0x1C01659E4 (EfsInitialization.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 NtOfsRegisterCallBacks()
{
  int v0; // ebx
  __int128 v1; // xmm1
  __int128 v2; // xmm0
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  unsigned int v9; // ebx

  KeEnterCriticalRegion();
  if ( LOWORD(NtfsData[0]) == 1792 )
  {
    KeAcquireGuardedMutex(&stru_1C0087238);
    v0 = EFSCallBackTable;
    if ( EFSCallBackTable == 5 )
    {
      v1 = *((_OWORD *)&EFSCallBackTable + 1);
      unk_1C0087270 = *(_OWORD *)&EFSCallBackTable;
      v2 = *((_OWORD *)&EFSCallBackTable + 2);
      *((_OWORD *)&unk_1C0087270 + 1) = v1;
      v3 = *((_OWORD *)&EFSCallBackTable + 3);
      *((_OWORD *)&unk_1C0087270 + 2) = v2;
      v4 = *((_OWORD *)&EFSCallBackTable + 4);
      *((_OWORD *)&unk_1C0087270 + 3) = v3;
      v5 = *((_OWORD *)&EFSCallBackTable + 5);
      *((_OWORD *)&unk_1C0087270 + 4) = v4;
      v6 = *((_OWORD *)&EFSCallBackTable + 6);
      *((_OWORD *)&unk_1C0087270 + 5) = v5;
      v7 = *((_OWORD *)&EFSCallBackTable + 8);
      *((_OWORD *)&unk_1C0087270 + 6) = v6;
      *((_OWORD *)&unk_1C0087270 + 7) = *((_OWORD *)&EFSCallBackTable + 7);
      v8 = *((_OWORD *)&EFSCallBackTable + 9);
      *((_OWORD *)&unk_1C0087270 + 8) = v7;
      *((_OWORD *)&unk_1C0087270 + 9) = v8;
    }
    KeReleaseGuardedMutex(&stru_1C0087238);
    v9 = v0 != 5 ? 0xC000000D : 0;
  }
  else
  {
    v9 = -1073741632;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225664LL, 3997877LL);
  }
  KeLeaveCriticalRegion();
  return v9;
}
