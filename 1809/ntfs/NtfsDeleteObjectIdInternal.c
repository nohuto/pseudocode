/*
 * XREFs of NtfsDeleteObjectIdInternal @ 0x1C012F018
 * Callers:
 *     NtfsDeleteFile @ 0x1C0114170 (NtfsDeleteFile.c)
 *     NtfsDeleteObjectId @ 0x1C012EEBC (NtfsDeleteObjectId.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x1C024C300 (NtfsSetFsVolumeObjectIdInfo.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCleanupTransaction @ 0x1C001D1F4 (NtfsCleanupTransaction.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsGetObjectIdInternal @ 0x1C00EF7D8 (NtfsGetObjectIdInternal.c)
 *     NtOfsFindRecord @ 0x1C00EFC80 (NtOfsFindRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01161AC (NtfsDeleteAttributeRecord.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C011D600 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsPostSpecial @ 0x1C0174348 (NtfsPostSpecial.c)
 *     NtOfsDeleteRecords @ 0x1C024B954 (NtOfsDeleteRecords.c)
 */

__int64 __fastcall NtfsDeleteObjectIdInternal(_QWORD *a1, __int64 a2, __int64 a3, char a4)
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
  int v18; // [rsp+68h] [rbp-1A0h] BYREF
  _OWORD *v19; // [rsp+70h] [rbp-198h]
  __int64 v20; // [rsp+78h] [rbp-190h]
  __int64 v21[3]; // [rsp+88h] [rbp-180h] BYREF
  PVOID Bcb; // [rsp+A0h] [rbp-168h]
  _BYTE v23[16]; // [rsp+A8h] [rbp-160h] BYREF
  int v24; // [rsp+B8h] [rbp-150h]
  __int64 v25; // [rsp+C0h] [rbp-148h]
  int *v26[12]; // [rsp+D0h] [rbp-138h] BYREF
  _QWORD v27[10]; // [rsp+130h] [rbp-D8h] BYREF
  _OWORD v28[4]; // [rsp+180h] [rbp-88h] BYREF

  memset(v27, 0, 0x48uLL);
  v8 = 0;
  v9 = 0;
  if ( *(_QWORD *)(a3 + 160) )
  {
    NtfsAcquireExclusiveFcb((__int64)a1, a2, 0LL, 0);
    v10 = *(_QWORD *)(a2 + 320);
    if ( !v10 )
    {
LABEL_3:
      ObjectIdInternal = NtfsGetObjectIdInternal((__int64)a1, a2, 0, v28);
      if ( !ObjectIdInternal )
      {
        v19 = v28;
        v18 = 16;
        v20 = 0LL;
        Bcb = 0LL;
        v9 = 1;
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a3 + 160), 0);
        if ( (unsigned int)NtOfsFindRecord(a1, *(_QWORD *)(a3 + 160), (__int64)&v18, (__int64)v23, (__int64)v21, 0LL) )
        {
          ObjectIdInternal = -1073741772;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 3475133LL);
          v8 = 0;
          v9 = 1;
        }
        else
        {
          if ( *(_DWORD *)(a3 + 2368) && v24 == 56 )
          {
            v27[0] = 0LL;
            *(_OWORD *)&v27[1] = v28[0];
            *(_OWORD *)&v27[3] = *(_OWORD *)(v25 + 8);
            *(_OWORD *)&v27[5] = *(_OWORD *)(v25 + 24);
            *(_OWORD *)&v27[7] = *(_OWORD *)(v25 + 40);
          }
          NtOfsDeleteRecords((int)a1, *(_QWORD *)(a3 + 160));
          if ( *(_DWORD *)(a3 + 2368) )
          {
            TargetContext = *(void **)(*(_QWORD *)(a3 + 160) + 168LL);
            *(_DWORD *)&StreamName.Length = 4718664;
            StreamName.Buffer = (PCHAR)v27;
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
            NtfsPostUsnChangeWithOverrideOption((__int64)a1, a2, 0x80000u, 0, 0LL, 0LL, 0LL);
            memset(v26, 0, 0x58uLL);
            v8 = 1;
            if ( NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 64, 0LL, 0LL, 0, 0LL, 0, (__int64)v26) )
              NtfsDeleteAttributeRecord(a1, a2, 7, v26);
            else
              NtfsPostSpecial((_DWORD)a1, a3, (unsigned int)NtfsRepairObjectId, 0, 14);
            NtfsCleanupTransaction((__int64)a1, 0, 0);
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
        NtfsCleanupAttributeContext((__int64)v11, v26);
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
      NtfsStatusTraceAndDebugInternal(0LL, 3222863962LL, 3475083LL);
    return 3222863962LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 3475058LL);
    return 3221226140LL;
  }
}
