/*
 * XREFs of TxfAdvanceBaseLsn @ 0x1C0056F20
 * Callers:
 *     TxfCriticalRmWorkItem @ 0x1C0117A50 (TxfCriticalRmWorkItem.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C00111D4 (NtfsPurgeFileRecordCache.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     WPP_SF_sq_guid_ @ 0x1C0047E50 (WPP_SF_sq_guid_.c)
 *     TxfHardErrorFcn @ 0x1C0050B88 (TxfHardErrorFcn.c)
 *     TxfTryAbortTransaction @ 0x1C0051E98 (TxfTryAbortTransaction.c)
 *     WPP_SF_sq_guid_q_guid_ @ 0x1C0052984 (WPP_SF_sq_guid_q_guid_.c)
 *     WPP_SF_sq_guid_q_guid_D @ 0x1C00538B4 (WPP_SF_sq_guid_q_guid_D.c)
 *     WPP_SF_sDq_guid_D @ 0x1C005870C (WPP_SF_sDq_guid_D.c)
 *     WPP_SF_sq_guid_Dq_guid_ @ 0x1C0058984 (WPP_SF_sq_guid_Dq_guid_.c)
 *     TxfDereferenceTransaction @ 0x1C0118874 (TxfDereferenceTransaction.c)
 *     TxfTransMgrCheckpoint @ 0x1C0172584 (TxfTransMgrCheckpoint.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C017C574 (TxfActOnAllDirtyFilesInRm.c)
 */

__int64 __fastcall TxfAdvanceBaseLsn(__int64 a1, __int64 a2)
{
  NTSTATUS LogFileInformation; // eax
  PDEVICE_OBJECT v6; // rcx
  unsigned __int16 v7; // dx
  CLFS_LSN *v8; // rsi
  unsigned int v9; // eax
  char v10; // r12
  int v11; // r8d
  int v12; // r9d
  CLFS_LSN *v13; // rsi
  CLFS_RECORD_INDEX idxRecord; // ecx
  unsigned int v15; // r9d
  int v16; // r8d
  int v17; // r9d
  char v18; // r12
  __int64 v19; // rsi
  int v20; // eax
  PDEVICE_OBJECT v21; // rcx
  unsigned __int16 v22; // dx
  unsigned int v23; // eax
  int v24; // r8d
  unsigned int v25; // esi
  char v26[8]; // [rsp+40h] [rbp-138h]
  __int16 v27; // [rsp+50h] [rbp-128h] BYREF
  unsigned int v28; // [rsp+54h] [rbp-124h]
  __int64 v29; // [rsp+58h] [rbp-120h] BYREF
  char v30; // [rsp+60h] [rbp-118h]
  NTSTATUS Reason; // [rsp+64h] [rbp-114h]
  unsigned int v32; // [rsp+68h] [rbp-110h]
  CLFS_LSN plsn1; // [rsp+70h] [rbp-108h] BYREF
  unsigned int v34; // [rsp+7Ch] [rbp-FCh]
  PKENLISTMENT Enlistment; // [rsp+80h] [rbp-F8h]
  ULONG pcbInfoBuffer; // [rsp+88h] [rbp-F0h] BYREF
  CLFS_LSN plsn2; // [rsp+90h] [rbp-E8h] BYREF
  CLFS_LSN *v38; // [rsp+98h] [rbp-E0h]
  int v39[2]; // [rsp+A0h] [rbp-D8h]
  LARGE_INTEGER Interval; // [rsp+A8h] [rbp-D0h] BYREF
  __int64 v41; // [rsp+B0h] [rbp-C8h]
  CLFS_INFORMATION pinfoBuffer; // [rsp+C0h] [rbp-B8h] BYREF

  v41 = a2;
  v29 = 0LL;
  memset(&pinfoBuffer, 0, sizeof(pinfoBuffer));
  v27 = 0;
  plsn1.ullOffset = 0LL;
  plsn2.ullOffset = 0LL;
  pcbInfoBuffer = 120;
  v34 = 0;
  v32 = 0;
  *(_QWORD *)v39 = 0LL;
  Reason = -1072037844;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4) != 2 )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ClfsMgmtTailAdvanceFailure(*(CLFS_MGMT_CLIENT *)(a2 + 560), -1072103419);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863877LL, 3227902LL);
    return 3222863877LL;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    WPP_SF_sq_guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x14u,
      (__int64)&WPP_55f4b4991a9f3c6591fcec4ac8f90551_Traceguids,
      (const struct _MCGEN_TRACE_CONTEXT *)"TxfAdvanceBaseLsn",
      a2,
      a2 + 672);
  }
  while ( 1 )
  {
    while ( 1 )
    {
      plsn2 = *(CLFS_LSN *)(a2 + 576);
      if ( !(_BYTE)v27 )
      {
        KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
        LOBYTE(v27) = 1;
      }
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      LogFileInformation = ClfsGetLogFileInformation(*(PLOG_FILE_OBJECT *)(a2 + 496), &pinfoBuffer, &pcbInfoBuffer);
      v28 = LogFileInformation;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( LogFileInformation < 0 )
      {
        TxfHardErrorFcn(a1, a2, LogFileInformation, 0x31412Au);
        goto LABEL_122;
      }
      if ( ClfsLsnGreater(&pinfoBuffer.BaseLsn, &plsn2) )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
        {
          WPP_SF_sq_guid_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x15u,
            (__int64)&WPP_55f4b4991a9f3c6591fcec4ac8f90551_Traceguids,
            (const struct _MCGEN_TRACE_CONTEXT *)"TxfAdvanceBaseLsn",
            a2,
            a2 + 672);
        }
        v28 = 0;
        goto LABEL_122;
      }
      if ( *(_QWORD *)(a2 + 168) == a2 + 168 )
      {
        ExAcquireFastMutex(*(PFAST_MUTEX *)(a2 + 472));
        plsn1.ullOffset = _InterlockedCompareExchange64(
                            (volatile signed __int64 *)(a2 + 464),
                            NtfsLarge0.QuadPart,
                            NtfsLarge0.QuadPart);
        ExReleaseFastMutex(*(PFAST_MUTEX *)(a2 + 472));
        v38 = 0LL;
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
        {
          v7 = 22;
LABEL_66:
          WPP_SF_sq_guid_(
            *((_QWORD *)v6 + 3),
            v7,
            (__int64)&WPP_55f4b4991a9f3c6591fcec4ac8f90551_Traceguids,
            (const struct _MCGEN_TRACE_CONTEXT *)"TxfAdvanceBaseLsn",
            a2,
            a2 + 672);
          goto LABEL_67;
        }
        goto LABEL_67;
      }
      v8 = (CLFS_LSN *)(*(_QWORD *)(a2 + 176) - 120LL);
      v38 = v8;
      plsn1 = v8[4];
      if ( ClfsLsnGreater(&plsn1, &plsn2) )
      {
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
        {
          v7 = 23;
          goto LABEL_66;
        }
LABEL_67:
        if ( v29 )
          TxfDereferenceTransaction(&v29, 0LL);
        if ( (_BYTE)v27 )
        {
          KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
          LOBYTE(v27) = 0;
        }
        if ( ClfsLsnGreater(&plsn1, &pinfoBuffer.BaseLsn) )
        {
          HIBYTE(v27) = 1;
          _InterlockedAnd((volatile signed __int32 *)(a2 + 136), 0xFFFDFFFF);
          if ( ClfsLsnGreater(&plsn1, (const CLFS_LSN *)(a2 + 408)) )
          {
            do
            {
              v28 = TxfActOnAllDirtyFilesInRm(a1, a2, 0LL, (__int64)&v29);
              if ( v28 == -30 )
              {
                v18 = 1;
                v30 = 1;
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
                {
                  *(_DWORD *)v26 = -30;
                  WPP_SF_sq_guid_q_guid_D(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    0x1Cu,
                    (__int64)&WPP_55f4b4991a9f3c6591fcec4ac8f90551_Traceguids,
                    (const struct _MCGEN_TRACE_CONTEXT *)"TxfAdvanceBaseLsn",
                    a2,
                    a2 + 672,
                    v29,
                    v29 + 256,
                    *(_QWORD *)v26);
                }
                TxfTryAbortTransaction(a1, a2, (__int64 *)v29, 0, 0);
                while ( v18 )
                {
                  v19 = v29;
                  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v29 + 24) + 80LL), 1u);
                  v20 = *(_DWORD *)(v19 + 16);
                  if ( (v20 & 0x2000) != 0 )
                  {
                    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v19 + 24) + 80LL));
                    v18 = 0;
                    v30 = 0;
                  }
                  else
                  {
                    if ( (v20 & 1) == 0 || (v20 & 8) != 0 )
                    {
                      _InterlockedOr((volatile signed __int32 *)(v19 + 16), 0x200000u);
                      Reason = *(_DWORD *)(v29 + 432);
                      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v19 + 24) + 80LL));
                      v28 = -1073741670;
                      v21 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
                      {
                        v22 = 30;
LABEL_95:
                        WPP_SF_sq_guid_(
                          *((_QWORD *)v21 + 3),
                          v22,
                          (__int64)&WPP_55f4b4991a9f3c6591fcec4ac8f90551_Traceguids,
                          (const struct _MCGEN_TRACE_CONTEXT *)"TxfAdvanceBaseLsn",
                          a2,
                          a2 + 672);
                      }
LABEL_96:
                      HIBYTE(v27) = 0;
                      break;
                    }
                    if ( (v20 & 0x100000) != 0 )
                    {
                      if ( (*(_DWORD *)(a2 + 128) & 0x40000) != 0 )
                      {
                        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v19 + 24) + 80LL));
                        TxfHardErrorFcn(a1, a2, v28, 0x314331u);
                        goto LABEL_122;
                      }
                      _InterlockedOr((volatile signed __int32 *)(v19 + 16), 0x200000u);
                      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v19 + 24) + 80LL));
                      Reason = -1072037844;
                      v28 = -1072037844;
                      v21 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
                      {
                        v22 = 29;
                        goto LABEL_95;
                      }
                      goto LABEL_96;
                    }
                    Enlistment = *(PKENLISTMENT *)(v19 + 240);
                    ObfReferenceObject(Enlistment);
                    _InterlockedOr((volatile signed __int32 *)(v19 + 16), 0x100000u);
                    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v19 + 24) + 80LL));
                    TmRequestOutcomeEnlistment(Enlistment, 0LL);
                  }
                }
                TxfDereferenceTransaction(&v29, 0LL);
              }
            }
            while ( v28 == -30 );
            *(_QWORD *)v39 = &plsn1;
          }
        }
        if ( HIBYTE(v27) )
        {
          KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
          LOBYTE(v27) = 1;
          v23 = TxfTransMgrCheckpoint(
                  a1,
                  a2,
                  v39[0],
                  (int)&plsn1,
                  0LL,
                  *(_DWORD *)(a2 + 504) != 0 ? 4 : 0,
                  (__int64)&v27,
                  1,
                  0,
                  0);
          v28 = v23;
          if ( v23 )
          {
            v15 = 3228616;
            v24 = v23;
LABEL_121:
            TxfHardErrorFcn(a1, a2, v24, v15);
            goto LABEL_122;
          }
        }
        else
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
          {
            WPP_SF_sDq_guid_D(*((_QWORD *)WPP_GLOBAL_Control + 3), a2 + 672, v16, v17, Reason, a2, a2 + 672);
          }
          NtfsPurgeFileRecordCache(a1);
          *(_DWORD *)(a1 + 4) |= 0x200u;
          ClfsMgmtTailAdvanceFailure(*(CLFS_MGMT_CLIENT *)(a2 + 560), Reason);
          *(_DWORD *)(a1 + 4) &= ~0x200u;
        }
        _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 256), v34);
        goto LABEL_122;
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
      {
        WPP_SF_sq_guid_q_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x18u,
          (__int64)&WPP_55f4b4991a9f3c6591fcec4ac8f90551_Traceguids,
          (const struct _MCGEN_TRACE_CONTEXT *)"TxfAdvanceBaseLsn",
          a2,
          a2 + 672,
          (char)v8,
          (__int64)&v8[32]);
      }
      if ( (CLFS_LSN *)v29 != v8 )
      {
        if ( v29 )
        {
          TxfDereferenceTransaction(&v29, 0LL);
          v32 = 0;
          _InterlockedAnd((volatile signed __int32 *)(a2 + 136), 0xFF7FFFFF);
          v8 = v38;
        }
        v29 = (__int64)v8;
        ExAcquireResourceExclusiveLite((PERESOURCE)(v8[3].ullOffset + 80), 1u);
        ++v8->offset.cidContainer;
        ExReleaseResourceLite((PERESOURCE)(v8[3].ullOffset + 80));
      }
      KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
      LOBYTE(v27) = 0;
      v9 = TxfTryAbortTransaction(a1, a2, (__int64 *)v8, 0, 0);
      v10 = v9;
      v28 = v9;
      KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
      LOBYTE(v27) = 1;
      if ( v8 == (CLFS_LSN *)(*(_QWORD *)(a2 + 176) - 120LL) )
        break;
      v32 = 0;
      _InterlockedAnd((volatile signed __int32 *)(a2 + 136), 0xFF7FFFFF);
      ++v34;
      TxfDereferenceTransaction(&v29, 0LL);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
    {
      WPP_SF_sq_guid_Dq_guid_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        a2 + 672,
        v11,
        v12,
        a2,
        a2 + 672,
        v10,
        (char)v8,
        (__int64)&v8[32]);
    }
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4) != 2 )
      break;
    v13 = v38;
    ExAcquireResourceExclusiveLite((PERESOURCE)(v38[3].ullOffset + 80), 1u);
    idxRecord = v13[2].offset.idxRecord;
    if ( (idxRecord & 9) == 1 )
    {
      if ( (idxRecord & 0x100000) != 0 )
      {
        if ( (*(_DWORD *)(a2 + 128) & 0x40000) == 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(v29 + 16), 0x200000u);
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v29 + 24) + 80LL));
          v6 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
          {
            v7 = 27;
            goto LABEL_66;
          }
          goto LABEL_67;
        }
        ExReleaseResourceLite((PERESOURCE)(v13[3].ullOffset + 80));
        v15 = 3228227;
LABEL_120:
        v24 = v28;
        goto LABEL_121;
      }
      Enlistment = (PKENLISTMENT)v13[30].ullOffset;
      ObfReferenceObject(Enlistment);
      _InterlockedOr((volatile signed __int32 *)&v13[2], 0x100000u);
      ExReleaseResourceLite((PERESOURCE)(v13[3].ullOffset + 80));
      KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
      LOBYTE(v27) = 0;
      TmRequestOutcomeEnlistment(Enlistment, 0LL);
      ObfDereferenceObject(Enlistment);
    }
    else
    {
      Interval.QuadPart = 0LL;
      ExReleaseResourceLite((PERESOURCE)(v13[3].ullOffset + 80));
      _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x800000u);
      if ( v32 > 4 )
      {
        v15 = 3228280;
        goto LABEL_120;
      }
      v25 = ++v32;
      KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
      LOBYTE(v27) = 0;
      Interval.QuadPart = -20000000LL * v25;
      KeDelayExecutionThread(0, 0, &Interval);
    }
    KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
    LOBYTE(v27) = 1;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
  {
    WPP_SF_sq_guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x1Au,
      (__int64)&WPP_55f4b4991a9f3c6591fcec4ac8f90551_Traceguids,
      (const struct _MCGEN_TRACE_CONTEXT *)"TxfAdvanceBaseLsn",
      a2,
      a2 + 672);
  }
LABEL_122:
  _InterlockedAnd((volatile signed __int32 *)(a2 + 136), 0xFF7FFFFF);
  if ( v29 )
    TxfDereferenceTransaction(&v29, 0LL);
  if ( (_BYTE)v27 )
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    WPP_SF_sq_guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x20u,
      (__int64)&WPP_55f4b4991a9f3c6591fcec4ac8f90551_Traceguids,
      (const struct _MCGEN_TRACE_CONTEXT *)"TxfAdvanceBaseLsn",
      a2,
      a2 + 672);
  }
  return v28;
}
