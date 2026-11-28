/*
 * XREFs of NtfsFsdFileSystemControl @ 0x1C012C310
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x1C00087F8 (NtfsProcessException.c)
 *     NtfsPostRequest @ 0x1C000A8AC (NtfsPostRequest.c)
 *     NtfsExceptionFilter @ 0x1C000ABE8 (NtfsExceptionFilter.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C001A510 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A820 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A8B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C001A9C0 (NtfsInitializeIrpContextInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsVerifyVolumeRequest @ 0x1C0059F08 (NtfsVerifyVolumeRequest.c)
 *     NtfsUserFsRequest @ 0x1C012C768 (NtfsUserFsRequest.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0159C14 (NtfsCheckpointForLogFileFull.c)
 *     NtfsMountVolume @ 0x1C015F4BC (NtfsMountVolume.c)
 *     TxfInitializeVolume @ 0x1C016AAAC (TxfInitializeVolume.c)
 *     NtfsPostSpecial @ 0x1C017A648 (NtfsPostSpecial.c)
 */

__int64 __fastcall NtfsFsdFileSystemControl(__int64 a1, _IRP *a2)
{
  _DWORD *v3; // r14
  int v4; // r8d
  __int64 v5; // rax
  char v6; // cl
  int v7; // edx
  __int64 v8; // rcx
  __int64 v9; // rax
  unsigned int v10; // ebx
  unsigned int v11; // eax
  int ActivityIdIrp; // eax
  _QWORD *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rsi
  PFILE_OBJECT v16; // rsi
  BOOLEAN IsOperationSynchronous; // [rsp+31h] [rbp-E7h]
  int v19[2]; // [rsp+38h] [rbp-E0h] BYREF
  __int64 v20; // [rsp+40h] [rbp-D8h]
  _IRP *v21; // [rsp+48h] [rbp-D0h]
  PFILE_OBJECT FileObject; // [rsp+50h] [rbp-C8h]
  ULONG_PTR v23; // [rsp+58h] [rbp-C0h]
  _IRP *v24; // [rsp+60h] [rbp-B8h]
  _IRP *v25; // [rsp+68h] [rbp-B0h]
  _BYTE v26[40]; // [rsp+70h] [rbp-A8h] BYREF
  _QWORD *v27; // [rsp+98h] [rbp-80h]
  _QWORD v28[2]; // [rsp+A0h] [rbp-78h] BYREF
  _BYTE Event[44]; // [rsp+B0h] [rbp-68h] BYREF
  int v30; // [rsp+DCh] [rbp-3Ch]
  int v31; // [rsp+E0h] [rbp-38h]
  __int64 v32; // [rsp+E4h] [rbp-34h]

  v21 = a2;
  v25 = a2;
  v24 = a2;
  memset(v26, 0, sizeof(v26));
  *(_QWORD *)v19 = 0LL;
  if ( *(_QWORD *)(*((_QWORD *)a2 + 23) + 48LL) )
    IsOperationSynchronous = IoIsOperationSynchronous(a2);
  else
    IsOperationSynchronous = 1;
  KeEnterCriticalRegion();
  v23 = NtfsInitializeTopLevelIrp((ULONG_PTR)v26, 0, 0);
  NtfsInitializeIrpContextInternal((__int64)a2, IsOperationSynchronous, 1, (unsigned __int64 *)v19);
  v3 = *(_DWORD **)v19;
  NtfsUpdateIrpContextWithTopLevel(*(__int64 *)v19, v23);
  if ( v3 )
    NtfsPreRequestProcessingExtend((__int64)v3, 0);
  v5 = *((_QWORD *)a2 + 23);
  v6 = *(_BYTE *)(v5 + 1);
  if ( v6 == 1 )
  {
    LOBYTE(v4) = 1;
    v11 = NtfsPostRequest(v3, (__int64)a2, v4, 0);
LABEL_24:
    v10 = v11;
    goto LABEL_36;
  }
  if ( v6 == 2 )
  {
    v11 = NtfsVerifyVolumeRequest(v3, a2);
    goto LABEL_24;
  }
  v7 = *(_DWORD *)(v5 + 24);
  if ( v7 == 639040 || v7 == 639808 || (v8 = *((_QWORD *)a2 + 23), v7 == 640032) )
  {
    *(_DWORD *)(v5 - 64) = -1;
    *(_DWORD *)(v5 - 56) = -1;
    *(_DWORD *)(v5 - 48) = 0;
    v8 = *((_QWORD *)v21 + 23);
  }
  v9 = v8;
  if ( v7 == 590047 )
  {
    *(_DWORD *)(v8 - 64) = -1;
    *(_DWORD *)(v8 - 56) = -1;
    *(_DWORD *)(v8 - 48) = -1;
    v9 = *((_QWORD *)v21 + 23);
  }
  v20 = 0LL;
  FileObject = 0LL;
  v27 = 0LL;
  v28[0] = 0LL;
  v28[1] = 0LL;
  switch ( *(_BYTE *)(v9 + 1) )
  {
    case 0:
      goto LABEL_13;
    case 1:
      if ( (dword_1C008F250 & 0x4000000) != 0 )
      {
        ActivityIdIrp = IoGetActivityIdIrp(a2, v28);
        v13 = v28;
        if ( ActivityIdIrp < 0 )
          v13 = 0LL;
        v27 = v13;
      }
      v10 = NtfsMountVolume((int)v3);
      if ( !v10 )
      {
        LOBYTE(v14) = 1;
        v15 = v20;
        TxfInitializeVolume(v20, v14);
        if ( (*(_DWORD *)(v15 + 4) & 0x2000000) == 0 )
        {
          if ( *(_QWORD *)(v15 + 200) )
            NtfsPostSpecial(0, v15, (unsigned int)NtfsEnumOnMountToDeleteWorker, 0, 26);
        }
      }
      v16 = FileObject;
      if ( FileObject )
      {
        *(_DWORD *)Event = 4194305;
        *(_QWORD *)&Event[24] = 0LL;
        *(_DWORD *)&Event[32] = -1;
        *(_QWORD *)&Event[36] = 1LL;
        v30 = 8;
        v31 = 16;
        v32 = 0x5300460054004ELL;
        FsRtlNotifyVolumeEventEx(FileObject, 6u, (PTARGET_DEVICE_CUSTOM_NOTIFICATION)Event);
        KeSetEvent((PRKEVENT)(v20 + 6608), 0, 0);
        ObfDereferenceObject(v16);
      }
      break;
    case 4:
LABEL_13:
      v10 = NtfsUserFsRequest((int)v3);
      break;
    default:
      v10 = -1073741808;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1181106LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(__int64 *)v19, 3221225488LL, 1181107LL);
      NtfsExtendedCompleteRequestInternal(*(__int64 *)v19, a2, -1073741808, v24 != 0LL, 0);
      break;
  }
LABEL_36:
  KeLeaveCriticalRegion();
  return v10;
}
