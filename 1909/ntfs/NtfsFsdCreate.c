/*
 * XREFs of NtfsFsdCreate @ 0x1C012AB30
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C0011234 (NtfsAcquireResourceExclusive.c)
 *     NtfsProcessException @ 0x1C0017B0C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0019EF8 (NtfsExceptionFilter.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C00202B0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C00205C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0020650 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C0020760 (NtfsInitializeIrpContextInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsCommonCreate @ 0x1C0127320 (NtfsCommonCreate.c)
 *     TxfMarshalTransactionForCreate @ 0x1C012B640 (TxfMarshalTransactionForCreate.c)
 *     NtfsRemoveShareAccess @ 0x1C012DA20 (NtfsRemoveShareAccess.c)
 *     NtfsCommonCreateOnNewStack @ 0x1C0143E30 (NtfsCommonCreateOnNewStack.c)
 *     NtfsCommonVolumeOpen @ 0x1C0143ED4 (NtfsCommonVolumeOpen.c)
 *     NtfsCheckShareAccess @ 0x1C0146B4C (NtfsCheckShareAccess.c)
 *     NtfsWaitForCreateEvent @ 0x1C0147518 (NtfsWaitForCreateEvent.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C015B0C4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1C01DC794 (NtfsPostProcessEncryptedCreate.c)
 *     NtfsSetupPagingFileEncryption @ 0x1C01DD150 (NtfsSetupPagingFileEncryption.c)
 */

__int64 __fastcall NtfsFsdCreate(__int64 a1, __int64 a2)
{
  ULONG_PTR v4; // rbx
  int v5; // eax
  int v6; // edi
  int v7; // r13d
  __int64 v8; // rdx
  __int64 v9; // rbx
  unsigned int v10; // eax
  PIRP TopLevelIrp; // rax
  int v12; // ecx
  __int64 v13; // rdx
  int v14; // r12d
  unsigned int v15; // r15d
  unsigned int v16; // ebx
  __int64 v18; // r13
  int v19; // r12d
  __int64 v20; // rax
  __int64 v21; // r15
  __int64 v22; // r13
  __int64 v23; // rcx
  __int64 v24; // rdx
  int v25; // r9d
  struct _ERESOURCE *v26; // rcx
  char v27; // [rsp+50h] [rbp-1D8h]
  int v28; // [rsp+54h] [rbp-1D4h]
  int v29; // [rsp+54h] [rbp-1D4h]
  int v30[2]; // [rsp+58h] [rbp-1D0h] BYREF
  int v31; // [rsp+60h] [rbp-1C8h]
  __int64 v32; // [rsp+68h] [rbp-1C0h] BYREF
  unsigned __int64 HighLimit; // [rsp+70h] [rbp-1B8h] BYREF
  unsigned __int64 LowLimit; // [rsp+78h] [rbp-1B0h] BYREF
  ULONG_PTR v35; // [rsp+80h] [rbp-1A8h]
  __int64 v36; // [rsp+88h] [rbp-1A0h] BYREF
  struct _KEVENT Event; // [rsp+90h] [rbp-198h] BYREF
  _BYTE v38[40]; // [rsp+A8h] [rbp-180h] BYREF
  __int64 v39[30]; // [rsp+D0h] [rbp-158h] BYREF
  __int64 v40; // [rsp+1C0h] [rbp-68h]
  _BYTE v41[8]; // [rsp+1D0h] [rbp-58h] BYREF
  _BYTE v42[8]; // [rsp+1D8h] [rbp-50h] BYREF
  _QWORD v43[9]; // [rsp+1E0h] [rbp-48h] BYREF
  char v44; // [rsp+230h] [rbp+8h]
  char v45; // [rsp+240h] [rbp+18h]
  __int64 v46; // [rsp+248h] [rbp+20h]

  memset(v38, 0, sizeof(v38));
  *(_QWORD *)v30 = 0LL;
  memset(v39, 0, sizeof(v39));
  v36 = 0LL;
  memset(&Event, 0, sizeof(Event));
  v45 = 0;
  v27 = 0;
  if ( *(_WORD *)(a1 + 2) != 336 )
  {
    v4 = NtfsInitializeTopLevelIrp((ULONG_PTR)v38, 0, 0);
    v35 = v4;
    IoIsOperationSynchronous((PIRP)a2);
    v5 = NtfsInitializeIrpContextInternal(a2, 1, 0, (unsigned __int64 *)v30);
    v6 = v5;
    v28 = v5;
    if ( v5 < 0 )
    {
      v16 = v5;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v5, 656573LL);
      NtfsExtendedCompleteRequestInternal(0LL, (_IRP *)a2, v28, a2 != 0, 0);
      return v16;
    }
    KeEnterCriticalRegion();
    v7 = 1;
    v31 = 1;
    v8 = v4;
    v9 = *(_QWORD *)v30;
    NtfsUpdateIrpContextWithTopLevel(*(__int64 *)v30, v8);
    KeInitializeEvent(&Event, NotificationEvent, 0);
    while ( 1 )
    {
      memset(v39, 0, sizeof(v39));
      v39[22] = *(_QWORD *)(a2 + 184);
      if ( v6 == -1073741432 )
        NtfsCheckpointForLogFileFull(v9);
      if ( v9 )
        NtfsPreRequestProcessingExtend(v9, v6);
      v39[7] = (__int64)&v36;
      *(_DWORD *)(v9 + 12) |= 0x10002u;
      if ( (*(_DWORD *)(v9 + 12) & 0x200) != 0 )
      {
        v6 = NtfsCommonVolumeOpen(v9, a2);
        v29 = v6;
      }
      else
      {
        TxfMarshalTransactionForCreate(v9, v39);
        v40 = *(_QWORD *)(a2 + 184);
        if ( (*(_BYTE *)(v40 + 2) & 0x10) != 0 )
          v27 = 1;
        IoGetStackLimits(&LowLimit, &HighLimit);
        if ( (unsigned __int64)&HighLimit - LowLimit <= 0x4800 )
          v10 = NtfsCommonCreateOnNewStack(v9, a2, v39);
        else
          v10 = NtfsCommonCreate(v9, (_IRP *)a2, (__int64)v39);
        v29 = v10;
        v6 = v10;
        if ( v10 == 871 )
        {
          *(_DWORD *)(v9 + 4) |= 0x400u;
          v9 = *(_QWORD *)v30;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(*(__int64 *)v30, v10, 656686LL);
          NtfsExtendedCompleteRequestInternal(v9, 0LL, 871, 0, 1);
          NtfsWaitForCreateEvent((PIRP)a2);
          *(_BYTE *)(v39[22] + 3) &= ~1u;
          v6 = 871;
        }
      }
      if ( v6 != -1073741608 && v6 != -1073741432 && v6 != 871 )
        break;
      if ( v39[23] )
      {
        ObDereferenceObjectDeferDelete((PVOID)v39[23]);
        v39[23] = 0LL;
      }
    }
    if ( v6 == 259 )
    {
      NtfsWaitForCreateEvent((PIRP)a2);
      v6 = *(_DWORD *)(a2 + 48);
      v29 = v6;
      v39[22] = *(_QWORD *)(a2 + 184);
      *(_BYTE *)(v39[22] + 3) &= ~1u;
    }
    if ( qword_1C008F2C0 )
    {
      if ( (*(_DWORD *)(v9 + 12) & 0x100000) != 0 )
      {
        TopLevelIrp = IoGetTopLevelIrp();
        *((_QWORD *)TopLevelIrp + 4) = 0LL;
        if ( !*((_BYTE *)TopLevelIrp + 2) )
        {
          *((_DWORD *)TopLevelIrp + 1) = 0;
          IoSetTopLevelIrp(*((PIRP *)TopLevelIrp + 3));
        }
        *(_DWORD *)(v9 + 12) &= ~0x100000u;
      }
      KeLeaveCriticalRegion();
      v13 = *(_QWORD *)(a2 + 184);
      v39[22] = v13;
      if ( v39[21] )
      {
        v32 = 0LL;
        v18 = 0LL;
        v19 = 0;
        NtfsDecodeFileObject(v9, *(_QWORD *)(v13 + 48), (__int64)&v32, v43, (__int64)v42, (__int64)v41, 0);
        if ( v32 )
        {
          v18 = *(_QWORD *)(v32 + 224);
          v19 = (*(unsigned __int8 *)(v32 + 24) >> 4) & 1;
        }
        v14 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, int, int, __int64, __int64, __int64 *))qword_1C008F2C0)(
                a1,
                v18,
                a2,
                *(_QWORD *)(v39[22] + 48),
                v6,
                v19,
                v32 + 7792,
                v32 + 24,
                &v39[21]);
        v13 = v39[22];
      }
      else
      {
        v14 = v6;
      }
      if ( v27 && (dword_1C008F250 & 0x2000) != 0 && v6 >= 0 && v6 != 260 )
      {
        NtfsSetupPagingFileEncryption(v12, *(_QWORD *)(v9 + 96), v39[13], a2, a1);
        v45 = 1;
        v13 = v39[22];
      }
      if ( v14 == -1073741790
        && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 8) + 8LL) + 24LL) & 0x2000000) != 0
        && *(_QWORD *)(a2 + 56) == 1LL )
      {
        v20 = *(_QWORD *)(v13 + 48);
        v21 = *(_QWORD *)(v20 + 24);
        v22 = *(_QWORD *)(v20 + 32);
        v44 = *(_BYTE *)(v20 + 76);
        v46 = 0LL;
        if ( v21 && v22 )
          v46 = *(_QWORD *)(v22 + 72);
        v14 = 0;
        KeEnterCriticalRegion();
        if ( v21 )
        {
          NtfsAcquireResourceExclusive(v23, v21, 1u);
          if ( (v39[19] & 0x4000000000LL) != 0 )
          {
            v24 = 1LL;
          }
          else
          {
            v24 = 0LL;
            if ( *(_BYTE *)(v22 + 88) == 4 )
              v24 = 2LL;
          }
          NtfsRemoveShareAccess(*(_QWORD *)(v39[22] + 48), v24, v21, v46);
        }
        *(_BYTE *)(*(_QWORD *)(v39[22] + 48) + 74LL) = 0;
        *(_BYTE *)(*(_QWORD *)(v39[22] + 48) + 75LL) = 0;
        *(_BYTE *)(*(_QWORD *)(v39[22] + 48) + 76LL) = 0;
        *(_BYTE *)(*(_QWORD *)(v39[22] + 48) + 77LL) = 0;
        *(_BYTE *)(*(_QWORD *)(v39[22] + 48) + 78LL) = 0;
        *(_BYTE *)(*(_QWORD *)(v39[22] + 48) + 79LL) = 0;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v39[22] + 8) + 8LL) + 20LL) &= 0xFFFFFFD8;
        if ( v21 )
        {
          if ( v44 )
          {
            if ( (v39[19] & 0x4000000000LL) != 0 )
            {
              v25 = 1;
            }
            else
            {
              v25 = 0;
              if ( *(_BYTE *)(v22 + 88) == 4 )
                v25 = 2;
            }
            v14 = NtfsCheckShareAccess(
                    0x10000,
                    *(unsigned __int16 *)(v39[22] + 26),
                    *(_QWORD *)(v39[22] + 48),
                    v25,
                    v21,
                    v46,
                    1);
          }
          if ( *(_WORD *)v21 == 1794 )
            v26 = (struct _ERESOURCE *)(*(_QWORD *)(v21 + 104) + 64LL);
          else
            v26 = *(struct _ERESOURCE **)(v21 + 8);
          ExReleaseResourceLite(v26);
        }
        KeLeaveCriticalRegion();
      }
      v7 = 0;
    }
    else
    {
      v14 = 0;
    }
    *(_DWORD *)(v9 + 12) &= ~0x40u;
    if ( v6 >= 0 && v14 < 0 )
    {
      v15 = 1;
    }
    else
    {
      v15 = 0;
      if ( (v39[20] & 5) == 0 )
      {
LABEL_37:
        if ( v15 )
        {
          v6 = v14;
          v29 = v14;
        }
        if ( v6 >= 0 && v45 )
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v9 + 96) + 6592LL));
        *(_DWORD *)(v9 + 12) &= ~0x10000u;
        v16 = v29;
        if ( NtfsStatusDebugFlags && v29 )
          NtfsStatusTraceAndDebugInternal(*(__int64 *)v30, (unsigned int)v29, 657122LL);
        NtfsExtendedCompleteRequestInternal(*(__int64 *)v30, (_IRP *)a2, v29, 1u, v29 >= 0);
        if ( v39[23] )
        {
          ObDereferenceObjectDeferDelete((PVOID)v39[23]);
          v39[23] = 0LL;
        }
        if ( v7 )
          KeLeaveCriticalRegion();
        return v16;
      }
    }
    if ( !v7 )
    {
      KeEnterCriticalRegion();
      v7 = 1;
    }
    NtfsUpdateIrpContextWithTopLevel(v9, v35);
    if ( v6 >= 0 && v6 != 260 )
      NtfsPostProcessEncryptedCreate(v9, *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL), LODWORD(v39[20]), v15);
    goto LABEL_37;
  }
  *(_DWORD *)(a2 + 48) = 0;
  *(_QWORD *)(a2 + 56) = 1LL;
  IofCompleteRequest((PIRP)a2, 1);
  return 0LL;
}
