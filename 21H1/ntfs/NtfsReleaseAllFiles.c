/*
 * XREFs of NtfsReleaseAllFiles @ 0x1C01530EC
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C004B744 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsDefragFileInternal @ 0x1C00CD064 (NtfsDefragFileInternal.c)
 *     NtfsCheckpointVolume @ 0x1C010A290 (NtfsCheckpointVolume.c)
 *     NtfsFlushVolume @ 0x1C01609D8 (NtfsFlushVolume.c)
 *     NtfsCommonDeviceControl @ 0x1C0207E60 (NtfsCommonDeviceControl.c)
 *     NtfsPerformHotFix @ 0x1C020B130 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C0212DC8 (NtfsChangeVolumeSize.c)
 *     NtfsGlobalSdUpdate @ 0x1C0241384 (NtfsGlobalSdUpdate.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C02525A0 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1C00059B0 (NtfsReleaseVcb.c)
 *     TxfSeekNextRm @ 0x1C00FD898 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C00FD928 (TxfSeekFirstRM.c)
 */

void __fastcall NtfsReleaseAllFiles(__int64 a1, __int64 a2, char a3)
{
  int v3; // ebp
  int v4; // r14d
  int v5; // r15d
  char v8; // si
  __int64 v9; // r14
  _QWORD *v10; // rax
  __int64 v11; // rbx
  int v12; // eax
  volatile signed __int32 *i; // rbx
  __int64 v14; // rdx
  __int64 *v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  PVOID RestartKey; // [rsp+20h] [rbp-48h] BYREF
  int v21; // [rsp+78h] [rbp+10h]
  volatile signed __int32 *v22; // [rsp+88h] [rbp+20h] BYREF

  RestartKey = 0LL;
  v22 = 0LL;
  v3 = a3 & 6;
  v4 = a3 & 8;
  v5 = a3 & 0x20;
  v21 = v4;
  if ( v3 == 6 && (a3 & 0x10) != 0 )
  {
    v8 = 1;
  }
  else
  {
    v8 = 0;
    if ( v3 != 6 )
      goto LABEL_18;
  }
  --*(_DWORD *)(a2 + 4856);
  v9 = a2 + 656;
  while ( 1 )
  {
    ExAcquirePushLockSharedEx(v9, 0LL);
    v10 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)(a2 + 1344), &RestartKey);
    v11 = (__int64)v10;
    if ( v10 )
      v11 = v10[1];
    ExReleasePushLockEx(v9, 0LL);
    if ( !v11 )
      break;
    v12 = *(_DWORD *)(v11 + 4);
    if ( (v12 & 0x100) == 0 && (!v8 || (v12 & 0x20000) == 0) )
    {
      if ( *(_QWORD *)(v11 + 112) && (v8 && *(_QWORD *)(v11 + 320) || v5 && (*(_DWORD *)(v11 + 16) & 1) != 0) )
      {
        v18 = v11;
        if ( *(_WORD *)v11 != 1794 )
          v18 = *(_QWORD *)(v11 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v18 + 112));
      }
      NtfsReleaseFcbEx(a1, v11, 0);
    }
  }
  TxfSeekFirstRM(a2, &v22);
  for ( i = v22; v22; i = v22 )
  {
    v14 = *((_QWORD *)i + 10);
    if ( v14 )
    {
      if ( v8 )
      {
        v19 = *(_QWORD *)(v14 + 168);
        if ( *(_QWORD *)(v19 + 112) )
        {
          if ( *(_WORD *)v19 != 1794 )
            v19 = *(_QWORD *)(v19 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v19 + 112));
          v14 = *((_QWORD *)i + 10);
        }
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v14 + 168), 0);
    }
    TxfSeekNextRm(&v22);
  }
  v4 = v21;
LABEL_18:
  v15 = (__int64 *)(a2 + 40);
  do
  {
    v16 = *v15;
    if ( *v15 )
    {
      if ( v3 == 6 )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v16 + 168), 0);
        v16 = *v15;
      }
      v17 = *(_QWORD *)(v16 + 168);
      if ( *(_QWORD *)(v17 + 112) && v4 )
      {
        if ( *(_WORD *)v17 != 1794 )
          v17 = *(_QWORD *)(v17 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v17 + 112));
      }
    }
    ++v15;
  }
  while ( v15 != (__int64 *)(a2 + 208) );
  if ( v3 == 6 )
    NtfsReleaseVcb(a1, a2);
}
