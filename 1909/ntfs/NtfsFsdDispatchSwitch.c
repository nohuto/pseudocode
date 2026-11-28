/*
 * XREFs of NtfsFsdDispatchSwitch @ 0x1C012B090
 * Callers:
 *     NtfsFsdDispatchWait @ 0x1C012B750 (NtfsFsdDispatchWait.c)
 *     NtfsFsdDispatch @ 0x1C0140E40 (NtfsFsdDispatch.c)
 * Callees:
 *     NtfsProcessException @ 0x1C0017B0C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0019EF8 (NtfsExceptionFilter.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C00202B0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C00205C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0020650 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C0020760 (NtfsInitializeIrpContextInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00E49C0 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonQueryEa @ 0x1C00FF7E0 (NtfsCommonQueryEa.c)
 *     NtfsCommonSetEa @ 0x1C01010D0 (NtfsCommonSetEa.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C01034C0 (NtfsCommonSetSecurityInfo.c)
 *     NtfsCommonQueryInformation @ 0x1C012B7B0 (NtfsCommonQueryInformation.c)
 *     NtfsCommonDispatchOnNewStack @ 0x1C0149A28 (NtfsCommonDispatchOnNewStack.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C014E530 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C0159990 (NtfsCommonSetVolumeInfo.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C015B0C4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCommonDeviceControl @ 0x1C01DDAB0 (NtfsCommonDeviceControl.c)
 *     NtfsCommonQueryQuota @ 0x1C020E230 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C020E710 (NtfsCommonSetQuota.c)
 */

__int64 __fastcall NtfsFsdDispatchSwitch(__int64 a1, _IRP *a2, char a3)
{
  void *v7; // rdi
  ULONG_PTR v8; // r15
  __int64 v9; // rcx
  int v10; // eax
  unsigned int VolumeInfo; // ebx
  unsigned __int64 v12; // rdi
  unsigned int Information; // eax
  unsigned int SecurityInfo; // eax
  unsigned int Ea; // eax
  int v17; // [rsp+30h] [rbp-F8h]
  unsigned __int64 v18; // [rsp+38h] [rbp-F0h] BYREF
  unsigned __int64 v19; // [rsp+40h] [rbp-E8h] BYREF
  unsigned __int64 v20; // [rsp+48h] [rbp-E0h] BYREF
  unsigned __int64 v21; // [rsp+50h] [rbp-D8h] BYREF
  unsigned __int64 v22; // [rsp+58h] [rbp-D0h] BYREF
  unsigned __int64 v23; // [rsp+60h] [rbp-C8h] BYREF
  unsigned __int64 v24; // [rsp+68h] [rbp-C0h] BYREF
  unsigned __int64 v25; // [rsp+70h] [rbp-B8h] BYREF
  unsigned __int64 v26; // [rsp+78h] [rbp-B0h] BYREF
  unsigned __int64 v27; // [rsp+80h] [rbp-A8h] BYREF
  unsigned __int64 v28; // [rsp+88h] [rbp-A0h] BYREF
  unsigned __int64 v29; // [rsp+90h] [rbp-98h] BYREF
  unsigned __int64 v30; // [rsp+98h] [rbp-90h] BYREF
  unsigned __int64 v31; // [rsp+A0h] [rbp-88h] BYREF
  unsigned __int64 v32; // [rsp+A8h] [rbp-80h] BYREF
  unsigned __int64 v33; // [rsp+B0h] [rbp-78h] BYREF
  unsigned __int64 v34; // [rsp+B8h] [rbp-70h] BYREF
  unsigned __int64 HighLimit; // [rsp+C0h] [rbp-68h] BYREF
  unsigned __int64 LowLimit[2]; // [rsp+C8h] [rbp-60h] BYREF
  _BYTE v37[80]; // [rsp+D8h] [rbp-50h] BYREF
  __int64 v38; // [rsp+130h] [rbp+8h] BYREF
  _IRP *v39; // [rsp+138h] [rbp+10h]
  unsigned __int64 v40; // [rsp+148h] [rbp+20h] BYREF

  v39 = a2;
  LowLimit[1] = (unsigned __int64)a2;
  memset(v37, 0, 40);
  v7 = 0LL;
  v38 = 0LL;
  v8 = NtfsInitializeTopLevelIrp((ULONG_PTR)v37, 0, 0);
  v9 = 0LL;
  if ( a1 )
  {
    v7 = (void *)a1;
    v38 = a1;
    v9 = a1;
  }
  if ( v9 )
    memset(v7, 0, 0x1F0uLL);
  v10 = NtfsInitializeIrpContextInternal((__int64)a2, a3, 0, (unsigned __int64 *)&v38);
  VolumeInfo = v10;
  v17 = v10;
  if ( v10 >= 0 )
  {
    v12 = v38;
    *(_WORD *)(v38 + 2) = 600;
    NtfsUpdateIrpContextWithTopLevel(v12, v8);
    KeEnterCriticalRegion();
    while ( 1 )
    {
      if ( VolumeInfo == -1073741432 )
        NtfsCheckpointForLogFileFull(v12);
      if ( v12 )
        NtfsPreRequestProcessingExtend(v12, VolumeInfo);
      if ( *(_BYTE *)(v12 + 28) != 5 )
        break;
      IoGetStackLimits(LowLimit, &HighLimit);
      if ( (unsigned __int64)&LowLimit[-1] - LowLimit[0] > 0x3000 )
      {
        Information = NtfsCommonQueryInformation(v12);
LABEL_14:
        VolumeInfo = Information;
        goto LABEL_51;
      }
      VolumeInfo = NtfsCommonDispatchOnNewStack(v12, a2, NtfsCommonQueryInformation);
LABEL_51:
      if ( VolumeInfo != -1073741608 && VolumeInfo != -1073741432 )
      {
        KeLeaveCriticalRegion();
        return VolumeInfo;
      }
    }
    switch ( *(_BYTE *)(v12 + 28) )
    {
      case 7:
        IoGetStackLimits(&v18, &v40);
        if ( (unsigned __int64)&v40 - v18 <= 0x3000 )
          Ea = NtfsCommonDispatchOnNewStack(v12, a2, NtfsCommonQueryEa);
        else
          Ea = NtfsCommonQueryEa(v12, (__int64)a2);
        VolumeInfo = Ea;
        goto LABEL_51;
      case 8:
        IoGetStackLimits(&v20, &v19);
        if ( (unsigned __int64)&v19 - v20 > 0x3000 )
        {
          VolumeInfo = NtfsCommonSetEa((_DWORD *)v12, (__int64)a2);
          goto LABEL_51;
        }
        Information = NtfsCommonDispatchOnNewStack(v12, a2, NtfsCommonSetEa);
        goto LABEL_14;
      case 0xA:
        IoGetStackLimits(&v32, &v31);
        if ( (unsigned __int64)&v31 - v32 > 0x3000 )
        {
          VolumeInfo = NtfsCommonQueryVolumeInfo(v12);
          goto LABEL_51;
        }
        Information = NtfsCommonDispatchOnNewStack(v12, a2, NtfsCommonQueryVolumeInfo);
        goto LABEL_14;
      case 0xB:
        IoGetStackLimits(&v34, &v33);
        if ( (unsigned __int64)&v33 - v34 > 0x3000 )
        {
          VolumeInfo = NtfsCommonSetVolumeInfo(v12);
          goto LABEL_51;
        }
        Information = NtfsCommonDispatchOnNewStack(v12, a2, NtfsCommonSetVolumeInfo);
        goto LABEL_14;
      case 0xE:
        IoGetStackLimits(&v26, &v25);
        if ( (unsigned __int64)&v25 - v26 > 0x3000 )
          Information = NtfsCommonDeviceControl(v12);
        else
          Information = NtfsCommonDispatchOnNewStack(v12, a2, NtfsCommonDeviceControl);
        goto LABEL_14;
      case 0x14:
        IoGetStackLimits(&v28, &v27);
        if ( (unsigned __int64)&v27 - v28 <= 0x3000 )
          SecurityInfo = NtfsCommonDispatchOnNewStack(v12, a2, NtfsCommonQuerySecurityInfo);
        else
          SecurityInfo = NtfsCommonQuerySecurityInfo(v12, a2);
        VolumeInfo = SecurityInfo;
        goto LABEL_51;
      case 0x15:
        IoGetStackLimits(&v30, &v29);
        if ( (unsigned __int64)&v29 - v30 > 0x3000 )
        {
          VolumeInfo = NtfsCommonSetSecurityInfo(v12, a2);
          goto LABEL_51;
        }
        Information = NtfsCommonDispatchOnNewStack(v12, a2, NtfsCommonSetSecurityInfo);
        break;
      case 0x19:
        IoGetStackLimits(&v22, &v21);
        if ( (unsigned __int64)&v21 - v22 > 0x3000 )
          Information = NtfsCommonQueryQuota(v12);
        else
          Information = NtfsCommonDispatchOnNewStack(v12, a2, NtfsCommonQueryQuota);
        goto LABEL_14;
      case 0x1A:
        IoGetStackLimits(&v24, &v23);
        if ( (unsigned __int64)&v23 - v24 > 0x3000 )
          Information = NtfsCommonSetQuota(v12);
        else
          Information = NtfsCommonDispatchOnNewStack(v12, a2, NtfsCommonSetQuota);
        goto LABEL_14;
      default:
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1644639LL);
        v12 = v38;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v38, 3221225488LL, 1644640LL);
        NtfsExtendedCompleteRequestInternal(v12, a2, -1073741808, a2 != 0LL, 0);
        VolumeInfo = -1073741808;
        goto LABEL_51;
    }
    goto LABEL_14;
  }
  VolumeInfo = v10;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v10, 1644537LL);
  NtfsExtendedCompleteRequestInternal(0LL, a2, v17, a2 != 0LL, 0);
  return VolumeInfo;
}
