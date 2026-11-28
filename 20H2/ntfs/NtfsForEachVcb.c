/*
 * XREFs of NtfsForEachVcb @ 0x1C0115B0C
 * Callers:
 *     NtfsCheckpointAllVolumes @ 0x1C0113520 (NtfsCheckpointAllVolumes.c)
 *     NtfsCheckUsnTimeOut @ 0x1C015D840 (NtfsCheckUsnTimeOut.c)
 *     NtfsDetermineVirtualDisk @ 0x1C0186538 (NtfsDetermineVirtualDisk.c)
 *     NtfsMountVolume @ 0x1C01886C0 (NtfsMountVolume.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01A7BF0 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsSpotVerifyExpiry @ 0x1C0204AE0 (NtfsSpotVerifyExpiry.c)
 *     NtfsEncryptionKeyCtl @ 0x1C0217078 (NtfsEncryptionKeyCtl.c)
 *     NtfsQueryGlobalCorruptionState @ 0x1C021E584 (NtfsQueryGlobalCorruptionState.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x1C0234B80 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsFsdShutdown @ 0x1C0252230 (NtfsFsdShutdown.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C0004CD0 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseVcb @ 0x1C00059A0 (NtfsReleaseVcb.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0006420 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsReleaseAllResources @ 0x1C000A7D8 (NtfsReleaseAllResources.c)
 *     NtfsSetIrpContextVcb @ 0x1C000AC74 (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B778 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0028B28 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C002E69C (NtfsReleaseVcbCheckDelete.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033790 (_guard_dispatch_icall_nop.c)
 *     NtfsAcquireSharedVcb @ 0x1C0117410 (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0151308 (NtfsAcquireExclusiveVcb.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C02040BC (NtfsProcessAttachedCorruptions.c)
 */

void __fastcall NtfsForEachVcb(
        __int64 a1,
        unsigned __int8 (__fastcall *a2)(__int64, __int64 *, __int64),
        __int64 a3,
        void (__fastcall *a4)(__int64, __int64 *, __int64),
        __int64 a5,
        char a6,
        char a7)
{
  __int64 v8; // rsi
  __int64 v9; // r13
  int v10; // r12d
  char v11; // bl
  char v12; // bl
  __int64 *i; // r14
  _DWORD *v14; // r15
  __int64 v15; // r14
  __int64 v16; // rcx
  __int64 v17; // rcx
  char v18; // bl
  char v19; // bl
  char v20; // bl
  __int64 v21; // rax
  char v22; // [rsp+20h] [rbp-88h]
  char v23[7]; // [rsp+21h] [rbp-87h] BYREF
  __int64 *v24; // [rsp+28h] [rbp-80h]
  int v25; // [rsp+38h] [rbp-70h]
  int v26; // [rsp+3Ch] [rbp-6Ch]
  __int64 v27; // [rsp+40h] [rbp-68h] BYREF
  __int64 *v28; // [rsp+48h] [rbp-60h]
  int v29; // [rsp+50h] [rbp-58h]
  __int64 *v30; // [rsp+58h] [rbp-50h]
  __int64 v31; // [rsp+60h] [rbp-48h]

  v8 = 0LL;
  v24 = 0LL;
  v9 = *(_QWORD *)(a1 + 96);
  v31 = v9;
  v26 = 0;
  v10 = *(_DWORD *)(a1 + 12);
  v29 = v10;
  do
  {
    v11 = 0;
    v23[0] = 0;
    NtfsReleaseAllResources(a1, (__int64)a2, a3);
    if ( (*(_DWORD *)(a1 + 368) & 1) != 0 || (*(_DWORD *)(a1 + 16) & 0x3000) != 0 )
    {
      NtfsProcessAttachedCorruptions(a1, v23);
      v11 = v23[0];
    }
  }
  while ( v11 );
  v26 = 0;
  v25 = 1574688;
  v28 = &v27;
  v27 = (__int64)&v27;
  *(_DWORD *)(a1 + 12) |= 0x10000u;
  NtfsPurgeFileRecordCache(a1);
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  v12 = 4;
  v22 = 4;
  for ( i = (__int64 *)qword_1C0095FD8; ; i = (__int64 *)*i )
  {
    v30 = i;
    if ( i == &qword_1C0095FD8 )
      break;
    v8 = (__int64)(i - 1);
    v24 = i - 1;
    if ( *((_WORD *)i - 4) != 1824 )
    {
      v14 = (_DWORD *)(v8 + 4);
      if ( (*(_DWORD *)(v8 + 4) & 0x2000) == 0 && (!a2 || a2(a1, i - 1, a3)) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v8 + 280));
        v15 = (__int64)v24;
        NtfsSetIrpContextVcb(a1, (__int64)v24);
        v16 = *(_QWORD *)(v15 + 8);
        if ( *(_QWORD *)(v16 + 8) != v15 + 8 )
          goto LABEL_35;
        v27 = *(_QWORD *)(v15 + 8);
        v28 = (__int64 *)(v15 + 8);
        *(_QWORD *)(v16 + 8) = &v27;
        *(_QWORD *)(v15 + 8) = &v27;
        ExReleaseResourceLite(&Resource);
        if ( a7 )
          NtfsAcquireCheckpointSynchronization(a1, v15, 18);
        if ( a6 && *(_DWORD *)(v15 + 260) )
        {
          NtfsAcquireSharedVcb(a1, v15, 0LL);
          v18 = v22 & 0xF8 | 3;
        }
        else
        {
          NtfsAcquireExclusiveVcb(a1, v15, 0LL);
          v18 = v22 & 0xF8 | 2;
        }
        _InterlockedDecrement((volatile signed __int32 *)(v8 + 280));
        v19 = v18 & 0xFD;
        if ( (*v14 & 0x2000) != 0 )
        {
          v20 = v19 | 8;
          v8 = (__int64)v24;
        }
        else
        {
          v20 = v19 & 0xF7;
          v8 = (__int64)v24;
          a4(a1, v24, a5);
        }
        if ( a7 )
          NtfsReleaseCheckpointSynchronization(v17, v8, 19);
        if ( ((unsigned __int8)~v20 & ((*v14 & 0x2000) == 0)) != 0 )
          NtfsReleaseVcbCheckDelete(a1, v8);
        else
          NtfsReleaseVcb(a1, v8);
        if ( (v20 & 8) == 0 )
          NtfsCleanupIrpContext(a1, 1);
        ExAcquireResourceExclusiveLite(&Resource, 1u);
        v12 = v20 | 4;
        v22 = v12;
        i = v28;
        v30 = v28;
        v21 = v27;
        if ( *(__int64 **)(v27 + 8) != &v27 || (__int64 *)*v28 != &v27 )
LABEL_35:
          __fastfail(3u);
        *v28 = v27;
        *(_QWORD *)(v21 + 8) = i;
      }
    }
  }
  if ( (v12 & 2) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 280));
    v12 = v22;
  }
  if ( (v10 & 0x10000) == 0 )
    *(_DWORD *)(a1 + 12) &= ~0x10000u;
  NtfsSetIrpContextVcb(a1, v9);
  if ( (v12 & 4) != 0 )
    ExReleaseResourceLite(&Resource);
}
