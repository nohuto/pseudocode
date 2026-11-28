/*
 * XREFs of AleIsReauthNeeded @ 0x1C009DC3C
 * Callers:
 *     InetInspectReceiveTcpDatagram @ 0x1C002BC50 (InetInspectReceiveTcpDatagram.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C002EEE0 (WfpTlShimInspectRecvTcpDatagram.c)
 *     IppInspectLocalDatagramsOut @ 0x1C0073260 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     WfpAleModifyFlagsAtomicClear @ 0x1C0097E14 (WfpAleModifyFlagsAtomicClear.c)
 *     AleEdgeIFsIsProfileCrossing @ 0x1C009E2D4 (AleEdgeIFsIsProfileCrossing.c)
 *     EvaluateCurrentState @ 0x1C00E2EF8 (EvaluateCurrentState.c)
 *     AleEdgeIFsIsProfileCrossingOld @ 0x1C00E3864 (AleEdgeIFsIsProfileCrossingOld.c)
 *     AleGetCurrentAleLayerEpochUnsafe @ 0x1C00E3900 (AleGetCurrentAleLayerEpochUnsafe.c)
 *     IsAlePreclassifyRequired @ 0x1C00E3E64 (IsAlePreclassifyRequired.c)
 *     AleEdgeIFsLookupCachedAction @ 0x1C00E4310 (AleEdgeIFsLookupCachedAction.c)
 *     AleEdgeIFsLookupCachedActionOld @ 0x1C00E43F8 (AleEdgeIFsLookupCachedActionOld.c)
 *     AleEdgeIFsUpdateOriginalProfileIdOld @ 0x1C00E44D8 (AleEdgeIFsUpdateOriginalProfileIdOld.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C01690D4 (AleEdgeIFsUpdateOriginalProfileId.c)
 */

char __fastcall AleIsReauthNeeded(
        _DWORD *SpinLock,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int *a5,
        _DWORD *a6,
        __int64 a7)
{
  int v11; // ebx
  __int64 v12; // r12
  volatile signed __int32 *v13; // rdi
  char IsProfileCrossing; // r15
  int v15; // edx
  int v16; // r8d
  int v17; // edx
  int v18; // ebx
  int v19; // r14d
  char v20; // al
  __int64 v21; // rax
  char result; // al
  char v23; // [rsp+70h] [rbp+8h] BYREF
  int CurrentAleLayerEpochUnsafe; // [rsp+80h] [rbp+18h]

  v11 = 0;
  CurrentAleLayerEpochUnsafe = AleGetCurrentAleLayerEpochUnsafe(SpinLock, &v23);
  if ( a3 )
    v12 = *(_QWORD *)(*(_QWORD *)(a3 + 56) + 16LL);
  else
    v12 = *(_QWORD *)(*(_QWORD *)(a4 + 32) + 16LL);
  v13 = SpinLock + 9;
  if ( (SpinLock[9] & 0x80000) != 0 )
  {
    v11 = 512;
    _InterlockedAnd(v13, 0xFFF7FFFF);
  }
  if ( v23 )
    v11 |= 1u;
  if ( (unsigned int)IsAlePreclassifyRequired(SpinLock) )
    v11 |= 0x8000u;
  if ( (unsigned int)EvaluateCurrentState(&reg_FeatureDescriptors_a) )
  {
    IsProfileCrossing = AleEdgeIFsIsProfileCrossing(SpinLock, a2, v12);
    if ( (*v13 & 0x8000) != 0 && a2 && (unsigned __int8)AleEdgeIFsUpdateOriginalProfileId(SpinLock, a2) )
    {
      v15 = 0x8000;
LABEL_19:
      WfpAleModifyFlagsAtomicClear(SpinLock + 9, v15);
    }
  }
  else
  {
    IsProfileCrossing = AleEdgeIFsIsProfileCrossingOld(SpinLock + 68, a2);
    if ( (*v13 & 0x8000) != 0 && a2 && (unsigned __int8)AleEdgeIFsUpdateOriginalProfileIdOld() )
    {
      v15 = v16;
      goto LABEL_19;
    }
  }
  v17 = v11 | 8;
  if ( !IsProfileCrossing )
    v17 = v11;
  v18 = v17;
  if ( (SpinLock[8] & 0x100000) == 0 && (*v13 & 0x800) != 0 )
  {
    v18 = v17 | 0x80;
    _InterlockedAnd(v13, 0xFFFFF7FF);
  }
  if ( (unsigned int)EvaluateCurrentState(&reg_FeatureDescriptors_a) )
  {
    if ( gCachePerInterfaceProfileCrossing && IsProfileCrossing )
    {
      v19 = CurrentAleLayerEpochUnsafe;
      goto LABEL_36;
    }
    v19 = CurrentAleLayerEpochUnsafe;
    v20 = AleEdgeIFsLookupCachedAction((PKSPIN_LOCK)SpinLock, a7);
  }
  else
  {
    if ( a3 )
      v21 = *(_QWORD *)(a3 + 56);
    else
      v21 = *(_QWORD *)(a4 + 32);
    v19 = CurrentAleLayerEpochUnsafe;
    v20 = AleEdgeIFsLookupCachedActionOld(
            (int)SpinLock + 272,
            (_DWORD)SpinLock,
            *(_QWORD *)(v21 + 16),
            a3 != 0,
            CurrentAleLayerEpochUnsafe,
            a7);
  }
  if ( !v20 )
    v18 |= a3 != 0 ? 2 : 4;
LABEL_36:
  if ( (*v13 & 0x800000) != 0 )
  {
    v18 |= 0x4000u;
    _InterlockedAnd(v13, 0xFF7FFFFF);
  }
  if ( !v18 )
    return 0;
  result = 1;
  *a5 = v18;
  *a6 = v19;
  return result;
}
