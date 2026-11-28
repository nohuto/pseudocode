/*
 * XREFs of WfpAleCanPermitTcpDatagramGroup @ 0x1C009DE58
 * Callers:
 *     InetInspectReceiveDatagram @ 0x1C0012A50 (InetInspectReceiveDatagram.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C002BC50 (InetInspectReceiveTcpDatagram.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C00188D0 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleModifyFlagsAtomicClear @ 0x1C0097E14 (WfpAleModifyFlagsAtomicClear.c)
 *     AleEdgeIFsIsProfileCrossing @ 0x1C009E2D4 (AleEdgeIFsIsProfileCrossing.c)
 *     EvaluateCurrentState @ 0x1C00E2EF8 (EvaluateCurrentState.c)
 *     AleEdgeIFsIsProfileCrossingOld @ 0x1C00E3864 (AleEdgeIFsIsProfileCrossingOld.c)
 *     AleGetCurrentAleLayerEpochUnsafe @ 0x1C00E3900 (AleGetCurrentAleLayerEpochUnsafe.c)
 *     AleEdgeIFsLookupCachedAction @ 0x1C00E4310 (AleEdgeIFsLookupCachedAction.c)
 *     AleEdgeIFsLookupCachedActionOld @ 0x1C00E43F8 (AleEdgeIFsLookupCachedActionOld.c)
 *     AleEdgeIFsUpdateOriginalProfileIdOld @ 0x1C00E44D8 (AleEdgeIFsUpdateOriginalProfileIdOld.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C01690D4 (AleEdgeIFsUpdateOriginalProfileId.c)
 */

bool __fastcall WfpAleCanPermitTcpDatagramGroup(_DWORD *SpinLock, __int16 a2, __int64 a3)
{
  __int64 v3; // rbp
  char v4; // bl
  int CurrentAleLayerEpochUnsafe; // r13d
  unsigned int v7; // edi
  _DWORD *v8; // r14
  char IsProfileCrossing; // r12
  int v10; // r10d
  char IsProfileCrossingOld; // r11
  __int64 v13; // [rsp+68h] [rbp+10h] BYREF

  LOWORD(v13) = a2;
  v3 = *(_QWORD *)(a3 + 56);
  v4 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(v3 + 40) + 20LL) == 6 )
  {
    if ( (SpinLock[8] & 0x1000) == 0 )
      InitializeEndpointContextFromParentContext((__int64)SpinLock);
    CurrentAleLayerEpochUnsafe = AleGetCurrentAleLayerEpochUnsafe(SpinLock, &v13);
    if ( !(_BYTE)v13 )
    {
      if ( *(_DWORD *)(*(_QWORD *)(v3 + 40) + 20LL) == 131 )
        v7 = 0;
      else
        v7 = *(_DWORD *)(v3 + 48);
      v8 = SpinLock + 9;
      if ( (unsigned int)EvaluateCurrentState(&reg_FeatureDescriptors_a) )
      {
        IsProfileCrossing = AleEdgeIFsIsProfileCrossing(SpinLock, v7, *(_QWORD *)(v3 + 16));
        if ( (*v8 & 0x8000) != 0 && v7 && (unsigned __int8)AleEdgeIFsUpdateOriginalProfileId(SpinLock, v7) )
          WfpAleModifyFlagsAtomicClear(SpinLock + 9, 0x8000);
        if ( !IsProfileCrossing
          && ((SpinLock[8] & 0x100000) != 0 || (*v8 & 0x800) == 0)
          && (unsigned __int8)AleEdgeIFsLookupCachedAction((PKSPIN_LOCK)SpinLock, (__int64)&v13)
          && (_BYTE)v13 == 1 )
        {
          return 1;
        }
      }
      else
      {
        IsProfileCrossingOld = AleEdgeIFsIsProfileCrossingOld(SpinLock + 68, v7);
        if ( (*v8 & 0x8000) != 0 && v7 && (unsigned __int8)AleEdgeIFsUpdateOriginalProfileIdOld() )
          WfpAleModifyFlagsAtomicClear(SpinLock + 9, 0x8000);
        if ( !IsProfileCrossingOld
          && ((SpinLock[8] & 0x100000) != 0 || (*v8 & 0x800) == 0)
          && (unsigned __int8)AleEdgeIFsLookupCachedActionOld(
                                v10,
                                (_DWORD)SpinLock,
                                *(_QWORD *)(v3 + 16),
                                1,
                                CurrentAleLayerEpochUnsafe,
                                (__int64)&v13) )
        {
          return (_BYTE)v13 == 1;
        }
      }
    }
  }
  return v4;
}
