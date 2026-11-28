/*
 * XREFs of NtfsFsdCreate @ 0x1C00FF460
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C0003654 (NtfsAcquireResourceExclusive.c)
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C0019FC0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A2D0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C001A370 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EA2C (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsCheckShareAccess @ 0x1C00AD9C8 (NtfsCheckShareAccess.c)
 *     TxfMarshalTransactionForCreate @ 0x1C00FF300 (TxfMarshalTransactionForCreate.c)
 *     NtfsCommonVolumeOpen @ 0x1C010EBDC (NtfsCommonVolumeOpen.c)
 *     NtfsWaitForCreateEvent @ 0x1C0119164 (NtfsWaitForCreateEvent.c)
 *     NtfsRemoveShareAccess @ 0x1C0138F14 (NtfsRemoveShareAccess.c)
 *     NtfsCompleteCreateRequest @ 0x1C01AED20 (NtfsCompleteCreateRequest.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1C01AF2F4 (NtfsPostProcessEncryptedCreate.c)
 *     NtfsSetupPagingFileEncryption @ 0x1C01AFBF8 (NtfsSetupPagingFileEncryption.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01D8BB8 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdCreate(__int64 a1, __int64 a2)
{
  ULONG_PTR v5; // rdi
  int v6; // ebx
  __int64 v7; // r9
  int v8; // r13d
  __int64 v9; // rdx
  _SLIST_ENTRY **v10; // rdi
  __int64 v11; // r9
  char v12; // al
  unsigned int v13; // eax
  int v14; // ecx
  PIRP TopLevelIrp; // rax
  int v16; // ecx
  __int64 v17; // rdx
  __int64 v18; // r12
  int v19; // r15d
  __int64 v20; // r15
  int v21; // r12d
  __int64 v22; // rax
  __int64 v23; // r15
  __int64 v24; // r13
  __int64 v25; // rcx
  __int64 v26; // rdx
  char v27; // r9
  unsigned int v28; // r15d
  int v29; // [rsp+28h] [rbp-210h]
  char v30; // [rsp+50h] [rbp-1E8h]
  _SLIST_ENTRY **v31; // [rsp+58h] [rbp-1E0h] BYREF
  _QWORD v32[2]; // [rsp+68h] [rbp-1D0h] BYREF
  ULONG_PTR v33; // [rsp+78h] [rbp-1C0h]
  __int64 v34; // [rsp+80h] [rbp-1B8h]
  _QWORD Parameter[4]; // [rsp+88h] [rbp-1B0h] BYREF
  unsigned int v36; // [rsp+A8h] [rbp-190h]
  _QWORD v37[28]; // [rsp+B0h] [rbp-188h] BYREF
  _BYTE v38[40]; // [rsp+190h] [rbp-A8h] BYREF
  __int64 v39; // [rsp+1B8h] [rbp-80h]
  _BYTE v40[8]; // [rsp+1C8h] [rbp-70h] BYREF
  _BYTE v41[8]; // [rsp+1D0h] [rbp-68h] BYREF
  __int64 v42; // [rsp+1D8h] [rbp-60h] BYREF
  char v43; // [rsp+1E0h] [rbp-58h] BYREF
  struct _KEVENT Event; // [rsp+1E8h] [rbp-50h] BYREF
  char v46; // [rsp+240h] [rbp+8h]
  char v47; // [rsp+250h] [rbp+18h]
  __int64 v48; // [rsp+258h] [rbp+20h]

  v34 = a2;
  v32[1] = a2;
  memset(v38, 0, sizeof(v38));
  v31 = 0LL;
  v47 = 0;
  v30 = 0;
  if ( *(_WORD *)(a1 + 2) == 336 )
  {
    *(_DWORD *)(a2 + 48) = 0;
    *(_QWORD *)(a2 + 56) = 1LL;
    IofCompleteRequest((PIRP)a2, 1);
    return 0LL;
  }
  v5 = NtfsInitializeTopLevelIrp((__int64)v38, 0, 0);
  v33 = v5;
  IoIsOperationSynchronous((PIRP)a2);
  v6 = NtfsInitializeIrpContext(a2, 1, 0, &v31);
  if ( v6 >= 0 )
  {
    KeEnterCriticalRegion();
    v8 = 1;
    v9 = v5;
    v10 = v31;
    NtfsUpdateIrpContextWithTopLevel((__int64)v31, v9);
    KeInitializeEvent(&Event, NotificationEvent, 0);
    while ( 1 )
    {
      memset(v37, 0, 0xD8uLL);
      v37[20] = *(_QWORD *)(a2 + 184);
      if ( v6 == -1073741432 )
        NtfsCheckpointForLogFileFull(v10);
      if ( v10 )
        NtfsPreRequestProcessingExtend((__int64)v10, v6);
      v37[7] = &v43;
      *((_DWORD *)v10 + 2) |= 0x10002u;
      if ( ((_DWORD)v10[1] & 0x200) != 0 )
      {
        v6 = NtfsCommonVolumeOpen(v10, a2);
      }
      else
      {
        TxfMarshalTransactionForCreate((__int64)v10, (__int64)v37);
        v39 = *(_QWORD *)(a2 + 184);
        v12 = v30;
        if ( (*(_BYTE *)(v39 + 2) & 0x10) != 0 )
          v12 = 1;
        v30 = v12;
        Parameter[0] = v10;
        Parameter[1] = a2;
        Parameter[2] = v37;
        *((_DWORD *)v10 + 3) |= 1u;
        v6 = KeExpandKernelStackAndCalloutEx(
               (PEXPAND_STACK_CALLOUT)NtfsCommonCreateCallout,
               Parameter,
               0x6000uLL,
               0,
               0LL);
        v13 = *((_DWORD *)v10 + 3) & 0xFFFFFFFE;
        *((_DWORD *)v10 + 3) = v13;
        if ( v6 >= 0 )
        {
          if ( (v13 & 2) != 0 )
          {
            *((_DWORD *)v10 + 3) = v13 & 0xFFFFFFFD;
            v14 = v36;
            if ( NtfsStatusDebugFlags && v36 )
            {
              NtfsStatusTraceAndDebugInternal((__int64)v31, v36, 656479LL);
              v14 = v36;
            }
            LOBYTE(v11) = a2 != 0;
            NtfsExtendedCompleteRequestInternal((__int64)v31, a2, v14, v11, v14 >= 0);
          }
          v6 = v36;
          if ( NtfsStatusDebugFlags && v36 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v36, 656482LL);
            v6 = v36;
          }
        }
        else
        {
          if ( v6 == -1073741801 )
            v6 = -1073741670;
          NtfsCompleteCreateRequest(v10, v37, a2, (unsigned int)v6);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v6, 656459LL);
        }
        if ( v6 == 871 )
        {
          *((_DWORD *)v31 + 1) |= 0x400u;
          v10 = v31;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)v31, 871LL, 656668LL);
          NtfsExtendedCompleteRequestInternal((__int64)v10, 0LL, 871, 0LL, 1);
          NtfsWaitForCreateEvent((PIRP)a2);
          *(_BYTE *)(v37[20] + 3LL) &= ~1u;
          v6 = 871;
        }
        else
        {
          v10 = v31;
        }
      }
      if ( v6 != -1073741608 && v6 != -1073741432 && v6 != 871 )
        break;
      if ( v37[21] )
      {
        ObDereferenceObjectDeferDelete((PVOID)v37[21]);
        v37[21] = 0LL;
      }
    }
    if ( v6 == 259 )
    {
      NtfsWaitForCreateEvent((PIRP)a2);
      v6 = *(_DWORD *)(a2 + 48);
      v37[20] = *(_QWORD *)(a2 + 184);
      *(_BYTE *)(v37[20] + 3LL) &= ~1u;
    }
    if ( !qword_1C0087280 )
    {
      v21 = 0;
      goto LABEL_80;
    }
    if ( ((_DWORD)v10[1] & 0x100000) != 0 )
    {
      TopLevelIrp = IoGetTopLevelIrp();
      *((_QWORD *)TopLevelIrp + 4) = 0LL;
      if ( !*((_BYTE *)TopLevelIrp + 3) )
      {
        *((_DWORD *)TopLevelIrp + 1) = 0;
        IoSetTopLevelIrp(*((PIRP *)TopLevelIrp + 3));
      }
      *((_DWORD *)v10 + 2) &= ~0x100000u;
    }
    KeLeaveCriticalRegion();
    v17 = *(_QWORD *)(a2 + 184);
    v37[20] = v17;
    if ( v37[19] )
    {
      v32[0] = 0LL;
      v18 = 0LL;
      v19 = 0;
      NtfsDecodeFileObject((__int64)v10, *(_QWORD *)(v17 + 48), (__int64)v32, &v42, (__int64)v41, (__int64)v40, 0);
      if ( v32[0] )
      {
        v18 = *(_QWORD *)(v32[0] + 216LL);
        v19 = (*(unsigned __int8 *)(v32[0] + 24LL) >> 4) & 1;
      }
      v29 = v19;
      v20 = a1;
      v21 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, int, int, __int64, __int64, _QWORD *))qword_1C0087280)(
              a1,
              v18,
              a2,
              *(_QWORD *)(v37[20] + 48LL),
              v6,
              v29,
              v32[0] + 7512LL,
              v32[0] + 24LL,
              &v37[19]);
      v17 = v37[20];
    }
    else
    {
      v21 = v6;
      v20 = a1;
    }
    if ( v30 && (dword_1C0087210 & 0x2000) != 0 && v6 >= 0 && v6 != 260 )
    {
      NtfsSetupPagingFileEncryption(v16, (unsigned int)v10[8], v37[11], a2, v20);
      v47 = 1;
      v17 = v37[20];
    }
    if ( v21 == -1073741790
      && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v17 + 8) + 8LL) + 24LL) & 0x2000000) != 0
      && *(_QWORD *)(a2 + 56) == 1LL )
    {
      v22 = *(_QWORD *)(v17 + 48);
      v23 = *(_QWORD *)(v22 + 24);
      v24 = *(_QWORD *)(v22 + 32);
      v46 = *(_BYTE *)(v22 + 76);
      v48 = 0LL;
      if ( v23 && v24 )
        v48 = *(_QWORD *)(v24 + 72);
      v21 = 0;
      KeEnterCriticalRegion();
      if ( v23 )
      {
        NtfsAcquireResourceExclusive(v25, v23, 1u);
        if ( (v37[17] & 0x4000000000LL) != 0 )
        {
          v26 = 1LL;
        }
        else
        {
          v26 = 0LL;
          if ( *(_BYTE *)(v24 + 88) == 4 )
            v26 = 2LL;
        }
        NtfsRemoveShareAccess(*(_QWORD *)(v37[20] + 48LL), v26, v23, v48);
      }
      *(_BYTE *)(*(_QWORD *)(v37[20] + 48LL) + 74LL) = 0;
      *(_BYTE *)(*(_QWORD *)(v37[20] + 48LL) + 75LL) = 0;
      *(_BYTE *)(*(_QWORD *)(v37[20] + 48LL) + 76LL) = 0;
      *(_BYTE *)(*(_QWORD *)(v37[20] + 48LL) + 77LL) = 0;
      *(_BYTE *)(*(_QWORD *)(v37[20] + 48LL) + 78LL) = 0;
      *(_BYTE *)(*(_QWORD *)(v37[20] + 48LL) + 79LL) = 0;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v37[20] + 8LL) + 8LL) + 20LL) &= 0xFFFFFFD8;
      if ( v23 )
      {
        if ( v46 )
        {
          if ( (v37[17] & 0x4000000000LL) != 0 )
          {
            v27 = 1;
          }
          else
          {
            v27 = 0;
            if ( *(_BYTE *)(v24 + 88) == 4 )
              v27 = 2;
          }
          v21 = NtfsCheckShareAccess(
                  0x10000LL,
                  *(unsigned __int16 *)(v37[20] + 26LL),
                  *(_QWORD *)(v37[20] + 48LL),
                  v27,
                  v23,
                  v48,
                  1);
        }
        if ( *(_WORD *)v23 == 1794 )
        {
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v23 + 96) + 64LL));
          KeLeaveCriticalRegion();
          v8 = 0;
LABEL_80:
          *((_DWORD *)v10 + 2) &= ~0x40u;
          if ( v6 < 0 || v21 >= 0 )
          {
            v28 = 0;
            if ( (v37[18] & 5) == 0 )
            {
LABEL_89:
              if ( v28 )
                v6 = v21;
              if ( v6 >= 0 && v47 )
                _InterlockedIncrement((volatile signed __int32 *)&v10[8][394].Next + 2);
              *((_DWORD *)v10 + 2) &= ~0x10000u;
              if ( NtfsStatusDebugFlags && v6 )
                NtfsStatusTraceAndDebugInternal((__int64)v31, (unsigned int)v6, 657106LL);
              LOBYTE(v11) = v34 != 0;
              NtfsExtendedCompleteRequestInternal((__int64)v31, a2, v6, v11, v6 >= 0);
              if ( v37[21] )
              {
                ObDereferenceObjectDeferDelete((PVOID)v37[21]);
                v37[21] = 0LL;
              }
              if ( v8 )
                KeLeaveCriticalRegion();
              return (unsigned int)v6;
            }
          }
          else
          {
            v28 = 1;
          }
          if ( !v8 )
          {
            KeEnterCriticalRegion();
            v8 = 1;
          }
          NtfsUpdateIrpContextWithTopLevel((__int64)v10, v33);
          if ( v6 >= 0 && v6 != 260 )
            NtfsPostProcessEncryptedCreate(v10, *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL), LODWORD(v37[18]), v28);
          goto LABEL_89;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v23 + 8));
      }
      KeLeaveCriticalRegion();
    }
    v8 = 0;
    goto LABEL_80;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v6, 656565LL);
  LOBYTE(v7) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(0LL, a2, v6, v7, 0);
  return (unsigned int)v6;
}
