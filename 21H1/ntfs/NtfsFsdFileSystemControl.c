/*
 * XREFs of NtfsFsdFileSystemControl @ 0x1C0101F00
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C0003F90 (NtfsInitializeIrpContextInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C0004280 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C0004590 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0004620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsGetVcbFromIrp @ 0x1C00047A0 (NtfsGetVcbFromIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsProcessException @ 0x1C0006684 (NtfsProcessException.c)
 *     NtfsPostRequest @ 0x1C00084BC (NtfsPostRequest.c)
 *     NtfsExceptionFilter @ 0x1C0008874 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     NtfsVerifyVolumeRequest @ 0x1C005EEC4 (NtfsVerifyVolumeRequest.c)
 *     NtfsUserFsRequest @ 0x1C01023A0 (NtfsUserFsRequest.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0153EB4 (NtfsCheckpointForLogFileFull.c)
 *     TxfInitializeVolume @ 0x1C017CDF4 (TxfInitializeVolume.c)
 *     NtfsMountVolume @ 0x1C0194190 (NtfsMountVolume.c)
 *     NtfsPostSpecial @ 0x1C01A0400 (NtfsPostSpecial.c)
 *     NtfsRegisterForKSR @ 0x1C0236F40 (NtfsRegisterForKSR.c)
 */

__int64 __fastcall NtfsFsdFileSystemControl(__int64 a1, _IRP *a2)
{
  __int64 VcbFromIrp; // rax
  _DWORD *v4; // r14
  int v5; // r8d
  __int64 v6; // r9
  __int64 v7; // rax
  char v8; // cl
  int v9; // edx
  __int64 v10; // rcx
  __int64 v11; // rax
  unsigned int v12; // edi
  unsigned int v13; // eax
  int ActivityIdIrp; // eax
  char *v15; // rcx
  __int64 v16; // rdx
  _DWORD *v17; // rdx
  int v18; // eax
  __int64 v19; // rcx
  BOOLEAN IsOperationSynchronous; // [rsp+31h] [rbp-E7h]
  int v22[2]; // [rsp+38h] [rbp-E0h] BYREF
  PVOID Context; // [rsp+40h] [rbp-D8h]
  PFILE_OBJECT FileObject; // [rsp+48h] [rbp-D0h]
  _IRP *v25; // [rsp+50h] [rbp-C8h]
  ULONG_PTR v26; // [rsp+58h] [rbp-C0h]
  _IRP *v27; // [rsp+60h] [rbp-B8h]
  _IRP *v28; // [rsp+68h] [rbp-B0h]
  _OWORD v29[2]; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+90h] [rbp-88h]
  __int128 v31; // [rsp+98h] [rbp-80h] BYREF
  __int64 v32; // [rsp+A8h] [rbp-70h]
  _BYTE Event[44]; // [rsp+B0h] [rbp-68h] BYREF
  int v34; // [rsp+DCh] [rbp-3Ch]
  int v35; // [rsp+E0h] [rbp-38h]
  __int64 v36; // [rsp+E4h] [rbp-34h]

  v25 = a2;
  v28 = a2;
  v27 = a2;
  memset(v29, 0, sizeof(v29));
  v30 = 0LL;
  *(_QWORD *)v22 = 0LL;
  if ( *(_QWORD *)(*((_QWORD *)a2 + 23) + 48LL) )
    IsOperationSynchronous = IoIsOperationSynchronous(a2);
  else
    IsOperationSynchronous = 1;
  KeEnterCriticalRegion();
  VcbFromIrp = NtfsGetVcbFromIrp((__int64)a2);
  v26 = NtfsInitializeTopLevelIrp((__int64)v29, 0, VcbFromIrp);
  NtfsInitializeIrpContextInternal((__int64)a2, IsOperationSynchronous, 1, (unsigned __int64 *)v22);
  v4 = *(_DWORD **)v22;
  NtfsUpdateIrpContextWithTopLevel(*(__int64 *)v22, v26);
  if ( v4 )
    NtfsPreRequestProcessingExtend((__int64)v4, 0);
  v7 = *((_QWORD *)a2 + 23);
  v8 = *(_BYTE *)(v7 + 1);
  if ( v8 == 1 )
  {
    LOBYTE(v5) = 1;
    v13 = NtfsPostRequest(v4, (__int64)a2, v5, 0);
LABEL_24:
    v12 = v13;
    goto LABEL_41;
  }
  if ( v8 == 2 )
  {
    v13 = NtfsVerifyVolumeRequest((__int64)v4, (unsigned __int64)a2);
    goto LABEL_24;
  }
  v9 = *(_DWORD *)(v7 + 24);
  if ( v9 == 639040 || v9 == 639808 || (v10 = *((_QWORD *)a2 + 23), v9 == 640032) )
  {
    *(_DWORD *)(v7 - 64) = -1;
    *(_DWORD *)(v7 - 56) = -1;
    *(_DWORD *)(v7 - 48) = 0;
    v10 = *((_QWORD *)v25 + 23);
  }
  v11 = v10;
  if ( v9 == 590047 )
  {
    *(_DWORD *)(v10 - 64) = -1;
    *(_DWORD *)(v10 - 56) = -1;
    *(_DWORD *)(v10 - 48) = -1;
    v11 = *((_QWORD *)v25 + 23);
  }
  Context = 0LL;
  FileObject = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  switch ( *(_BYTE *)(v11 + 1) )
  {
    case 0:
      goto LABEL_13;
    case 1:
      if ( (dword_1C0096350 & 0x4000000) != 0 )
      {
        ActivityIdIrp = IoGetActivityIdIrp(a2, (char *)&v31 + 8);
        v15 = (char *)&v31 + 8;
        if ( ActivityIdIrp < 0 )
          v15 = 0LL;
        *(_QWORD *)&v31 = v15;
      }
      v12 = NtfsMountVolume((int)v4);
      if ( !v12 )
      {
        LOBYTE(v16) = 1;
        TxfInitializeVolume(Context, v16);
        v17 = Context;
        if ( (*((_DWORD *)Context + 1) & 0x2000000) == 0 && *((_QWORD *)Context + 25) )
        {
          NtfsPostSpecial(0, (_DWORD)Context, (unsigned int)NtfsEnumOnMountToDeleteWorker, 0, 26);
          v17 = Context;
        }
        v18 = v17[1];
        if ( (v18 & 1) != 0 && (v18 & 0x800) == 0 )
        {
          v19 = *(_QWORD *)(*((_QWORD *)v17 + 31) + 16LL);
          if ( v19 )
          {
            if ( (*(_DWORD *)(v19 + 48) & 0x400000) != 0 )
              NtfsRegisterForKSR(DriverObject, v17, &NotificationEntry);
          }
        }
      }
      if ( FileObject )
      {
        *(_DWORD *)Event = 4194305;
        *(_QWORD *)&Event[24] = 0LL;
        *(_DWORD *)&Event[32] = -1;
        *(_QWORD *)&Event[36] = 1LL;
        v34 = 8;
        v35 = 16;
        v36 = 0x5300460054004ELL;
        FsRtlNotifyVolumeEventEx(FileObject, 6u, (PTARGET_DEVICE_CUSTOM_NOTIFICATION)Event);
        KeSetEvent((PRKEVENT)((char *)Context + 6680), 0, 0);
        ObfDereferenceObject(FileObject);
      }
      break;
    case 4:
LABEL_13:
      v12 = NtfsUserFsRequest((int)v4);
      break;
    default:
      v12 = -1073741808;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1181120LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(__int64 *)v22, 3221225488LL, 1181121LL);
      LOBYTE(v6) = v27 != 0LL;
      NtfsExtendedCompleteRequestInternal(*(__int64 *)v22, (unsigned __int64)a2, -1073741808, v6, 0);
      break;
  }
LABEL_41:
  KeLeaveCriticalRegion();
  return v12;
}
