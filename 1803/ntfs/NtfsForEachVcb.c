/*
 * XREFs of NtfsForEachVcb @ 0x1C00CA460
 * Callers:
 *     NtfsCheckpointAllVolumes @ 0x1C01160D0 (NtfsCheckpointAllVolumes.c)
 *     NtfsCheckUsnTimeOut @ 0x1C0119960 (NtfsCheckUsnTimeOut.c)
 *     NtfsDetermineVirtualDisk @ 0x1C013F6E8 (NtfsDetermineVirtualDisk.c)
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C015D640 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsSpotVerifyExpiry @ 0x1C01AD670 (NtfsSpotVerifyExpiry.c)
 *     NtfsQueryGlobalCorruptionState @ 0x1C01C8950 (NtfsQueryGlobalCorruptionState.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x1C01D9870 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsFsdShutdown @ 0x1C01F6510 (NtfsFsdShutdown.c)
 * Callees:
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0001FBC (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsReleaseAllResources @ 0x1C00020C4 (NtfsReleaseAllResources.c)
 *     NtfsSetIrpContextVcb @ 0x1C000B7BC (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0024618 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C00281FC (NtfsReleaseVcbCheckDelete.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C011963C (NtfsAcquireExclusiveVcb.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C01ACB88 (NtfsProcessAttachedCorruptions.c)
 */

void __fastcall NtfsForEachVcb(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, char a6, char a7)
{
  __int64 v8; // rsi
  int v9; // r12d
  char v10; // r14
  char v11; // bl
  __int64 *i; // r14
  _DWORD *v13; // r15
  __int64 v14; // r14
  __int64 v15; // rcx
  char v16; // bl
  char v17; // bl
  char v18; // bl
  _DWORD *v19; // r8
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
  for ( i = (__int64 *)qword_1C0086E98; ; i = (__int64 *)*i )
  {
    v29 = i;
    if ( i == &qword_1C0086E98 )
      break;
    v8 = (__int64)(i - 1);
    v24 = i - 1;
    if ( *((_WORD *)i - 4) != 1824 )
    {
      v13 = (_DWORD *)(v8 + 4);
      if ( (*(_DWORD *)(v8 + 4) & 0x2000) == 0 && (!a2 || (unsigned __int8)_guard_dispatch_icall_fptr()) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v8 + 272));
        v14 = (__int64)v24;
        NtfsSetIrpContextVcb(a1, (__int64)v24);
        v15 = *(_QWORD *)(v14 + 8);
        if ( *(_QWORD *)(v15 + 8) != v14 + 8 )
          __fastfail(3u);
        v26 = *(_QWORD *)(v14 + 8);
        v27 = (__int64 *)(v14 + 8);
        *(_QWORD *)(v15 + 8) = &v26;
        *(_QWORD *)(v14 + 8) = &v26;
        ExReleaseResourceLite(&Resource);
        if ( a7 )
          NtfsAcquireCheckpointSynchronization(a1, v14, 18);
        if ( a6 && *(_DWORD *)(v14 + 252) )
        {
          NtfsAcquireSharedVcb(a1, v14, 0LL);
          v16 = v22 & 0xF8 | 3;
        }
        else
        {
          NtfsAcquireExclusiveVcb(a1, v14, 0LL);
          v16 = v22 & 0xF8 | 2;
        }
        _InterlockedDecrement((volatile signed __int32 *)(v8 + 272));
        v17 = v16 & 0xFD;
        if ( (*v13 & 0x2000) != 0 )
        {
          v18 = v17 | 8;
          v8 = (__int64)v24;
        }
        else
        {
          v18 = v17 & 0xF7;
          v8 = (__int64)v24;
          _guard_dispatch_icall_fptr();
        }
        if ( a7 )
          NtfsReleaseCheckpointSynchronization(a1, v8, 19);
        if ( ((unsigned __int8)~v18 & ((*v13 & 0x2000) == 0)) != 0 )
          NtfsReleaseVcbCheckDelete(a1, v8);
        else
          ExReleaseResourceLite((PERESOURCE)(v8 + 2152));
        if ( (v18 & 8) == 0 )
          NtfsCleanupIrpContext(a1, 1, v19);
        ExAcquireResourceExclusiveLite(&Resource, 1u);
        v11 = v18 | 4;
        v22 = v11;
        i = v27;
        v29 = v27;
        v20 = v26;
        if ( *(__int64 **)(v26 + 8) != &v26 || (__int64 *)*v27 != &v26 )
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
