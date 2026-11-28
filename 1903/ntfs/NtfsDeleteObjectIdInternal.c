/*
 * XREFs of NtfsDeleteObjectIdInternal @ 0x1C0149304
 * Callers:
 *     NtfsDeleteFile @ 0x1C0107510 (NtfsDeleteFile.c)
 *     NtfsDeleteObjectId @ 0x1C01491A8 (NtfsDeleteObjectId.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x1C0257B0C (NtfsSetFsVolumeObjectIdInfo.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCleanupTransaction @ 0x1C0015604 (NtfsCleanupTransaction.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0019060 (NtfsAcquireExclusiveFcb.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtOfsDeleteRecords @ 0x1C00B0EA0 (NtOfsDeleteRecords.c)
 *     NtfsGetObjectIdInternal @ 0x1C00CB3F4 (NtfsGetObjectIdInternal.c)
 *     NtOfsFindRecord @ 0x1C00CB838 (NtOfsFindRecord.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E99F0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00FDEA4 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsPostSpecial @ 0x1C017A648 (NtfsPostSpecial.c)
 */

__int64 __fastcall NtfsDeleteObjectIdInternal(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  char v8; // r12
  char v9; // r15
  __int64 v10; // rcx
  __int64 v11; // rcx
  unsigned int ObjectIdInternal; // ebx
  __int64 v13; // r8
  void *TargetContext; // r8
  __int64 v16; // rcx
  bool v17; // zf
  struct _ERESOURCE *v18; // rcx
  _STRING StreamName; // [rsp+58h] [rbp-1B0h] BYREF
  _QWORD v20[4]; // [rsp+68h] [rbp-1A0h] BYREF
  __int64 v21[4]; // [rsp+88h] [rbp-180h] BYREF
  _QWORD v22[5]; // [rsp+A8h] [rbp-160h] BYREF
  PVOID v23[12]; // [rsp+D0h] [rbp-138h] BYREF
  _QWORD v24[10]; // [rsp+130h] [rbp-D8h] BYREF
  _OWORD v25[4]; // [rsp+180h] [rbp-88h] BYREF

  memset(v25, 0, sizeof(v25));
  memset(v24, 0, 0x48uLL);
  memset(v20, 0, sizeof(v20));
  memset(v22, 0, 0x20uLL);
  memset(v21, 0, sizeof(v21));
  memset(v23, 0, 0x58uLL);
  v8 = 0;
  v9 = 0;
  if ( *(_QWORD *)(a3 + 160) )
  {
    NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
    v10 = *(_QWORD *)(a2 + 320);
    if ( !v10 )
    {
LABEL_3:
      ObjectIdInternal = NtfsGetObjectIdInternal(a1, a2, 0, v25);
      if ( !ObjectIdInternal )
      {
        v20[1] = v25;
        LODWORD(v20[0]) = 16;
        v20[2] = 0LL;
        v21[3] = 0LL;
        v9 = 1;
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a3 + 160), 0);
        if ( (unsigned int)NtOfsFindRecord(a1, *(_QWORD *)(a3 + 160), (__int64)v20, (__int64)v22, (__int64)v21, 0LL) )
        {
          ObjectIdInternal = -1073741772;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 3475103LL);
          v8 = 0;
          v9 = 1;
        }
        else
        {
          if ( *(_DWORD *)(a3 + 2376) && LODWORD(v22[2]) == 56 )
          {
            v24[0] = 0LL;
            *(_OWORD *)&v24[1] = v25[0];
            *(_OWORD *)&v24[3] = *(_OWORD *)(v22[3] + 8LL);
            *(_OWORD *)&v24[5] = *(_OWORD *)(v22[3] + 24LL);
            *(_OWORD *)&v24[7] = *(_OWORD *)(v22[3] + 40LL);
          }
          NtOfsDeleteRecords(a1, *(_QWORD *)(a3 + 160), v13, (int)v20);
          if ( *(_DWORD *)(a3 + 2376) )
          {
            TargetContext = *(void **)(*(_QWORD *)(a3 + 160) + 168LL);
            *(_DWORD *)(&StreamName.MaximumLength + 1) = 0;
            *(_DWORD *)&StreamName.Length = 4718664;
            StreamName.Buffer = (PCHAR)v24;
            FsRtlNotifyFilterReportChange(
              *(PNOTIFY_SYNC *)(a3 + 1456),
              (PLIST_ENTRY)(a3 + 1440),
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
            NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x80000u, 0, 0LL, 0LL, 0LL);
            memset(v23, 0, 0x58uLL);
            v8 = 1;
            if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 64, 0LL, 0LL, 0, 0LL, 0, (__int64)v23) )
              NtfsDeleteAttributeRecord(a1, a2, 7, v23);
            else
              NtfsPostSpecial(a1, a3, (unsigned int)NtfsRepairObjectId, 0, 14);
            NtfsCleanupTransaction(a1, 0, 0);
          }
        }
      }
      if ( v9 )
      {
        v11 = v21[3];
        if ( v21[3] )
          CcUnpinData((PVOID)v21[3]);
      }
      if ( v8 )
        NtfsCleanupAttributeContext(v11, v23);
      return ObjectIdInternal;
    }
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v10 + 136), 1u);
    v16 = *(_QWORD *)(a2 + 320);
    v17 = *(_QWORD *)(v16 + 24) == 0LL;
    v18 = *(struct _ERESOURCE **)(v16 + 136);
    if ( v17 )
    {
      ExReleaseResourceLite(v18);
      goto LABEL_3;
    }
    ExReleaseResourceLite(v18);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863962LL, 3475053LL);
    return 3222863962LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 3475028LL);
    return 3221226140LL;
  }
}
