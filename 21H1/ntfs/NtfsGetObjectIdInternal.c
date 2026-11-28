/*
 * XREFs of NtfsGetObjectIdInternal @ 0x1C0142B40
 * Callers:
 *     NtfsCreateOrGetObjectId @ 0x1C014274C (NtfsCreateOrGetObjectId.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C015C690 (NtfsDeleteObjectIdInternal.c)
 *     NtfsGetObjectId @ 0x1C015CE8C (NtfsGetObjectId.c)
 *     NtfsInitializeObjectIdIndex @ 0x1C019A328 (NtfsInitializeObjectIdIndex.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C023632C (NtfsSetObjectIdExtendedInfoInternal.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x1C0283740 (NtfsSetFsVolumeObjectIdInfo.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0003720 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C014260C (NtfsGetObjectIdExtendedInfo.c)
 */

__int64 __fastcall NtfsGetObjectIdInternal(_QWORD *a1, __int64 a2, char a3, _OWORD *a4)
{
  unsigned int ObjectIdExtendedInfo; // ebx
  __int64 v9; // rcx
  __int64 v10; // r8
  _OWORD *v11; // r8
  __int64 v12; // rcx
  char v14; // [rsp+50h] [rbp-88h]
  _QWORD v15[12]; // [rsp+60h] [rbp-78h] BYREF

  ObjectIdExtendedInfo = 0;
  memset(v15, 0, 0x58uLL);
  v14 = 0;
  if ( a4 )
  {
    NtfsAcquireSharedFcb((__int64)a1, a2, 0LL, 0);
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
      v14 = 1;
      if ( NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 0x40u, 0LL, 0LL, 0, 0LL, 0, (__int64)v15) )
      {
        v11 = (_OWORD *)(v15[0] + *(unsigned __int16 *)(v15[0] + 20LL));
        *a4 = *v11;
        if ( a3 )
          ObjectIdExtendedInfo = NtfsGetObjectIdExtendedInfo(a1, *(_QWORD *)(a2 + 96), (__int64)v11, a4 + 1);
        goto LABEL_12;
      }
      ObjectIdExtendedInfo = -1073741072;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_12:
        NtfsReleaseFcbEx((__int64)a1, a2, 0);
        if ( v14 )
          NtfsCleanupAttributeContext(v12, v15);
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
