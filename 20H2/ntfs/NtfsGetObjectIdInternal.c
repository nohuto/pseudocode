/*
 * XREFs of NtfsGetObjectIdInternal @ 0x1C010231C
 * Callers:
 *     NtfsCreateOrGetObjectId @ 0x1C0101F28 (NtfsCreateOrGetObjectId.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C015D460 (NtfsDeleteObjectIdInternal.c)
 *     NtfsGetObjectId @ 0x1C015DC5C (NtfsGetObjectId.c)
 *     NtfsInitializeObjectIdIndex @ 0x1C019C50C (NtfsInitializeObjectIdIndex.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C0235ADC (NtfsSetObjectIdExtendedInfoInternal.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x1C02831E0 (NtfsSetFsVolumeObjectIdInfo.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C00036E0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCFD0 (NtfsLookupInFileRecord.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C0102480 (NtfsGetObjectIdExtendedInfo.c)
 *     NtfsCleanupAttributeContext @ 0x1C011FCCC (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsGetObjectIdInternal(__int64 a1, __int64 a2, char a3, _OWORD *a4)
{
  unsigned int ObjectIdExtendedInfo; // ebx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rcx
  char v13; // [rsp+50h] [rbp-88h]
  _QWORD v14[12]; // [rsp+60h] [rbp-78h] BYREF

  ObjectIdExtendedInfo = 0;
  memset(v14, 0, 0x58uLL);
  v13 = 0;
  if ( a4 )
  {
    NtfsAcquireSharedFcb(a1, a2, 0LL, 0);
    v9 = *(_QWORD *)(a2 + 64);
    if ( v9 != a2 + 64 && (*(_DWORD *)(v9 + 344) & 0x10000) != 0 )
    {
      ObjectIdExtendedInfo = -1073741202;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_12;
      v10 = 3474671LL;
    }
    else
    {
      v13 = 1;
      if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x40u, 0LL, 0LL, 0, 0LL, 0, (__int64)v14) )
      {
        *a4 = *(_OWORD *)(v14[0] + *(unsigned __int16 *)(v14[0] + 20LL));
        if ( a3 )
          ObjectIdExtendedInfo = NtfsGetObjectIdExtendedInfo(a1);
        goto LABEL_12;
      }
      ObjectIdExtendedInfo = -1073741072;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_12:
        NtfsReleaseFcbEx(a1, a2, 0);
        if ( v13 )
          NtfsCleanupAttributeContext(v11, v14);
        return ObjectIdExtendedInfo;
      }
      v10 = 3474712LL;
    }
    NtfsStatusTraceAndDebugInternal(0LL, ObjectIdExtendedInfo, v10);
    goto LABEL_12;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 3474652LL);
  return 3221225485LL;
}
