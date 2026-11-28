/*
 * XREFs of NtOfsRegisterCallBacks @ 0x1C0183FA4
 * Callers:
 *     EfsInitialization @ 0x1C0183774 (EfsInitialization.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 NtOfsRegisterCallBacks()
{
  unsigned int v0; // ebx
  __int128 v1; // xmm1
  __int128 v2; // xmm0
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int64 v9; // rax

  v0 = -1073741811;
  KeEnterCriticalRegion();
  if ( LOWORD(NtfsData[0]) == 1792 )
  {
    KeAcquireGuardedMutex(&stru_1C0090378);
    if ( EFSCallBackTable == 6 )
    {
      v1 = *((_OWORD *)&EFSCallBackTable + 1);
      unk_1C00903B0 = *(_OWORD *)&EFSCallBackTable;
      v2 = *((_OWORD *)&EFSCallBackTable + 2);
      *((_OWORD *)&unk_1C00903B0 + 1) = v1;
      v3 = *((_OWORD *)&EFSCallBackTable + 3);
      *((_OWORD *)&unk_1C00903B0 + 2) = v2;
      v4 = *((_OWORD *)&EFSCallBackTable + 4);
      *((_OWORD *)&unk_1C00903B0 + 3) = v3;
      v5 = *((_OWORD *)&EFSCallBackTable + 5);
      *((_OWORD *)&unk_1C00903B0 + 4) = v4;
      v6 = *((_OWORD *)&EFSCallBackTable + 6);
      *((_OWORD *)&unk_1C00903B0 + 5) = v5;
      v7 = *((_OWORD *)&EFSCallBackTable + 8);
      *((_OWORD *)&unk_1C00903B0 + 6) = v6;
      v0 = 0;
      *((_OWORD *)&unk_1C00903B0 + 7) = *((_OWORD *)&EFSCallBackTable + 7);
      v8 = *((_OWORD *)&EFSCallBackTable + 9);
      v9 = *((_QWORD *)&EFSCallBackTable + 20);
      *((_OWORD *)&unk_1C00903B0 + 8) = v7;
      *((_OWORD *)&unk_1C00903B0 + 9) = v8;
      *((_QWORD *)&unk_1C00903B0 + 20) = v9;
    }
    KeReleaseGuardedMutex(&stru_1C0090378);
  }
  else
  {
    v0 = -1073741632;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225664LL, 3997879LL);
  }
  KeLeaveCriticalRegion();
  return v0;
}
