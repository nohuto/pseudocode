/*
 * XREFs of NtfsFsdDispatchSwitch @ 0x1C00CFB50
 * Callers:
 *     NtfsFsdDispatchWait @ 0x1C00CFAF0 (NtfsFsdDispatchWait.c)
 *     NtfsFsdDispatch @ 0x1C0123AC0 (NtfsFsdDispatch.c)
 * Callees:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A280 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AE90 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C000AF30 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B200 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00BA630 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonQueryInformation @ 0x1C00D00D0 (NtfsCommonQueryInformation.c)
 *     NtfsCommonQueryEa @ 0x1C00E3720 (NtfsCommonQueryEa.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C00ED980 (NtfsCommonSetSecurityInfo.c)
 *     NtfsCommonSetEa @ 0x1C00F1350 (NtfsCommonSetEa.c)
 *     NtfsCommonDispatchOnNewStack @ 0x1C012DE88 (NtfsCommonDispatchOnNewStack.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C01314B0 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C01494A0 (NtfsCommonSetVolumeInfo.c)
 *     NtfsCommonDeviceControl @ 0x1C01CC7B0 (NtfsCommonDeviceControl.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01FA028 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCommonQueryQuota @ 0x1C01FBCA0 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C01FC180 (NtfsCommonSetQuota.c)
 */

__int64 __fastcall NtfsFsdDispatchSwitch(_SLIST_ENTRY **a1, _IRP *a2, char a3)
{
  ULONG_PTR v7; // r14
  int v8; // eax
  __int64 v9; // r9
  unsigned int VolumeInfo; // edi
  _SLIST_ENTRY **v11; // rsi
  __int64 v12; // r9
  unsigned int Information; // eax
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned int SecurityInfo; // eax
  unsigned int Ea; // eax
  int v19; // [rsp+30h] [rbp-F8h]
  unsigned __int64 v20; // [rsp+38h] [rbp-F0h] BYREF
  unsigned __int64 v21; // [rsp+40h] [rbp-E8h] BYREF
  unsigned __int64 v22; // [rsp+48h] [rbp-E0h] BYREF
  unsigned __int64 v23; // [rsp+50h] [rbp-D8h] BYREF
  unsigned __int64 v24; // [rsp+58h] [rbp-D0h] BYREF
  unsigned __int64 v25; // [rsp+60h] [rbp-C8h] BYREF
  unsigned __int64 v26; // [rsp+68h] [rbp-C0h] BYREF
  unsigned __int64 v27; // [rsp+70h] [rbp-B8h] BYREF
  unsigned __int64 v28; // [rsp+78h] [rbp-B0h] BYREF
  unsigned __int64 v29; // [rsp+80h] [rbp-A8h] BYREF
  unsigned __int64 v30; // [rsp+88h] [rbp-A0h] BYREF
  unsigned __int64 v31; // [rsp+90h] [rbp-98h] BYREF
  unsigned __int64 v32; // [rsp+98h] [rbp-90h] BYREF
  unsigned __int64 v33; // [rsp+A0h] [rbp-88h] BYREF
  unsigned __int64 v34; // [rsp+A8h] [rbp-80h] BYREF
  unsigned __int64 v35; // [rsp+B0h] [rbp-78h] BYREF
  unsigned __int64 v36; // [rsp+B8h] [rbp-70h] BYREF
  unsigned __int64 HighLimit; // [rsp+C0h] [rbp-68h] BYREF
  unsigned __int64 LowLimit[2]; // [rsp+C8h] [rbp-60h] BYREF
  _BYTE v39[80]; // [rsp+D8h] [rbp-50h] BYREF
  _SLIST_ENTRY **v40; // [rsp+130h] [rbp+8h] BYREF
  _IRP *v41; // [rsp+138h] [rbp+10h]
  unsigned __int64 v42; // [rsp+148h] [rbp+20h] BYREF

  v41 = a2;
  LowLimit[1] = (unsigned __int64)a2;
  memset(v39, 0, 40);
  v40 = 0LL;
  v7 = NtfsInitializeTopLevelIrp((ULONG_PTR)v39, 0, 0);
  if ( a1 )
    v40 = a1;
  v8 = NtfsInitializeIrpContext((__int64)a2, a3, 0, &v40);
  VolumeInfo = v8;
  v19 = v8;
  if ( v8 >= 0 )
  {
    v11 = v40;
    *((_WORD *)v40 + 1) = 568;
    NtfsUpdateIrpContextWithTopLevel((__int64)v11, v7);
    KeEnterCriticalRegion();
    while ( 1 )
    {
      if ( VolumeInfo == -1073741432 )
        NtfsCheckpointForLogFileFull(v11);
      if ( v11 )
        NtfsPreRequestProcessingExtend((__int64)v11, VolumeInfo);
      if ( *((_BYTE *)v11 + 24) != 5 )
        break;
      IoGetStackLimits(LowLimit, &HighLimit);
      if ( (unsigned __int64)&LowLimit[-1] - LowLimit[0] > 0x3000 )
      {
        Information = NtfsCommonQueryInformation((_DWORD)v11);
LABEL_12:
        VolumeInfo = Information;
        goto LABEL_49;
      }
      VolumeInfo = NtfsCommonDispatchOnNewStack(v11, a2, NtfsCommonQueryInformation);
LABEL_49:
      if ( VolumeInfo != -1073741608 && VolumeInfo != -1073741432 )
      {
        KeLeaveCriticalRegion();
        return VolumeInfo;
      }
    }
    switch ( *((_BYTE *)v11 + 24) )
    {
      case 7:
        IoGetStackLimits(&v20, &v42);
        if ( (unsigned __int64)&v42 - v20 <= 0x3000 )
          Ea = NtfsCommonDispatchOnNewStack(v11, a2, NtfsCommonQueryEa);
        else
          Ea = NtfsCommonQueryEa(v11, a2);
        VolumeInfo = Ea;
        goto LABEL_49;
      case 8:
        IoGetStackLimits(&v22, &v21);
        if ( (unsigned __int64)&v21 - v22 > 0x3000 )
        {
          VolumeInfo = NtfsCommonSetEa(v11, a2);
          goto LABEL_49;
        }
        Information = NtfsCommonDispatchOnNewStack(v11, a2, NtfsCommonSetEa);
        goto LABEL_12;
      case 0xA:
        IoGetStackLimits(&v34, &v33);
        if ( (unsigned __int64)&v33 - v34 > 0x3000 )
        {
          VolumeInfo = NtfsCommonQueryVolumeInfo((_DWORD)v11);
          goto LABEL_49;
        }
        Information = NtfsCommonDispatchOnNewStack(v11, a2, NtfsCommonQueryVolumeInfo);
        goto LABEL_12;
      case 0xB:
        IoGetStackLimits(&v36, &v35);
        if ( (unsigned __int64)&v35 - v36 > 0x3000 )
        {
          VolumeInfo = NtfsCommonSetVolumeInfo((_DWORD)v11);
          goto LABEL_49;
        }
        Information = NtfsCommonDispatchOnNewStack(v11, a2, NtfsCommonSetVolumeInfo);
        goto LABEL_12;
      case 0xE:
        IoGetStackLimits(&v28, &v27);
        if ( (unsigned __int64)&v27 - v28 > 0x3000 )
          Information = NtfsCommonDeviceControl((_DWORD)v11);
        else
          Information = NtfsCommonDispatchOnNewStack(v11, a2, NtfsCommonDeviceControl);
        goto LABEL_12;
      case 0x14:
        IoGetStackLimits(&v30, &v29);
        if ( (unsigned __int64)&v29 - v30 <= 0x3000 )
          SecurityInfo = NtfsCommonDispatchOnNewStack(v11, a2, NtfsCommonQuerySecurityInfo);
        else
          SecurityInfo = NtfsCommonQuerySecurityInfo((__int64)v11, a2, v14, v15);
        VolumeInfo = SecurityInfo;
        goto LABEL_49;
      case 0x15:
        IoGetStackLimits(&v32, &v31);
        if ( (unsigned __int64)&v31 - v32 > 0x3000 )
        {
          VolumeInfo = NtfsCommonSetSecurityInfo(v11, a2);
          goto LABEL_49;
        }
        Information = NtfsCommonDispatchOnNewStack(v11, a2, NtfsCommonSetSecurityInfo);
        break;
      case 0x19:
        IoGetStackLimits(&v24, &v23);
        if ( (unsigned __int64)&v23 - v24 > 0x3000 )
          Information = NtfsCommonQueryQuota((int)v11);
        else
          Information = NtfsCommonDispatchOnNewStack(v11, a2, NtfsCommonQueryQuota);
        goto LABEL_12;
      case 0x1A:
        IoGetStackLimits(&v26, &v25);
        if ( (unsigned __int64)&v25 - v26 > 0x3000 )
          Information = NtfsCommonSetQuota((_DWORD)v11);
        else
          Information = NtfsCommonDispatchOnNewStack(v11, a2, NtfsCommonSetQuota);
        goto LABEL_12;
      default:
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1644629LL);
        v11 = v40;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)v40, 3221225488LL, 1644630LL);
        LOBYTE(v12) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal((__int64)v11, a2, -1073741808, v12, 0);
        VolumeInfo = -1073741808;
        goto LABEL_49;
    }
    goto LABEL_12;
  }
  VolumeInfo = v8;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v8, 1644527LL);
  LOBYTE(v9) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(0LL, a2, v19, v9, 0);
  return VolumeInfo;
}
