/*
 * XREFs of NtfsFsdDispatchSwitch @ 0x1C00E7600
 * Callers:
 *     NtfsFsdDispatchWait @ 0x1C00E75A0 (NtfsFsdDispatchWait.c)
 *     NtfsFsdDispatch @ 0x1C014F3B0 (NtfsFsdDispatch.c)
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C0003F90 (NtfsInitializeIrpContextInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C0004280 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C0004590 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0004620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsGetVcbFromIrp @ 0x1C00047A0 (NtfsGetVcbFromIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsProcessException @ 0x1C0006684 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0008874 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00E2AC0 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonQueryInformation @ 0x1C00E7C70 (NtfsCommonQueryInformation.c)
 *     NtfsCommonSetEa @ 0x1C00FA640 (NtfsCommonSetEa.c)
 *     NtfsCommonQueryEa @ 0x1C00FDC60 (NtfsCommonQueryEa.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C0142CB0 (NtfsCommonSetSecurityInfo.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0153EB4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCommonDispatchOnNewStack @ 0x1C015BC84 (NtfsCommonDispatchOnNewStack.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C015EB10 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C01792D0 (NtfsCommonSetVolumeInfo.c)
 *     NtfsCommonDeviceControl @ 0x1C0207E60 (NtfsCommonDeviceControl.c)
 *     NtfsCommonQueryQuota @ 0x1C0237100 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C0237630 (NtfsCommonSetQuota.c)
 */

__int64 __fastcall NtfsFsdDispatchSwitch(_WORD *a1, unsigned __int64 a2, char a3)
{
  __int64 VcbFromIrp; // rax
  ULONG_PTR v8; // r14
  void *v9; // rcx
  int v10; // eax
  __int64 v11; // r9
  unsigned int VolumeInfo; // ebx
  unsigned __int64 v13; // rsi
  __int64 v14; // r9
  unsigned int Information; // eax
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned int SecurityInfo; // eax
  unsigned int Ea; // eax
  int v21; // [rsp+30h] [rbp-F8h]
  unsigned __int64 v22; // [rsp+38h] [rbp-F0h] BYREF
  unsigned __int64 v23; // [rsp+40h] [rbp-E8h] BYREF
  unsigned __int64 v24; // [rsp+48h] [rbp-E0h] BYREF
  unsigned __int64 v25; // [rsp+50h] [rbp-D8h] BYREF
  unsigned __int64 v26; // [rsp+58h] [rbp-D0h] BYREF
  unsigned __int64 v27; // [rsp+60h] [rbp-C8h] BYREF
  unsigned __int64 v28; // [rsp+68h] [rbp-C0h] BYREF
  unsigned __int64 v29; // [rsp+70h] [rbp-B8h] BYREF
  unsigned __int64 v30; // [rsp+78h] [rbp-B0h] BYREF
  unsigned __int64 v31; // [rsp+80h] [rbp-A8h] BYREF
  unsigned __int64 v32; // [rsp+88h] [rbp-A0h] BYREF
  unsigned __int64 v33; // [rsp+90h] [rbp-98h] BYREF
  unsigned __int64 v34; // [rsp+98h] [rbp-90h] BYREF
  unsigned __int64 v35; // [rsp+A0h] [rbp-88h] BYREF
  unsigned __int64 v36; // [rsp+A8h] [rbp-80h] BYREF
  unsigned __int64 v37; // [rsp+B0h] [rbp-78h] BYREF
  unsigned __int64 v38; // [rsp+B8h] [rbp-70h] BYREF
  unsigned __int64 HighLimit; // [rsp+C0h] [rbp-68h] BYREF
  unsigned __int64 LowLimit[2]; // [rsp+C8h] [rbp-60h] BYREF
  _BYTE v41[32]; // [rsp+D8h] [rbp-50h] BYREF
  __int64 v42; // [rsp+F8h] [rbp-30h]
  _WORD *v43; // [rsp+130h] [rbp+8h] BYREF
  unsigned __int64 v44; // [rsp+138h] [rbp+10h]
  unsigned __int64 v45; // [rsp+148h] [rbp+20h] BYREF

  v44 = a2;
  LowLimit[1] = a2;
  memset(v41, 0, sizeof(v41));
  v42 = 0LL;
  v43 = 0LL;
  VcbFromIrp = NtfsGetVcbFromIrp(a2);
  v8 = NtfsInitializeTopLevelIrp((__int64)v41, 0, VcbFromIrp);
  v9 = 0LL;
  if ( a1 )
  {
    v43 = a1;
    v9 = a1;
  }
  if ( v9 )
    memset(v9, 0, 0x1F0uLL);
  v10 = NtfsInitializeIrpContextInternal(a2, a3, 0, (unsigned __int64 *)&v43);
  VolumeInfo = v10;
  v21 = v10;
  if ( v10 >= 0 )
  {
    v13 = (unsigned __int64)v43;
    v43[1] = 600;
    NtfsUpdateIrpContextWithTopLevel(v13, v8);
    KeEnterCriticalRegion();
    while ( 1 )
    {
      if ( VolumeInfo == -1073741432 )
        NtfsCheckpointForLogFileFull(v13);
      if ( v13 )
        NtfsPreRequestProcessingExtend(v13, VolumeInfo);
      if ( *(_BYTE *)(v13 + 24) != 5 )
        break;
      HighLimit = 0LL;
      LowLimit[0] = 0LL;
      IoGetStackLimits(LowLimit, &HighLimit);
      if ( (unsigned __int64)&LowLimit[-1] - LowLimit[0] > 0x3000 )
      {
        Information = NtfsCommonQueryInformation(v13);
LABEL_14:
        VolumeInfo = Information;
        goto LABEL_51;
      }
      VolumeInfo = NtfsCommonDispatchOnNewStack(v13, a2, NtfsCommonQueryInformation);
LABEL_51:
      if ( VolumeInfo != -1073741608 && VolumeInfo != -1073741432 )
      {
        KeLeaveCriticalRegion();
        return VolumeInfo;
      }
    }
    switch ( *(_BYTE *)(v13 + 24) )
    {
      case 7:
        v45 = 0LL;
        v22 = 0LL;
        IoGetStackLimits(&v22, &v45);
        if ( (unsigned __int64)&v45 - v22 <= 0x3000 )
          Ea = NtfsCommonDispatchOnNewStack(v13, a2, NtfsCommonQueryEa);
        else
          Ea = NtfsCommonQueryEa(v13, a2);
        VolumeInfo = Ea;
        goto LABEL_51;
      case 8:
        v23 = 0LL;
        v24 = 0LL;
        IoGetStackLimits(&v24, &v23);
        if ( (unsigned __int64)&v23 - v24 > 0x3000 )
        {
          VolumeInfo = NtfsCommonSetEa(v13, a2);
          goto LABEL_51;
        }
        Information = NtfsCommonDispatchOnNewStack(v13, a2, NtfsCommonSetEa);
        goto LABEL_14;
      case 0xA:
        v35 = 0LL;
        v36 = 0LL;
        IoGetStackLimits(&v36, &v35);
        if ( (unsigned __int64)&v35 - v36 > 0x3000 )
        {
          VolumeInfo = NtfsCommonQueryVolumeInfo(v13);
          goto LABEL_51;
        }
        Information = NtfsCommonDispatchOnNewStack(v13, a2, NtfsCommonQueryVolumeInfo);
        goto LABEL_14;
      case 0xB:
        v37 = 0LL;
        v38 = 0LL;
        IoGetStackLimits(&v38, &v37);
        if ( (unsigned __int64)&v37 - v38 > 0x3000 )
        {
          VolumeInfo = NtfsCommonSetVolumeInfo(v13);
          goto LABEL_51;
        }
        Information = NtfsCommonDispatchOnNewStack(v13, a2, NtfsCommonSetVolumeInfo);
        goto LABEL_14;
      case 0xE:
        v29 = 0LL;
        v30 = 0LL;
        IoGetStackLimits(&v30, &v29);
        if ( (unsigned __int64)&v29 - v30 > 0x3000 )
          Information = NtfsCommonDeviceControl(v13);
        else
          Information = NtfsCommonDispatchOnNewStack(v13, a2, NtfsCommonDeviceControl);
        goto LABEL_14;
      case 0x14:
        v31 = 0LL;
        v32 = 0LL;
        IoGetStackLimits(&v32, &v31);
        if ( (unsigned __int64)&v31 - v32 <= 0x3000 )
          SecurityInfo = NtfsCommonDispatchOnNewStack(v13, a2, NtfsCommonQuerySecurityInfo);
        else
          SecurityInfo = NtfsCommonQuerySecurityInfo(v13, a2, v16, v17);
        VolumeInfo = SecurityInfo;
        goto LABEL_51;
      case 0x15:
        v33 = 0LL;
        v34 = 0LL;
        IoGetStackLimits(&v34, &v33);
        if ( (unsigned __int64)&v33 - v34 > 0x3000 )
        {
          VolumeInfo = NtfsCommonSetSecurityInfo(v13, a2);
          goto LABEL_51;
        }
        Information = NtfsCommonDispatchOnNewStack(v13, a2, NtfsCommonSetSecurityInfo);
        break;
      case 0x19:
        v25 = 0LL;
        v26 = 0LL;
        IoGetStackLimits(&v26, &v25);
        if ( (unsigned __int64)&v25 - v26 > 0x3000 )
          Information = NtfsCommonQueryQuota(v13);
        else
          Information = NtfsCommonDispatchOnNewStack(v13, a2, NtfsCommonQueryQuota);
        goto LABEL_14;
      case 0x1A:
        v27 = 0LL;
        v28 = 0LL;
        IoGetStackLimits(&v28, &v27);
        if ( (unsigned __int64)&v27 - v28 > 0x3000 )
          Information = NtfsCommonSetQuota(v13);
        else
          Information = NtfsCommonDispatchOnNewStack(v13, a2, NtfsCommonSetQuota);
        goto LABEL_14;
      default:
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1645327LL);
        v13 = (unsigned __int64)v43;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)v43, 3221225488LL, 1645328LL);
        LOBYTE(v14) = a2 != 0;
        NtfsExtendedCompleteRequestInternal(v13, a2, -1073741808, v14, 0);
        VolumeInfo = -1073741808;
        goto LABEL_51;
    }
    goto LABEL_14;
  }
  VolumeInfo = v10;
  if ( NtfsStatusDebugFlags
    && (unsigned int)v10 < 0xFFFFFFED
    && v10 != -1073741802
    && (unsigned int)(v10 + 2147483643) > 1
    && v10 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v10, 1645224LL);
  }
  LOBYTE(v11) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(0LL, a2, v21, v11, 0);
  return VolumeInfo;
}
