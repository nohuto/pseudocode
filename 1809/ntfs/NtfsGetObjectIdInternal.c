/*
 * XREFs of NtfsGetObjectIdInternal @ 0x1C00EF7D8
 * Callers:
 *     NtfsCreateOrGetObjectId @ 0x1C00EF410 (NtfsCreateOrGetObjectId.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C012F018 (NtfsDeleteObjectIdInternal.c)
 *     NtfsGetObjectId @ 0x1C012F454 (NtfsGetObjectId.c)
 *     NtfsInitializeObjectIdIndex @ 0x1C016BCE8 (NtfsInitializeObjectIdIndex.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C01FB7D0 (NtfsSetObjectIdExtendedInfoInternal.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x1C024C300 (NtfsSetFsVolumeObjectIdInfo.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C00EF998 (NtfsGetObjectIdExtendedInfo.c)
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
  v13 = 0;
  if ( a4 )
  {
    NtfsAcquireSharedFcb(a1, a2, 0LL, 0);
    v9 = *(_QWORD *)(a2 + 64);
    if ( v9 == a2 + 64 || (*(_DWORD *)(v9 + 344) & 0x10000) == 0 )
    {
      memset(v14, 0, 0x58uLL);
      v13 = 1;
      if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 64, 0LL, 0LL, 0, 0LL, 0, (__int64)v14) )
      {
        if ( !EvaluateCurrentState((_DWORD **)&g_Feature_2549317947_62694075_FeatureDescriptorDetails)
          || *(_DWORD *)(v14[0] + 16LL) == 16 )
        {
          *a4 = *(_OWORD *)(v14[0] + *(unsigned __int16 *)(v14[0] + 20LL));
          if ( a3 )
            ObjectIdExtendedInfo = NtfsGetObjectIdExtendedInfo(a1);
          goto LABEL_16;
        }
        *(_DWORD *)(*(_QWORD *)(a2 + 96) + 4620LL) |= 1u;
        ObjectIdExtendedInfo = -1073741566;
        if ( NtfsStatusDebugFlags )
        {
          v10 = 3474701LL;
          goto LABEL_15;
        }
      }
      else
      {
        ObjectIdExtendedInfo = -1073741072;
        if ( NtfsStatusDebugFlags )
        {
          v10 = 3474726LL;
          goto LABEL_15;
        }
      }
    }
    else
    {
      ObjectIdExtendedInfo = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        v10 = 3474670LL;
LABEL_15:
        NtfsStatusTraceAndDebugInternal(0LL, ObjectIdExtendedInfo, v10);
      }
    }
LABEL_16:
    NtfsReleaseFcbEx(a1, a2, 0);
    if ( v13 )
      NtfsCleanupAttributeContext(v11, v14);
    return ObjectIdExtendedInfo;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 3474651LL);
  return 3221225485LL;
}
