/*
 * XREFs of NtfsDeleteObjectIdInternal @ 0x1C011AB80
 * Callers:
 *     NtfsDeleteFile @ 0x1C00D9620 (NtfsDeleteFile.c)
 *     NtfsDeleteObjectId @ 0x1C011AA34 (NtfsDeleteObjectId.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x1C0222C74 (NtfsSetFsVolumeObjectIdInfo.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCleanupTransaction @ 0x1C000D408 (NtfsCleanupTransaction.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DBDC8 (NtfsDeleteAttributeRecord.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E2830 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsGetObjectIdInternal @ 0x1C011B35C (NtfsGetObjectIdInternal.c)
 *     NtOfsFindRecord @ 0x1C011C16C (NtOfsFindRecord.c)
 *     NtfsPostSpecial @ 0x1C015B058 (NtfsPostSpecial.c)
 *     NtOfsDeleteRecords @ 0x1C0222418 (NtOfsDeleteRecords.c)
 */

__int64 __fastcall NtfsDeleteObjectIdInternal(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  char v8; // r12
  char v9; // r15
  __int64 v10; // rcx
  PVOID v11; // rcx
  unsigned int ObjectIdInternal; // ebx
  void *TargetContext; // r8
  __int64 v15; // rax
  struct _ERESOURCE *v16; // rcx
  _STRING StreamName; // [rsp+58h] [rbp-1B0h] BYREF
  int v18; // [rsp+68h] [rbp-1A0h]
  _OWORD *v19; // [rsp+70h] [rbp-198h]
  __int64 v20; // [rsp+78h] [rbp-190h]
  __int64 v21[3]; // [rsp+88h] [rbp-180h] BYREF
  PVOID Bcb; // [rsp+A0h] [rbp-168h]
  int v23; // [rsp+B8h] [rbp-150h]
  __int64 v24; // [rsp+C0h] [rbp-148h]
  _QWORD v25[12]; // [rsp+D0h] [rbp-138h] BYREF
  __int64 v26; // [rsp+130h] [rbp-D8h] BYREF
  __int128 v27; // [rsp+138h] [rbp-D0h]
  __int128 v28; // [rsp+148h] [rbp-C0h]
  __int128 v29; // [rsp+158h] [rbp-B0h]
  __int128 v30; // [rsp+168h] [rbp-A0h]
  _OWORD v31[4]; // [rsp+180h] [rbp-88h] BYREF

  v8 = 0;
  v9 = 0;
  if ( *(_QWORD *)(a3 + 160) )
  {
    NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
    v10 = *(_QWORD *)(a2 + 304);
    if ( !v10 )
    {
LABEL_3:
      ObjectIdInternal = NtfsGetObjectIdInternal(a1, a2, 0LL, v31);
      if ( !ObjectIdInternal )
      {
        v19 = v31;
        v18 = 16;
        v20 = 0LL;
        Bcb = 0LL;
        v9 = 1;
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a3 + 160), 0);
        if ( (unsigned int)NtOfsFindRecord(a1, *(_QWORD *)(a3 + 160), (__int64)v21, 0LL) )
        {
          ObjectIdInternal = -1073741772;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 3475101LL);
          v8 = 0;
          v9 = 1;
        }
        else
        {
          if ( *(_DWORD *)(a3 + 2368) && v23 == 56 )
          {
            v26 = 0LL;
            v27 = v31[0];
            v28 = *(_OWORD *)(v24 + 8);
            v29 = *(_OWORD *)(v24 + 24);
            v30 = *(_OWORD *)(v24 + 40);
          }
          NtOfsDeleteRecords(a1, *(_QWORD *)(a3 + 160));
          if ( *(_DWORD *)(a3 + 2368) )
          {
            TargetContext = *(void **)(*(_QWORD *)(a3 + 160) + 168LL);
            *(_DWORD *)&StreamName.Length = 4718664;
            StreamName.Buffer = (PCHAR)&v26;
            FsRtlNotifyFilterReportChange(
              *(PNOTIFY_SYNC *)(a3 + 1448),
              (PLIST_ENTRY)(a3 + 1432),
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
            memset(v25, 0, 0x58uLL);
            v8 = 1;
            if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x40u, 0LL, 0LL, 0, 0LL, 0, (__int64)v25) )
              NtfsDeleteAttributeRecord(a1, a2, 7, (__int64)v25);
            else
              NtfsPostSpecial(a1, a3, (unsigned int)NtfsRepairObjectId, 0, 14);
            NtfsCleanupTransaction(a1, 0, 0);
          }
        }
      }
      if ( v9 )
      {
        v11 = Bcb;
        if ( Bcb )
          CcUnpinData(Bcb);
      }
      if ( v8 )
        NtfsCleanupAttributeContext((__int64)v11, v25);
      return ObjectIdInternal;
    }
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v10 + 128), 1u);
    v15 = *(_QWORD *)(a2 + 304);
    v16 = *(struct _ERESOURCE **)(v15 + 128);
    if ( !*(_QWORD *)(v15 + 24) )
    {
      ExReleaseResourceLite(v16);
      goto LABEL_3;
    }
    ExReleaseResourceLite(v16);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863962LL, 3475051LL);
    return 3222863962LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 3475026LL);
    return 3221226140LL;
  }
}
