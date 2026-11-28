/*
 * XREFs of NtfsDeleteObjectIdInternal @ 0x1C015D460
 * Callers:
 *     NtfsDeleteFile @ 0x1C012A1D0 (NtfsDeleteFile.c)
 *     NtfsDeleteObjectId @ 0x1C015D2EC (NtfsDeleteObjectId.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x1C02831E0 (NtfsSetFsVolumeObjectIdInfo.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003C70 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001578C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCleanupTransaction @ 0x1C001701C (NtfsCleanupTransaction.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCFD0 (NtfsLookupInFileRecord.c)
 *     NtfsGetObjectIdInternal @ 0x1C010231C (NtfsGetObjectIdInternal.c)
 *     NtfsDeleteAttributeRecord @ 0x1C010A610 (NtfsDeleteAttributeRecord.c)
 *     NtOfsFindRecord @ 0x1C0112130 (NtOfsFindRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C011FCCC (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0144D10 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsPostSpecial @ 0x1C01A18AC (NtfsPostSpecial.c)
 *     NtOfsDeleteRecords @ 0x1C0282908 (NtOfsDeleteRecords.c)
 */

__int64 __fastcall NtfsDeleteObjectIdInternal(_QWORD *a1, __int64 a2, __int64 a3, char a4)
{
  char v8; // r15
  char v9; // r12
  __int64 v10; // rcx
  PVOID v11; // rcx
  unsigned int ObjectIdInternal; // ebx
  void *TargetContext; // r8
  __int64 v15; // rax
  struct _ERESOURCE *v16; // rcx
  _STRING StreamName; // [rsp+58h] [rbp-1B0h] BYREF
  __int128 v18; // [rsp+68h] [rbp-1A0h] BYREF
  __int128 v19; // [rsp+78h] [rbp-190h]
  __int64 v20[2]; // [rsp+88h] [rbp-180h] BYREF
  PVOID Bcb[2]; // [rsp+98h] [rbp-170h]
  __int128 v22; // [rsp+A8h] [rbp-160h] BYREF
  __int128 v23; // [rsp+B8h] [rbp-150h]
  _QWORD v24[12]; // [rsp+D0h] [rbp-138h] BYREF
  _QWORD v25[10]; // [rsp+130h] [rbp-D8h] BYREF
  _OWORD v26[4]; // [rsp+180h] [rbp-88h] BYREF

  memset(v26, 0, sizeof(v26));
  memset(v25, 0, 0x48uLL);
  v18 = 0LL;
  v19 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  *(_OWORD *)v20 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  memset(v24, 0, 0x58uLL);
  v8 = 0;
  v9 = 0;
  if ( *(_QWORD *)(a3 + 160) )
  {
    NtfsAcquireExclusiveFcb((__int64)a1, a2, 0LL, 0);
    v10 = *(_QWORD *)(a2 + 320);
    if ( !v10 )
    {
LABEL_3:
      ObjectIdInternal = NtfsGetObjectIdInternal((__int64)a1, a2, 0, v26);
      if ( !ObjectIdInternal )
      {
        *((_QWORD *)&v18 + 1) = v26;
        LODWORD(v18) = 16;
        *(_QWORD *)&v19 = 0LL;
        Bcb[1] = 0LL;
        v9 = 1;
        NtfsAcquireExclusiveScbEx((__int64)a1, *(_QWORD *)(a3 + 160), 0);
        if ( (unsigned int)NtOfsFindRecord(a1, *(_QWORD *)(a3 + 160), (__int64)&v18, (__int64)&v22, (__int64)v20, 0LL) )
        {
          ObjectIdInternal = -1073741772;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 3475104LL);
          v8 = 0;
          v9 = 1;
        }
        else
        {
          if ( *(_DWORD *)(a3 + 2448) && (_DWORD)v23 == 56 )
          {
            v25[0] = 0LL;
            *(_OWORD *)&v25[1] = v26[0];
            *(_OWORD *)&v25[3] = *(_OWORD *)(*((_QWORD *)&v23 + 1) + 8LL);
            *(_OWORD *)&v25[5] = *(_OWORD *)(*((_QWORD *)&v23 + 1) + 24LL);
            *(_OWORD *)&v25[7] = *(_OWORD *)(*((_QWORD *)&v23 + 1) + 40LL);
          }
          NtOfsDeleteRecords((int)a1, *(_QWORD *)(a3 + 160));
          if ( *(_DWORD *)(a3 + 2448) )
          {
            TargetContext = *(void **)(*(_QWORD *)(a3 + 160) + 168LL);
            *(_DWORD *)(&StreamName.MaximumLength + 1) = 0;
            *(_DWORD *)&StreamName.Length = 4718664;
            StreamName.Buffer = (PCHAR)v25;
            FsRtlNotifyFilterReportChange(
              *(PNOTIFY_SYNC *)(a3 + 1464),
              (PLIST_ENTRY)(a3 + 1448),
              0LL,
              0,
              &StreamName,
              &StreamName,
              1u,
              a4 != 0 ? 2 : 9,
              TargetContext,
              0LL);
          }
          if ( a4 )
          {
            NtfsPostUsnChangeWithOverrideOption((__int64)a1, a2, 0x80000u, 0, 0LL, 0LL, 0LL);
            v8 = 1;
            if ( NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 0x40u, 0LL, 0LL, 0, 0LL, 0, (__int64)v24) )
              NtfsDeleteAttributeRecord((__int64)a1, a2, 7, (__int64)v24);
            else
              NtfsPostSpecial((_DWORD)a1, a3, (unsigned int)NtfsRepairObjectId, 0, 14);
            NtfsCleanupTransaction((__int64)a1, 0, 0);
          }
        }
      }
      if ( v9 )
      {
        v11 = Bcb[1];
        if ( Bcb[1] )
          CcUnpinData(Bcb[1]);
      }
      if ( v8 )
        NtfsCleanupAttributeContext((__int64)v11, v24);
      return ObjectIdInternal;
    }
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v10 + 136), 1u);
    v15 = *(_QWORD *)(a2 + 320);
    v16 = *(struct _ERESOURCE **)(v15 + 136);
    if ( !*(_QWORD *)(v15 + 24) )
    {
      ExReleaseResourceLite(v16);
      goto LABEL_3;
    }
    ExReleaseResourceLite(v16);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863962LL, 3475054LL);
    return 3222863962LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 3475029LL);
    return 3221226140LL;
  }
}
