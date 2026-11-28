/*
 * XREFs of NtfsFsdFileSystemControl @ 0x1C00FC0B0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x1C0017B0C (NtfsProcessException.c)
 *     NtfsPostRequest @ 0x1C0019BBC (NtfsPostRequest.c)
 *     NtfsExceptionFilter @ 0x1C0019EF8 (NtfsExceptionFilter.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C00202B0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C00205C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0020650 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C0020760 (NtfsInitializeIrpContextInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsVerifyVolumeRequest @ 0x1C0059948 (NtfsVerifyVolumeRequest.c)
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C015B0C4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsMountVolume @ 0x1C016096C (NtfsMountVolume.c)
 *     TxfInitializeVolume @ 0x1C0168234 (TxfInitializeVolume.c)
 *     NtfsPostSpecial @ 0x1C017B978 (NtfsPostSpecial.c)
 */

__int64 __fastcall NtfsFsdFileSystemControl(__int64 a1, _IRP *a2)
{
  _DWORD *v3; // r14
  __int64 v4; // rax
  char v5; // cl
  int v6; // edx
  __int64 v7; // rcx
  __int64 v8; // rax
  unsigned int v9; // ebx
  unsigned int v10; // eax
  int ActivityIdIrp; // eax
  _QWORD *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rsi
  PFILE_OBJECT v15; // rsi
  BOOLEAN IsOperationSynchronous; // [rsp+31h] [rbp-E7h]
  int v18[2]; // [rsp+38h] [rbp-E0h] BYREF
  __int64 v19; // [rsp+40h] [rbp-D8h]
  _IRP *v20; // [rsp+48h] [rbp-D0h]
  PFILE_OBJECT FileObject; // [rsp+50h] [rbp-C8h]
  ULONG_PTR v22; // [rsp+58h] [rbp-C0h]
  _IRP *v23; // [rsp+60h] [rbp-B8h]
  _IRP *v24; // [rsp+68h] [rbp-B0h]
  _BYTE v25[40]; // [rsp+70h] [rbp-A8h] BYREF
  _QWORD *v26; // [rsp+98h] [rbp-80h]
  _QWORD v27[2]; // [rsp+A0h] [rbp-78h] BYREF
  _BYTE Event[44]; // [rsp+B0h] [rbp-68h] BYREF
  int v29; // [rsp+DCh] [rbp-3Ch]
  int v30; // [rsp+E0h] [rbp-38h]
  __int64 v31; // [rsp+E4h] [rbp-34h]

  v20 = a2;
  v24 = a2;
  v23 = a2;
  memset(v25, 0, sizeof(v25));
  *(_QWORD *)v18 = 0LL;
  if ( *(_QWORD *)(*((_QWORD *)a2 + 23) + 48LL) )
    IsOperationSynchronous = IoIsOperationSynchronous(a2);
  else
    IsOperationSynchronous = 1;
  KeEnterCriticalRegion();
  v22 = NtfsInitializeTopLevelIrp((ULONG_PTR)v25, 0, 0);
  NtfsInitializeIrpContextInternal((__int64)a2, IsOperationSynchronous, 1, (unsigned __int64 *)v18);
  v3 = *(_DWORD **)v18;
  NtfsUpdateIrpContextWithTopLevel(*(__int64 *)v18, v22);
  if ( v3 )
    NtfsPreRequestProcessingExtend((__int64)v3, 0);
  v4 = *((_QWORD *)a2 + 23);
  v5 = *(_BYTE *)(v4 + 1);
  if ( v5 == 1 )
  {
    v10 = NtfsPostRequest(v3, a2, 1, 0);
LABEL_24:
    v9 = v10;
    goto LABEL_36;
  }
  if ( v5 == 2 )
  {
    v10 = NtfsVerifyVolumeRequest(v3, a2);
    goto LABEL_24;
  }
  v6 = *(_DWORD *)(v4 + 24);
  if ( v6 == 639040 || v6 == 639808 || (v7 = *((_QWORD *)a2 + 23), v6 == 640032) )
  {
    *(_DWORD *)(v4 - 64) = -1;
    *(_DWORD *)(v4 - 56) = -1;
    *(_DWORD *)(v4 - 48) = 0;
    v7 = *((_QWORD *)v20 + 23);
  }
  v8 = v7;
  if ( v6 == 590047 )
  {
    *(_DWORD *)(v7 - 64) = -1;
    *(_DWORD *)(v7 - 56) = -1;
    *(_DWORD *)(v7 - 48) = -1;
    v8 = *((_QWORD *)v20 + 23);
  }
  v19 = 0LL;
  FileObject = 0LL;
  v26 = 0LL;
  v27[0] = 0LL;
  v27[1] = 0LL;
  switch ( *(_BYTE *)(v8 + 1) )
  {
    case 0:
      goto LABEL_13;
    case 1:
      if ( (dword_1C008F250 & 0x4000000) != 0 )
      {
        ActivityIdIrp = IoGetActivityIdIrp(a2, v27);
        v12 = v27;
        if ( ActivityIdIrp < 0 )
          v12 = 0LL;
        v26 = v12;
      }
      v9 = NtfsMountVolume((int)v3);
      if ( !v9 )
      {
        LOBYTE(v13) = 1;
        v14 = v19;
        TxfInitializeVolume(v19, v13);
        if ( (*(_DWORD *)(v14 + 4) & 0x2000000) == 0 )
        {
          if ( *(_QWORD *)(v14 + 200) )
            NtfsPostSpecial(0, v14, (unsigned int)NtfsEnumOnMountToDeleteWorker, 0, 26);
        }
      }
      v15 = FileObject;
      if ( FileObject )
      {
        *(_DWORD *)Event = 4194305;
        *(_QWORD *)&Event[24] = 0LL;
        *(_DWORD *)&Event[32] = -1;
        *(_QWORD *)&Event[36] = 1LL;
        v29 = 8;
        v30 = 16;
        v31 = 0x5300460054004ELL;
        FsRtlNotifyVolumeEventEx(FileObject, 6u, (PTARGET_DEVICE_CUSTOM_NOTIFICATION)Event);
        KeSetEvent((PRKEVENT)(v19 + 6608), 0, 0);
        ObfDereferenceObject(v15);
      }
      break;
    case 4:
LABEL_13:
      v9 = NtfsUserFsRequest((_DWORD)v3, a2);
      break;
    default:
      v9 = -1073741808;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1181107LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(__int64 *)v18, 3221225488LL, 1181108LL);
      NtfsExtendedCompleteRequestInternal(*(__int64 *)v18, a2, -1073741808, v23 != 0LL, 0);
      break;
  }
LABEL_36:
  KeLeaveCriticalRegion();
  return v9;
}
