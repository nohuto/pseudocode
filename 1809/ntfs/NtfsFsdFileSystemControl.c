/*
 * XREFs of NtfsFsdFileSystemControl @ 0x1C00E62B0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A280 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AE90 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C000AF30 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B200 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     NtfsPostRequest @ 0x1C001B298 (NtfsPostRequest.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsVerifyVolumeRequest @ 0x1C0046DF0 (NtfsVerifyVolumeRequest.c)
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 *     TxfInitializeVolume @ 0x1C0153AC4 (TxfInitializeVolume.c)
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 *     NtfsPostSpecial @ 0x1C0174348 (NtfsPostSpecial.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01FA028 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdFileSystemControl(__int64 a1, _IRP *a2)
{
  _DWORD *v3; // r14
  __int64 v4; // r9
  __int64 v5; // rax
  char v6; // cl
  int v7; // edx
  __int64 v8; // rcx
  __int64 v9; // rax
  unsigned int v10; // ebx
  unsigned int v11; // eax
  int ActivityIdIrp; // eax
  _BYTE *v13; // rcx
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
  _BYTE *v27; // [rsp+98h] [rbp-80h]
  _BYTE v28[16]; // [rsp+A0h] [rbp-78h] BYREF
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
  NtfsInitializeIrpContext((__int64)a2, IsOperationSynchronous, 1, (_SLIST_ENTRY ***)v19);
  v3 = *(_DWORD **)v19;
  NtfsUpdateIrpContextWithTopLevel(*(__int64 *)v19, v23);
  if ( v3 )
    NtfsPreRequestProcessingExtend((__int64)v3, 0);
  v5 = *((_QWORD *)a2 + 23);
  v6 = *(_BYTE *)(v5 + 1);
  if ( v6 == 1 )
  {
    v11 = NtfsPostRequest(v3, (__int64)a2, 1, 0);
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
  switch ( *(_BYTE *)(v9 + 1) )
  {
    case 0:
      goto LABEL_13;
    case 1:
      if ( (dword_1C0090350 & 0x4000000) != 0 )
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
          if ( *(_QWORD *)(v15 + 192) )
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
      v10 = NtfsUserFsRequest((_DWORD)v3, a2);
      break;
    default:
      v10 = -1073741808;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1181597LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(__int64 *)v19, 3221225488LL, 1181598LL);
      LOBYTE(v4) = v24 != 0LL;
      NtfsExtendedCompleteRequestInternal(*(__int64 *)v19, a2, -1073741808, v4, 0);
      break;
  }
LABEL_36:
  KeLeaveCriticalRegion();
  return v10;
}
