/*
 * XREFs of WfpAlepDeletePeerTarget @ 0x1C015FC24
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C0042C18 (WfpAleProcessSocketOption.c)
 * Callees:
 *     AleReleaseEndpointLock @ 0x1C00433E4 (AleReleaseEndpointLock.c)
 *     AleAcquireEndpointLock @ 0x1C00665D8 (AleAcquireEndpointLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x1C00B9D90 (WfpReleaseFastWriteLock.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     WfpAcquireFastWriteLock @ 0x1C00BA190 (WfpAcquireFastWriteLock.c)
 *     EvaluateCurrentState @ 0x1C00E2EF8 (EvaluateCurrentState.c)
 *     WfpAleLookupPeerInformation @ 0x1C01694D0 (WfpAleLookupPeerInformation.c)
 *     WfpAlepReleasePeerInformation @ 0x1C0169664 (WfpAlepReleasePeerInformation.c)
 */

__int64 __fastcall WfpAlepDeletePeerTarget(__int64 a1, unsigned __int16 *a2)
{
  int v2; // edi
  int v5; // eax
  unsigned __int16 v6; // r14
  int v7; // ebp
  __int64 v8; // rbx
  _SLIST_ENTRY *v9; // rcx
  int v10; // r8d
  __int64 v11; // rcx
  struct _KLOCK_QUEUE_HANDLE v13; // [rsp+30h] [rbp-38h] BYREF
  struct _LOCK_STATE_EX v14; // [rsp+78h] [rbp+10h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+80h] [rbp+18h] BYREF

  v2 = 0;
  memset(&v13, 0, sizeof(v13));
  if ( *a2 == 2 )
  {
    v5 = 4;
  }
  else
  {
    if ( *a2 != 23 )
    {
      v10 = -1073741811;
      goto LABEL_12;
    }
    v5 = 8;
  }
  v6 = a2[1];
  v7 = v5 + (_DWORD)a2;
  if ( EvaluateCurrentState((unsigned int **)&g_Feature_2440271160_62456442_FeatureDescriptorDetails) )
  {
    AleAcquireEndpointLock(a1, &v13);
    v2 = 1;
  }
  v8 = WfpAleLookupPeerInformation(a1, *a2, v7, v6, (__int64)&ListEntry);
  if ( !v8 )
  {
    WfpAcquireFastWriteLock(&gAleHashtableLock, &v14);
    v9 = ListEntry;
    if ( LOBYTE(ListEntry->Next) )
    {
      WfpReleaseFastWriteLock(&gAleHashtableLock, &v14);
      v10 = -1073741275;
LABEL_12:
      v8 = WfpReportSysErrorAsNtStatus(a1, (int)"WfpAlepDeletePeerTarget", v10);
      goto LABEL_13;
    }
    LOBYTE(ListEntry->Next) = 1;
    WfpAlepReleasePeerInformation(v9);
    WfpReleaseFastWriteLock(&gAleHashtableLock, &v14);
  }
LABEL_13:
  if ( EvaluateCurrentState((unsigned int **)&g_Feature_2440271160_62456442_FeatureDescriptorDetails) && v2 )
    AleReleaseEndpointLock(v11, &v13);
  if ( v8 )
    WfpReportError(v8, (int)"WfpAlepDeletePeerTarget");
  return v8;
}
