/*
 * XREFs of NtfsFsdFileSystemControl @ 0x1C00CD590
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPreRequestProcessingExtend @ 0x1C0019FC0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A2D0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C001A370 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     NtfsPostRequest @ 0x1C001E6BC (NtfsPostRequest.c)
 *     NtfsExceptionFilter @ 0x1C001EA2C (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsVerifyVolumeRequest @ 0x1C0042E84 (NtfsVerifyVolumeRequest.c)
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 *     TxfInitializeVolume @ 0x1C014914C (TxfInitializeVolume.c)
 *     NtfsPostSpecial @ 0x1C015B058 (NtfsPostSpecial.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01D8BB8 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdFileSystemControl(__int64 a1, _IRP *a2)
{
  _DWORD *v3; // r14
  int v4; // r8d
  __int64 v5; // r9
  __int64 v6; // rax
  char v7; // cl
  int v8; // r8d
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned int v11; // ebx
  unsigned int v12; // eax
  int ActivityIdIrp; // eax
  _BYTE *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rsi
  PFILE_OBJECT v17; // rsi
  BOOLEAN IsOperationSynchronous; // [rsp+31h] [rbp-F7h]
  int v20[2]; // [rsp+38h] [rbp-F0h] BYREF
  __int64 v21; // [rsp+40h] [rbp-E8h]
  PFILE_OBJECT FileObject; // [rsp+48h] [rbp-E0h]
  ULONG_PTR v23; // [rsp+50h] [rbp-D8h]
  _IRP *v24; // [rsp+58h] [rbp-D0h]
  _IRP *v25; // [rsp+60h] [rbp-C8h]
  _IRP *v26; // [rsp+68h] [rbp-C0h]
  _IRP *v27; // [rsp+70h] [rbp-B8h]
  _BYTE v28[40]; // [rsp+78h] [rbp-B0h] BYREF
  _BYTE *v29; // [rsp+A0h] [rbp-88h]
  _BYTE v30[24]; // [rsp+A8h] [rbp-80h] BYREF
  _BYTE Event[44]; // [rsp+C0h] [rbp-68h] BYREF
  int v32; // [rsp+ECh] [rbp-3Ch]
  int v33; // [rsp+F0h] [rbp-38h]
  __int64 v34; // [rsp+F4h] [rbp-34h]

  v25 = a2;
  v24 = a2;
  v27 = a2;
  v26 = a2;
  memset(v28, 0, sizeof(v28));
  *(_QWORD *)v20 = 0LL;
  if ( *(_QWORD *)(*((_QWORD *)a2 + 23) + 48LL) )
    IsOperationSynchronous = IoIsOperationSynchronous(a2);
  else
    IsOperationSynchronous = 1;
  KeEnterCriticalRegion();
  v23 = NtfsInitializeTopLevelIrp((__int64)v28, 0, 0);
  NtfsInitializeIrpContext((__int64)a2, IsOperationSynchronous, 1, (_SLIST_ENTRY ***)v20);
  v3 = *(_DWORD **)v20;
  NtfsUpdateIrpContextWithTopLevel(*(__int64 *)v20, v23);
  if ( v3 )
    NtfsPreRequestProcessingExtend((__int64)v3, 0);
  v6 = *((_QWORD *)a2 + 23);
  v7 = *(_BYTE *)(v6 + 1);
  if ( v7 == 1 )
  {
    LOBYTE(v4) = 1;
    v12 = NtfsPostRequest(v3, (__int64)a2, v4, 0);
LABEL_22:
    v11 = v12;
    goto LABEL_34;
  }
  if ( v7 == 2 )
  {
    v12 = NtfsVerifyVolumeRequest((__int64)v3, (__int64)a2);
    goto LABEL_22;
  }
  v8 = *(_DWORD *)(v6 + 24);
  v9 = *((_QWORD *)a2 + 23);
  if ( v8 == 639040 )
  {
    *(_DWORD *)(v6 - 64) = -1;
    *(_DWORD *)(v6 - 56) = -1;
    *(_DWORD *)(v6 - 48) = 0;
    v8 = *(_DWORD *)(v6 + 24);
    v9 = *((_QWORD *)v24 + 23);
  }
  v10 = v9;
  if ( v8 == 590047 )
  {
    *(_DWORD *)(v9 - 64) = -1;
    *(_DWORD *)(v9 - 56) = -1;
    *(_DWORD *)(v9 - 48) = -1;
    v10 = *((_QWORD *)v25 + 23);
  }
  v21 = 0LL;
  FileObject = 0LL;
  switch ( *(_BYTE *)(v10 + 1) )
  {
    case 0:
      goto LABEL_12;
    case 1:
      if ( (dword_1C0087210 & 0x4000000) != 0 )
      {
        ActivityIdIrp = IoGetActivityIdIrp(a2, v30);
        v14 = v30;
        if ( ActivityIdIrp < 0 )
          v14 = 0LL;
        v29 = v14;
      }
      v11 = NtfsMountVolume((int)v3);
      if ( !v11 )
      {
        LOBYTE(v15) = 1;
        v16 = v21;
        TxfInitializeVolume(v21, v15);
        if ( (*(_DWORD *)(v16 + 4) & 0x2000000) == 0 )
        {
          if ( *(_QWORD *)(v16 + 192) )
            NtfsPostSpecial(0, v16, (unsigned int)NtfsEnumOnMountToDeleteWorker, 0, 26);
        }
      }
      v17 = FileObject;
      if ( FileObject )
      {
        *(_DWORD *)Event = 4194305;
        *(_QWORD *)&Event[24] = 0LL;
        *(_DWORD *)&Event[32] = -1;
        *(_QWORD *)&Event[36] = 1LL;
        v32 = 8;
        v33 = 16;
        v34 = 0x5300460054004ELL;
        FsRtlNotifyVolumeEventEx(FileObject, 6u, (PTARGET_DEVICE_CUSTOM_NOTIFICATION)Event);
        KeSetEvent((PRKEVENT)(v21 + 6328), 0, 0);
        ObfDereferenceObject(v17);
      }
      break;
    case 4:
LABEL_12:
      v11 = NtfsUserFsRequest((int)v3);
      break;
    default:
      v11 = -1073741808;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1181543LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(__int64 *)v20, 3221225488LL, 1181544LL);
      LOBYTE(v5) = v26 != 0LL;
      NtfsExtendedCompleteRequestInternal(*(__int64 *)v20, (__int64)a2, -1073741808, v5, 0);
      break;
  }
LABEL_34:
  KeLeaveCriticalRegion();
  return v11;
}
