/*
 * XREFs of LfsFlushToLsn @ 0x1C012B560
 * Callers:
 *     TxfTransMgrPrepareCommit @ 0x1C00DA4A4 (TxfTransMgrPrepareCommit.c)
 *     NtfsFlushVolume @ 0x1C014DF40 (NtfsFlushVolume.c)
 *     NtfsFlushLsnStreams @ 0x1C014EE00 (NtfsFlushLsnStreams.c)
 *     NtfsStopLogFile @ 0x1C01521E8 (NtfsStopLogFile.c)
 *     TxfMakeRmLive @ 0x1C0171C1C (TxfMakeRmLive.c)
 *     TxfTransMgrCheckpoint @ 0x1C0172A7C (TxfTransMgrCheckpoint.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C0176A98 (TxfMarkObjectAsClfsLog.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C017B244 (TxfActOnAllDirtyFilesInRm.c)
 *     NtfsDefragFileInternal @ 0x1C01DF958 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01E18B4 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C01E40A0 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C01ED734 (NtfsChangeVolumeSize.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C023A5E4 (TxfFlushUndoPriorToDiskWrite.c)
 *     TxfTransMgrAbort @ 0x1C024EEC8 (TxfTransMgrAbort.c)
 * Callees:
 *     LfsFlushDiskCache @ 0x1C001DDE4 (LfsFlushDiskCache.c)
 *     LfsReleaseLch @ 0x1C001EC14 (LfsReleaseLch.c)
 *     LfsFlushToLsnPriv @ 0x1C012B6F8 (LfsFlushToLsnPriv.c)
 */

__int64 __fastcall LfsFlushToLsn(__int64 a1, __int64 a2)
{
  unsigned int v4; // r15d
  bool v5; // r14
  __int64 v6; // r9
  __int64 v7; // rdi
  int v8; // eax

  v4 = 0;
  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  v5 = qword_1C008E5F8 == 0LL;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v7 = *(_QWORD *)(a1 + 24);
  if ( v7 )
  {
    if ( (*(_DWORD *)(v7 + 428) & 0x400) == 0 )
    {
      if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(*(_QWORD *)(v7 + 200) + 8LL)
        || *(_WORD *)(a1 + 32) != *(_WORD *)(*(unsigned int *)(a1 + 48) + *(_QWORD *)(v7 + 208) + 20LL) )
      {
        ExRaiseStatus(-1073741790);
      }
      LOBYTE(v6) = v5;
      LfsFlushToLsnPriv(v7, a2, 0LL, v6);
      if ( a2 == 0x7FFFFFFFFFFFFFFFLL )
        a2 = *(_QWORD *)(v7 + 280);
      if ( a2 > *(_QWORD *)(v7 + 296) )
      {
        if ( v5 )
        {
          *(_QWORD *)(v7 + 296) = *(_QWORD *)(v7 + 280);
        }
        else
        {
          LfsFlushToLsnPriv(v7, 0x7FFFFFFFFFFFFFFFLL, 0LL, 0LL);
          v8 = LfsFlushDiskCache(a1, a2);
          v7 = *(_QWORD *)(a1 + 24);
          if ( v8 < 0 )
          {
            if ( !v7 )
              goto LABEL_18;
            ++*(_DWORD *)(v7 + 364);
          }
        }
      }
    }
    if ( v7 )
      v4 = *(_DWORD *)(v7 + 560);
  }
LABEL_18:
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
  return v4;
}
