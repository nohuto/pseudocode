/*
 * XREFs of NtfsFsdCreate @ 0x1C00CE290
 * Callers:
 *     <none>
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A280 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AE90 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C000AF30 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B200 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireResourceExclusive @ 0x1C00191B0 (NtfsAcquireResourceExclusive.c)
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCheckShareAccess @ 0x1C00B1A70 (NtfsCheckShareAccess.c)
 *     NtfsRemoveShareAccess @ 0x1C00B2AA0 (NtfsRemoveShareAccess.c)
 *     TxfMarshalTransactionForCreate @ 0x1C00CE180 (TxfMarshalTransactionForCreate.c)
 *     NtfsCommonCreate @ 0x1C00D0EA0 (NtfsCommonCreate.c)
 *     NtfsCompleteCreateRequest @ 0x1C00D3AD0 (NtfsCompleteCreateRequest.c)
 *     NtfsCommonVolumeOpen @ 0x1C01245AC (NtfsCommonVolumeOpen.c)
 *     NtfsWaitForCreateEvent @ 0x1C012E118 (NtfsWaitForCreateEvent.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1C01CB5C4 (NtfsPostProcessEncryptedCreate.c)
 *     NtfsSetupPagingFileEncryption @ 0x1C01CBF18 (NtfsSetupPagingFileEncryption.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01FA028 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdCreate(__int64 a1, __int64 a2)
{
  ULONG_PTR v5; // rdi
  int v6; // esi
  __int64 v7; // r9
  int v8; // r13d
  __int64 v9; // rdx
  __int64 v10; // rdi
  __int64 v11; // r9
  unsigned int v12; // eax
  int v13; // ecx
  PIRP TopLevelIrp; // rax
  int v15; // ecx
  __int64 v16; // rdx
  int v17; // r15d
  unsigned int v18; // r12d
  unsigned int v19; // edi
  __int64 v21; // r13
  int v22; // r15d
  __int64 v23; // rax
  __int64 v24; // r13
  __int64 v25; // r12
  __int64 v26; // rcx
  char v27; // dl
  char v28; // r9
  struct _ERESOURCE *v29; // rcx
  int v30; // [rsp+50h] [rbp-208h]
  char v31; // [rsp+54h] [rbp-204h]
  int v32[2]; // [rsp+58h] [rbp-200h] BYREF
  int v33; // [rsp+60h] [rbp-1F8h]
  __int64 v34; // [rsp+68h] [rbp-1F0h] BYREF
  unsigned __int64 HighLimit; // [rsp+70h] [rbp-1E8h] BYREF
  unsigned __int64 LowLimit[2]; // [rsp+78h] [rbp-1E0h] BYREF
  ULONG_PTR v37; // [rsp+88h] [rbp-1D0h]
  _QWORD Parameter[4]; // [rsp+90h] [rbp-1C8h] BYREF
  unsigned int v39; // [rsp+B0h] [rbp-1A8h]
  _BYTE v40[40]; // [rsp+B8h] [rbp-1A0h] BYREF
  __int64 v41[30]; // [rsp+E0h] [rbp-178h] BYREF
  __int64 v42; // [rsp+1D0h] [rbp-88h]
  _BYTE v43[8]; // [rsp+1E0h] [rbp-78h] BYREF
  _BYTE v44[8]; // [rsp+1E8h] [rbp-70h] BYREF
  __int64 v45; // [rsp+1F0h] [rbp-68h] BYREF
  char v46; // [rsp+1F8h] [rbp-60h] BYREF
  struct _KEVENT Event; // [rsp+200h] [rbp-58h] BYREF
  char v48; // [rsp+260h] [rbp+8h]
  char v49; // [rsp+270h] [rbp+18h]
  __int64 v50; // [rsp+278h] [rbp+20h]

  LowLimit[1] = a2;
  memset(v40, 0, sizeof(v40));
  *(_QWORD *)v32 = 0LL;
  v49 = 0;
  v31 = 0;
  if ( *(_WORD *)(a1 + 2) == 336 )
  {
    *(_DWORD *)(a2 + 48) = 0;
    *(_QWORD *)(a2 + 56) = 1LL;
    IofCompleteRequest((PIRP)a2, 1);
    return 0LL;
  }
  v5 = NtfsInitializeTopLevelIrp((ULONG_PTR)v40, 0, 0);
  v37 = v5;
  IoIsOperationSynchronous((PIRP)a2);
  v6 = NtfsInitializeIrpContext(a2, 1, 0, (_SLIST_ENTRY ***)v32);
  if ( v6 < 0 )
  {
    v19 = v6;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v6, 656583LL);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(0LL, (_IRP *)a2, v6, v7, 0);
    return v19;
  }
  KeEnterCriticalRegion();
  v8 = 1;
  v33 = 1;
  v9 = v5;
  v10 = *(_QWORD *)v32;
  NtfsUpdateIrpContextWithTopLevel(*(__int64 *)v32, v9);
  KeInitializeEvent(&Event, NotificationEvent, 0);
  while ( 1 )
  {
    memset(v41, 0, sizeof(v41));
    v41[22] = *(_QWORD *)(a2 + 184);
    if ( v6 == -1073741432 )
      NtfsCheckpointForLogFileFull(v10);
    if ( v10 )
      NtfsPreRequestProcessingExtend(v10, v6);
    v41[7] = (__int64)&v46;
    *(_DWORD *)(v10 + 8) |= 0x10002u;
    if ( (*(_DWORD *)(v10 + 8) & 0x200) != 0 )
    {
      v6 = NtfsCommonVolumeOpen(v10, a2);
      v30 = v6;
      goto LABEL_32;
    }
    TxfMarshalTransactionForCreate(v10, (__int64)v41);
    v42 = *(_QWORD *)(a2 + 184);
    if ( (*(_BYTE *)(v42 + 2) & 0x10) != 0 )
      v31 = 1;
    IoGetStackLimits(LowLimit, &HighLimit);
    if ( (unsigned __int64)&LowLimit[-1] - LowLimit[0] > 0x4800 )
    {
      v6 = NtfsCommonCreate(v10, (PIRP)a2, (__int64)v41);
      v30 = v6;
      goto LABEL_13;
    }
    Parameter[0] = v10;
    Parameter[1] = a2;
    Parameter[2] = v41;
    *(_DWORD *)(v10 + 12) |= 1u;
    v6 = KeExpandKernelStackAndCalloutEx(NtfsCommonCreateCallout, Parameter, 0x6000uLL, 0, 0LL);
    v12 = *(_DWORD *)(v10 + 12) & 0xFFFFFFFE;
    *(_DWORD *)(v10 + 12) = v12;
    if ( v6 >= 0 )
    {
      if ( (v12 & 2) != 0 )
      {
        *(_DWORD *)(v10 + 12) = v12 & 0xFFFFFFFD;
        v13 = v39;
        if ( NtfsStatusDebugFlags && v39 )
        {
          NtfsStatusTraceAndDebugInternal(*(__int64 *)v32, v39, 656497LL);
          v13 = v39;
        }
        LOBYTE(v11) = a2 != 0;
        NtfsExtendedCompleteRequestInternal(*(__int64 *)v32, (_IRP *)a2, v13, v11, v13 >= 0);
      }
      v6 = v39;
      if ( NtfsStatusDebugFlags && v39 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v39, 656500LL);
        v6 = v39;
      }
LABEL_20:
      v30 = v6;
      v10 = *(_QWORD *)v32;
      goto LABEL_13;
    }
    if ( v6 == -1073741801 )
      v6 = -1073741670;
    NtfsCompleteCreateRequest(v10, v41, a2, (unsigned int)v6);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_20;
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v6, 656477LL);
    v30 = v6;
    v10 = *(_QWORD *)v32;
LABEL_13:
    if ( v6 == 871 )
    {
      *(_DWORD *)(v10 + 4) |= 0x400u;
      v10 = *(_QWORD *)v32;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(__int64 *)v32, 871LL, 656696LL);
      NtfsExtendedCompleteRequestInternal(v10, 0LL, 871, 0LL, 1);
      NtfsWaitForCreateEvent((PIRP)a2);
      *(_BYTE *)(v41[22] + 3) &= ~1u;
      v6 = v30;
    }
LABEL_32:
    if ( v6 != -1073741608 && v6 != -1073741432 && v6 != 871 )
      break;
    if ( v41[23] )
    {
      ObDereferenceObjectDeferDelete((PVOID)v41[23]);
      v41[23] = 0LL;
    }
  }
  if ( v6 == 259 )
  {
    NtfsWaitForCreateEvent((PIRP)a2);
    v6 = *(_DWORD *)(a2 + 48);
    v30 = v6;
    v41[22] = *(_QWORD *)(a2 + 184);
    *(_BYTE *)(v41[22] + 3) &= ~1u;
  }
  if ( qword_1C00903C0 )
  {
    if ( (*(_DWORD *)(v10 + 8) & 0x100000) != 0 )
    {
      TopLevelIrp = IoGetTopLevelIrp();
      *((_QWORD *)TopLevelIrp + 4) = 0LL;
      if ( !*((_BYTE *)TopLevelIrp + 2) )
      {
        *((_DWORD *)TopLevelIrp + 1) = 0;
        IoSetTopLevelIrp(*((PIRP *)TopLevelIrp + 3));
      }
      *(_DWORD *)(v10 + 8) &= ~0x100000u;
    }
    KeLeaveCriticalRegion();
    v16 = *(_QWORD *)(a2 + 184);
    v41[22] = v16;
    if ( v41[21] )
    {
      v34 = 0LL;
      v21 = 0LL;
      v22 = 0;
      NtfsDecodeFileObject(v10, *(_QWORD *)(v16 + 48), (__int64)&v34, &v45, (__int64)v44, (__int64)v43, 0);
      if ( v34 )
      {
        v21 = *(_QWORD *)(v34 + 216);
        v22 = (*(unsigned __int8 *)(v34 + 24) >> 4) & 1;
      }
      v17 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, int, int, __int64, __int64, __int64 *))qword_1C00903C0)(
              a1,
              v21,
              a2,
              *(_QWORD *)(v41[22] + 48),
              v6,
              v22,
              v34 + 7792,
              v34 + 24,
              &v41[21]);
      v16 = v41[22];
    }
    else
    {
      v17 = v6;
    }
    if ( v31 && (dword_1C0090350 & 0x2000) != 0 && v6 >= 0 && v6 != 260 )
    {
      NtfsSetupPagingFileEncryption(v15, *(_QWORD *)(v10 + 64), v41[13], a2, a1);
      v49 = 1;
      v16 = v41[22];
    }
    if ( v17 == -1073741790
      && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v16 + 8) + 8LL) + 24LL) & 0x2000000) != 0
      && *(_QWORD *)(a2 + 56) == 1LL )
    {
      v23 = *(_QWORD *)(v16 + 48);
      v24 = *(_QWORD *)(v23 + 24);
      v25 = *(_QWORD *)(v23 + 32);
      v48 = *(_BYTE *)(v23 + 76);
      v50 = 0LL;
      if ( v24 && v25 )
        v50 = *(_QWORD *)(v25 + 72);
      v17 = 0;
      KeEnterCriticalRegion();
      if ( v24 )
      {
        NtfsAcquireResourceExclusive(v26, v24, 1u);
        if ( (v41[19] & 0x4000000000LL) != 0 )
        {
          v27 = 1;
        }
        else
        {
          v27 = 0;
          if ( *(_BYTE *)(v25 + 88) == 4 )
            v27 = 2;
        }
        NtfsRemoveShareAccess(*(_QWORD *)(v41[22] + 48), v27, v24, v50);
      }
      *(_BYTE *)(*(_QWORD *)(v41[22] + 48) + 74LL) = 0;
      *(_BYTE *)(*(_QWORD *)(v41[22] + 48) + 75LL) = 0;
      *(_BYTE *)(*(_QWORD *)(v41[22] + 48) + 76LL) = 0;
      *(_BYTE *)(*(_QWORD *)(v41[22] + 48) + 77LL) = 0;
      *(_BYTE *)(*(_QWORD *)(v41[22] + 48) + 78LL) = 0;
      *(_BYTE *)(*(_QWORD *)(v41[22] + 48) + 79LL) = 0;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v41[22] + 8) + 8LL) + 20LL) &= 0xFFFFFFD8;
      if ( v24 )
      {
        if ( v48 )
        {
          if ( (v41[19] & 0x4000000000LL) != 0 )
          {
            v28 = 1;
          }
          else
          {
            v28 = 0;
            if ( *(_BYTE *)(v25 + 88) == 4 )
              v28 = 2;
          }
          v17 = NtfsCheckShareAccess(
                  0x10000LL,
                  *(unsigned __int16 *)(v41[22] + 26),
                  *(_QWORD *)(v41[22] + 48),
                  v28,
                  v24,
                  v50,
                  1);
        }
        if ( *(_WORD *)v24 == 1794 )
          v29 = (struct _ERESOURCE *)(*(_QWORD *)(v24 + 104) + 64LL);
        else
          v29 = *(struct _ERESOURCE **)(v24 + 8);
        ExReleaseResourceLite(v29);
      }
      KeLeaveCriticalRegion();
    }
    v8 = 0;
  }
  else
  {
    v17 = 0;
  }
  *(_DWORD *)(v10 + 8) &= ~0x40u;
  if ( v6 >= 0 && v17 < 0 )
  {
    v18 = 1;
  }
  else
  {
    v18 = 0;
    if ( (v41[20] & 5) == 0 )
      goto LABEL_50;
  }
  if ( !v8 )
  {
    KeEnterCriticalRegion();
    v8 = 1;
  }
  NtfsUpdateIrpContextWithTopLevel(v10, v37);
  if ( v6 >= 0 && v6 != 260 )
    NtfsPostProcessEncryptedCreate(v10, *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL), LODWORD(v41[20]), v18);
LABEL_50:
  if ( v18 )
  {
    v6 = v17;
    v30 = v17;
  }
  if ( v6 >= 0 && v49 )
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v10 + 64) + 6592LL));
  *(_DWORD *)(v10 + 8) &= ~0x10000u;
  v19 = v30;
  if ( NtfsStatusDebugFlags && v30 )
    NtfsStatusTraceAndDebugInternal(*(__int64 *)v32, (unsigned int)v30, 657136LL);
  LOBYTE(v11) = 1;
  NtfsExtendedCompleteRequestInternal(*(__int64 *)v32, (_IRP *)a2, v30, v11, v30 >= 0);
  if ( v41[23] )
  {
    ObDereferenceObjectDeferDelete((PVOID)v41[23]);
    v41[23] = 0LL;
  }
  if ( v8 )
    KeLeaveCriticalRegion();
  return v19;
}
