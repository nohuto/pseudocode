/*
 * XREFs of NtfsForEachVcb @ 0x1C00E5178
 * Callers:
 *     NtfsCheckpointAllVolumes @ 0x1C00E55A0 (NtfsCheckpointAllVolumes.c)
 *     NtfsCheckUsnTimeOut @ 0x1C012ED10 (NtfsCheckUsnTimeOut.c)
 *     NtfsDetermineVirtualDisk @ 0x1C0162A18 (NtfsDetermineVirtualDisk.c)
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C017A680 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsSpotVerifyExpiry @ 0x1C01C99C0 (NtfsSpotVerifyExpiry.c)
 *     NtfsEncryptionKeyCtl @ 0x1C01DDFD4 (NtfsEncryptionKeyCtl.c)
 *     NtfsQueryGlobalCorruptionState @ 0x1C01E6D14 (NtfsQueryGlobalCorruptionState.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x1C01FADF0 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsFsdShutdown @ 0x1C021BE90 (NtfsFsdShutdown.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C000B5C0 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseAllResources @ 0x1C00114C8 (NtfsReleaseAllResources.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsSetIrpContextVcb @ 0x1C00128FC (NtfsSetIrpContextVcb.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0018148 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C00271E4 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C002DF08 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0163908 (NtfsAcquireExclusiveVcb.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C01C8E2C (NtfsProcessAttachedCorruptions.c)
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
  int v9; // r12d
  char v10; // r14
  char v11; // bl
  __int64 *i; // r14
  _DWORD *v13; // r15
  __int64 v14; // r14
  __int64 v15; // rcx
  __int64 v16; // rcx
  char v17; // bl
  char v18; // bl
  char v19; // bl
  __int64 v20; // rax
  char v21; // [rsp+20h] [rbp-88h]
  char v22; // [rsp+20h] [rbp-88h]
  char v23[7]; // [rsp+21h] [rbp-87h] BYREF
  __int64 *v24; // [rsp+28h] [rbp-80h]
  __int64 v25; // [rsp+38h] [rbp-70h]
  __int64 v26; // [rsp+40h] [rbp-68h] BYREF
  __int64 *v27; // [rsp+48h] [rbp-60h]
  int v28; // [rsp+50h] [rbp-58h]
  __int64 *v29; // [rsp+58h] [rbp-50h]
  __int64 v30; // [rsp+60h] [rbp-48h]
  __int64 v31; // [rsp+68h] [rbp-40h]

  v8 = 0LL;
  v24 = 0LL;
  v30 = *(_QWORD *)(a1 + 64);
  v31 = v30;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v9 = *(_DWORD *)(a1 + 8);
  v28 = v9;
  do
  {
    v10 = 0;
    v23[0] = 0;
    NtfsReleaseAllResources(a1);
    if ( (*(_DWORD *)(a1 + 336) & 1) != 0 || (*(_DWORD *)(a1 + 12) & 0x3000) != 0 )
    {
      NtfsProcessAttachedCorruptions(a1, v23);
      v10 = v23[0];
    }
  }
  while ( v10 );
  v25 = 1574688LL;
  v27 = &v26;
  v26 = (__int64)&v26;
  *(_DWORD *)(a1 + 8) |= 0x10000u;
  NtfsPurgeFileRecordCache(a1);
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  v11 = v21 & 0xF9 | 4;
  v22 = v11;
  for ( i = (__int64 *)qword_1C008FFD8; ; i = (__int64 *)*i )
  {
    v29 = i;
    if ( i == &qword_1C008FFD8 )
      break;
    v8 = (__int64)(i - 1);
    v24 = i - 1;
    if ( *((_WORD *)i - 4) != 1824 )
    {
      v13 = (_DWORD *)(v8 + 4);
      if ( (*(_DWORD *)(v8 + 4) & 0x2000) == 0 && (!a2 || a2(a1, i - 1, a3)) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v8 + 272));
        v14 = (__int64)v24;
        NtfsSetIrpContextVcb(a1, (__int64)v24);
        v15 = *(_QWORD *)(v14 + 8);
        if ( *(_QWORD *)(v15 + 8) != v14 + 8 )
          goto LABEL_35;
        v26 = *(_QWORD *)(v14 + 8);
        v27 = (__int64 *)(v14 + 8);
        *(_QWORD *)(v15 + 8) = &v26;
        *(_QWORD *)(v14 + 8) = &v26;
        ExReleaseResourceLite(&Resource);
        if ( a7 )
          NtfsAcquireCheckpointSynchronization(a1, v14, 18);
        if ( a6 && *(_DWORD *)(v14 + 252) )
        {
          NtfsAcquireSharedVcb(a1, v14, 0);
          v17 = v22 & 0xF8 | 3;
        }
        else
        {
          NtfsAcquireExclusiveVcb(a1, v14, 0LL);
          v17 = v22 & 0xF8 | 2;
        }
        _InterlockedDecrement((volatile signed __int32 *)(v8 + 272));
        v18 = v17 & 0xFD;
        if ( (*v13 & 0x2000) != 0 )
        {
          v19 = v18 | 8;
          v8 = (__int64)v24;
        }
        else
        {
          v19 = v18 & 0xF7;
          v8 = (__int64)v24;
          a4(a1, v24, a5);
        }
        if ( a7 )
          NtfsReleaseCheckpointSynchronization(v16, v8, 19);
        if ( ((unsigned __int8)~v19 & ((*v13 & 0x2000) == 0)) != 0 )
          NtfsReleaseVcbCheckDelete(a1, v8);
        else
          ExReleaseResourceLite((PERESOURCE)(v8 + 2152));
        if ( (v19 & 8) == 0 )
          NtfsCleanupIrpContext(a1, 1);
        ExAcquireResourceExclusiveLite(&Resource, 1u);
        v11 = v19 | 4;
        v22 = v11;
        i = v27;
        v29 = v27;
        v20 = v26;
        if ( *(__int64 **)(v26 + 8) != &v26 || (__int64 *)*v27 != &v26 )
LABEL_35:
          __fastfail(3u);
        *v27 = v26;
        *(_QWORD *)(v20 + 8) = i;
      }
    }
  }
  if ( (v11 & 2) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 272));
    v11 = v22;
  }
  if ( (v9 & 0x10000) == 0 )
    *(_DWORD *)(a1 + 8) &= ~0x10000u;
  NtfsSetIrpContextVcb(a1, v30);
  if ( (v11 & 4) != 0 )
    ExReleaseResourceLite(&Resource);
}
