/*
 * XREFs of TxfRollforwardUndo @ 0x1C0181258
 * Callers:
 *     TxfFsctlRollforwardUndo @ 0x1C0053AD0 (TxfFsctlRollforwardUndo.c)
 *     TxfInitializeVolume @ 0x1C0153AC4 (TxfInitializeVolume.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C000B5C0 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     TxfUpdateHighestFlushedLsn @ 0x1C002D14C (TxfUpdateHighestFlushedLsn.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     WPP_SF_sq_guid_ @ 0x1C0047F48 (WPP_SF_sq_guid_.c)
 *     TxfHardErrorFcn @ 0x1C00510EC (TxfHardErrorFcn.c)
 *     TxfRmInForcedRecovery @ 0x1C0051CE0 (TxfRmInForcedRecovery.c)
 *     TxfHandleRecoveryError @ 0x1C00549E4 (TxfHandleRecoveryError.c)
 *     NtfsFlushUserStream @ 0x1C00E438C (NtfsFlushUserStream.c)
 *     TxfScanForHighestTxfFileId @ 0x1C0159B90 (TxfScanForHighestTxfFileId.c)
 *     TxfDereferenceTransaction @ 0x1C015A004 (TxfDereferenceTransaction.c)
 *     TxfCreateKtmResourceManagerObject @ 0x1C015D9E4 (TxfCreateKtmResourceManagerObject.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C016F1C0 (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfFlushToLsn @ 0x1C01744D4 (TxfFlushToLsn.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C0174F6C (TxfActOnAllDirtyFilesInRm.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C0183430 (TxfCreateIrpContextForRecovery.c)
 *     TxfTransMgrAbort @ 0x1C0243534 (TxfTransMgrAbort.c)
 */

__int64 __fastcall TxfRollforwardUndo(__int64 a1)
{
  int v2; // eax
  __int64 result; // rax
  int MarshallingArea; // ebx
  __int64 v5; // r13
  int v6; // r14d
  __int64 v7; // rsi
  unsigned int v8; // r9d
  _QWORD *v9; // rsi
  __int64 v10; // rbx
  int v11; // eax
  unsigned int v12; // r9d
  int v13; // r8d
  char v14; // cl
  int KtmResourceManagerObject; // eax
  __int64 v16; // rsi
  __int64 v17; // rax
  __int64 v18; // r13
  __int64 v19; // rax
  char v20; // r14
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  int v23; // ecx
  unsigned __int64 v24; // rax
  __int64 v25; // rcx
  int v26; // eax
  unsigned int v27; // r9d
  int v28; // r8d
  unsigned __int64 v29; // rax
  __int64 v30; // rcx
  int v31; // ecx
  unsigned __int64 v32; // rax
  __int64 v33; // rcx
  int v34; // eax
  int v35; // ecx
  unsigned __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // [rsp+50h] [rbp-2C8h] BYREF
  __int64 v39[3]; // [rsp+58h] [rbp-2C0h] BYREF
  _QWORD *v40; // [rsp+70h] [rbp-2A8h]
  __int64 v41; // [rsp+78h] [rbp-2A0h] BYREF
  _BYTE v42[48]; // [rsp+80h] [rbp-298h] BYREF
  int v43; // [rsp+B0h] [rbp-268h] BYREF
  int v44; // [rsp+B4h] [rbp-264h]
  int v45; // [rsp+B8h] [rbp-260h]
  int v46; // [rsp+BCh] [rbp-25Ch]

  v39[1] = a1;
  memset(v42, 0, 0x28uLL);
  v39[2] = (__int64)&v43;
  v39[0] = CLFS_LSN_NULL_EXT;
  v2 = *(_DWORD *)(a1 + 128);
  if ( (v2 & 4) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 3147010LL);
    return 3221225485LL;
  }
  if ( (v2 & 2) != 0 )
  {
    result = TxfCreateIrpContextForRecovery(a1, &v43, v42);
    if ( (int)result < 0 )
      return result;
    *(_DWORD *)(a1 + 128) |= 4u;
    MarshallingArea = TxfScanForHighestTxfFileId((__int64)&v43, a1);
    if ( MarshallingArea >= 0 || !TxfRmInForcedRecovery(a1) )
    {
      v7 = 0x800000041LL;
      v5 = 0x408000001LL;
      v6 = 2097219;
LABEL_32:
      if ( MarshallingArea >= 0 )
      {
        if ( (*(_DWORD *)(a1 + 128) & 0x200) != 0 )
        {
          NtfsPurgeFileRecordCache((__int64)&v43);
          v44 |= 0x200u;
          MarshallingArea = ClfsSetEndOfLog(*(PLOG_FILE_OBJECT *)(a1 + 496), (PCLFS_LSN)(a1 + 456));
          v44 &= ~0x200u;
          if ( MarshallingArea < 0 && TxfRmInForcedRecovery(a1) )
          {
            DbgPrintEx(
              0x82u,
              0,
              "%s:%d -- TxF corruption detected, %s == 0x%x",
              "TxfRecovery.c",
              1355,
              "Status",
              MarshallingArea);
            if ( MarshallingArea == -1073741801
              || (unsigned int)(MarshallingArea + 1073741697) <= 0x22 && _bittest64(&v5, MarshallingArea + 1073741697) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( MarshallingArea == -1072037841
                   || MarshallingArea == -1072037845
                   || MarshallingArea == -1073741496
                   || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                   && _bittest(&v6, MarshallingArea + 1073741811)
                   || (unsigned int)(MarshallingArea + 1073741667) <= 0x23
                   && _bittest64(&v7, MarshallingArea + 1073741667)
                   || MarshallingArea == -1073741202
                   || MarshallingArea == -2147483626
                   || MarshallingArea == -1073741435 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            MarshallingArea = TxfHandleRecoveryError((__int64)&v43, a1, 2u, MarshallingArea, 0LL);
          }
          if ( MarshallingArea < 0 )
          {
            v8 = 3147089;
            goto LABEL_34;
          }
          NtfsPurgeFileRecordCache((__int64)&v43);
          v44 |= 0x200u;
          ClfsDeleteMarshallingArea(*(PVOID *)(a1 + 512));
          MarshallingArea = ClfsCreateMarshallingArea(
                              *(PLOG_FILE_OBJECT *)(a1 + 496),
                              PagedPool,
                              0LL,
                              0LL,
                              0x40000u,
                              0xAu,
                              0x14u,
                              (PVOID *)(a1 + 512));
          v44 &= ~0x200u;
          if ( MarshallingArea < 0 && TxfRmInForcedRecovery(a1) )
          {
            DbgPrintEx(
              0x82u,
              0,
              "%s:%d -- TxF corruption detected, %s == 0x%x",
              "TxfRecovery.c",
              1387,
              "Status",
              MarshallingArea);
            if ( MarshallingArea == -1073741801
              || (unsigned int)(MarshallingArea + 1073741697) <= 0x22 && _bittest64(&v5, MarshallingArea + 1073741697) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( MarshallingArea == -1072037841
                   || MarshallingArea == -1072037845
                   || MarshallingArea == -1073741496
                   || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                   && _bittest(&v6, MarshallingArea + 1073741811)
                   || (unsigned int)(MarshallingArea + 1073741667) <= 0x23
                   && _bittest64(&v7, MarshallingArea + 1073741667)
                   || MarshallingArea == -1073741202
                   || MarshallingArea == -2147483626
                   || MarshallingArea == -1073741435 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            MarshallingArea = TxfHandleRecoveryError((__int64)&v43, a1, 2u, MarshallingArea, 0LL);
          }
          if ( MarshallingArea < 0 )
          {
            v8 = 3147121;
            goto LABEL_34;
          }
          *(_DWORD *)(a1 + 128) &= ~0x200u;
        }
        MarshallingArea = NtfsFlushUserStream((__int64)&v43, *(_QWORD *)(a1 + 280), 0LL, 0, 0);
        if ( MarshallingArea < 0 && TxfRmInForcedRecovery(a1) )
        {
          DbgPrintEx(
            0x82u,
            0,
            "%s:%d -- TxF corruption detected, %s == 0x%x",
            "TxfRecovery.c",
            1414,
            "Status",
            MarshallingArea);
          if ( MarshallingArea == -1073741801
            || (unsigned int)(MarshallingArea + 1073741697) <= 0x22 && _bittest64(&v5, MarshallingArea + 1073741697) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( MarshallingArea == -1072037841
                 || MarshallingArea == -1072037845
                 || MarshallingArea == -1073741496
                 || (unsigned int)(MarshallingArea + 1073741811) <= 0x15 && _bittest(&v6, MarshallingArea + 1073741811)
                 || (unsigned int)(MarshallingArea + 1073741667) <= 0x23
                 && _bittest64(&v7, MarshallingArea + 1073741667)
                 || MarshallingArea == -1073741202
                 || MarshallingArea == -2147483626
                 || MarshallingArea == -1073741435 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          MarshallingArea = TxfHandleRecoveryError((__int64)&v43, a1, 4u, MarshallingArea, 0LL);
        }
        if ( MarshallingArea >= 0 )
        {
          v9 = *(_QWORD **)(a1 + 168);
          v40 = v9;
          while ( v9 != (_QWORD *)(a1 + 168) )
          {
            v10 = (__int64)(v9 - 15);
            v38 = v10;
            v9 = (_QWORD *)*v9;
            v40 = v9;
            v11 = *(_DWORD *)(v10 + 16);
            if ( (v11 & 8) != 0 || (v11 & 1) == 0 )
            {
              ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v10 + 24) + 80LL), 1u);
              *(_DWORD *)(v10 + 436) |= 1u;
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v10 + 24) + 80LL));
              MarshallingArea = TxfTransMgrAbort(&v43, v10);
              if ( !EvaluateCurrentState((_DWORD **)&g_Feature_4060578105_62709538_FeatureDescriptorDetails)
                || MarshallingArea >= 0
                || !TxfRmInForcedRecovery(a1) )
              {
                TxfDereferenceTransaction(&v38, 0);
              }
              if ( MarshallingArea < 0 && !TxfRmInForcedRecovery(a1) )
              {
                v12 = 3147221;
                v13 = MarshallingArea;
LABEL_108:
                TxfHardErrorFcn((__int64)&v43, a1, v13, v12);
                v14 = 0;
                goto LABEL_186;
              }
            }
          }
          TxfProcessTxfVscbDereferencesForEOT(a1);
          KtmResourceManagerObject = TxfCreateKtmResourceManagerObject((__int64)&v43, (char *)a1);
          MarshallingArea = KtmResourceManagerObject;
          if ( KtmResourceManagerObject < 0 )
          {
            v12 = 3147242;
            v13 = KtmResourceManagerObject;
            goto LABEL_108;
          }
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 160), 1u);
          v14 = 1;
          v16 = *(_QWORD *)(a1 + 152);
          v38 = v16;
          v17 = v16;
          while ( v17 && (*(_DWORD *)(v16 + 16) & 0x2000) != 0 )
          {
            v16 = *(_QWORD *)(v16 + 104);
            v17 = v16;
            v38 = v16;
          }
          while ( v16 )
          {
            if ( !v14 )
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 160), 1u);
            v18 = v16;
            v41 = v16;
            v19 = *(_QWORD *)(v16 + 104);
            v16 = v19;
            v38 = v19;
            while ( v19 && (*(_DWORD *)(v16 + 16) & 0x2000) != 0 )
            {
              v16 = *(_QWORD *)(v16 + 104);
              v19 = v16;
              v38 = v16;
            }
            ExReleaseResourceLite(*(PERESOURCE *)(a1 + 160));
            v20 = 1;
            if ( (*(_DWORD *)(v18 + 16) & 0x4001) != 0 )
            {
              if ( *(_QWORD *)(v18 + 240) )
              {
                if ( (*(_DWORD *)(v18 + 16) & 0x4001) == 0x4001 )
                {
                  v20 = 0;
                }
                else
                {
                  if ( !TxfRmInForcedRecovery(a1) )
                  {
                    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                      && (v46 & 0x100000) == 0 )
                    {
                      WPP_SF_sq_guid_(
                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                        0xAu,
                        (__int64)&WPP_2b5ec0edc81737bee0b7e6c1107d6e33_Traceguids,
                        (const struct _MCGEN_TRACE_CONTEXT *)"TxfRollforwardUndo",
                        a1,
                        a1 + 672);
                    }
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 3222863878LL, 3147358LL);
                    MarshallingArea = -1072103418;
                    goto LABEL_136;
                  }
                  DbgPrintEx(
                    0x82u,
                    0,
                    "%s:%d -- TxF corruption detected, %s == 0x%x",
                    "TxfRecovery.c",
                    1634,
                    "Status",
                    MarshallingArea);
                  if ( MarshallingArea == -1073741801
                    || (v21 = (unsigned int)(MarshallingArea + 1073741697), (unsigned int)v21 <= 0x22)
                    && (v22 = 0x408000001LL, _bittest64(&v22, v21)) )
                  {
                    ++*((_DWORD *)TxfData + 3);
                  }
                  else if ( MarshallingArea == -1072037841
                         || MarshallingArea == -1072037845
                         || MarshallingArea == -1073741496
                         || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                         && (v23 = 2097219, _bittest(&v23, MarshallingArea + 1073741811))
                         || (v24 = (unsigned int)(MarshallingArea + 1073741667), (unsigned int)v24 <= 0x23)
                         && (v25 = 0x800000041LL, _bittest64(&v25, v24))
                         || MarshallingArea == -1073741202
                         || MarshallingArea == -2147483626
                         || MarshallingArea == -1073741435 )
                  {
                    ++*((_DWORD *)TxfData + 4);
                  }
                  v26 = TxfHandleRecoveryError((__int64)&v43, a1, 8u, 0xC0190006, (__int16 *)v18);
                  MarshallingArea = v26;
                  if ( v26 < 0 )
                  {
                    v27 = 3147371;
                    v28 = v26;
                    goto LABEL_154;
                  }
                }
              }
              else
              {
                v20 = 1;
              }
            }
            if ( *(_QWORD *)(v18 + 88) != v18 + 88 )
            {
              if ( !TxfRmInForcedRecovery(a1) )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)&v43, 3222863920LL, 3147409LL);
                ExRaiseStatus(-1072103376);
              }
              DbgPrintEx(
                0x82u,
                0,
                "%s:%d -- TxF corruption detected, %s == 0x%x",
                "TxfRecovery.c",
                1684,
                "Status",
                MarshallingArea);
              if ( MarshallingArea == -1073741801
                || (v29 = (unsigned int)(MarshallingArea + 1073741697), (unsigned int)v29 <= 0x22)
                && (v30 = 0x408000001LL, _bittest64(&v30, v29)) )
              {
                ++*((_DWORD *)TxfData + 3);
              }
              else if ( MarshallingArea == -1072037841
                     || MarshallingArea == -1072037845
                     || MarshallingArea == -1073741496
                     || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                     && (v31 = 2097219, _bittest(&v31, MarshallingArea + 1073741811))
                     || (v32 = (unsigned int)(MarshallingArea + 1073741667), (unsigned int)v32 <= 0x23)
                     && (v33 = 0x800000041LL, _bittest64(&v33, v32))
                     || MarshallingArea == -1073741202
                     || MarshallingArea == -2147483626
                     || MarshallingArea == -1073741435 )
              {
                ++*((_DWORD *)TxfData + 4);
              }
              v34 = TxfHandleRecoveryError((__int64)&v43, a1, 0x10u, 0xC0190030, (__int16 *)v18);
              MarshallingArea = v34;
              if ( v34 < 0 )
              {
                TxfHardErrorFcn((__int64)&v43, a1, v34, 0x30069Du);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)&v43, 3222863920LL, 3147422LL);
                ExRaiseStatus(-1072103376);
              }
            }
            if ( v20 )
            {
              ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v18 + 24) + 80LL), 1u);
              *(_DWORD *)(v18 + 436) |= 1u;
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v18 + 24) + 80LL));
              MarshallingArea = TxfTransMgrAbort(&v43, v18);
              TxfDereferenceTransaction(&v41, 0);
              if ( MarshallingArea < 0 && !TxfRmInForcedRecovery(a1) )
              {
                v27 = 3147461;
                v28 = MarshallingArea;
LABEL_154:
                TxfHardErrorFcn((__int64)&v43, a1, v28, v27);
LABEL_136:
                v14 = 0;
                break;
              }
            }
            v14 = 0;
          }
          v5 = 0x408000001LL;
LABEL_186:
          if ( v14 )
            ExReleaseResourceLite(*(PERESOURCE *)(a1 + 160));
          if ( MarshallingArea >= 0 || TxfRmInForcedRecovery(a1) )
          {
            ExAcquireFastMutex(*(PFAST_MUTEX *)(a1 + 472));
            v39[0] = _InterlockedCompareExchange64(
                       (volatile signed __int64 *)(a1 + 464),
                       NtfsLarge0.QuadPart,
                       NtfsLarge0.QuadPart);
            ExReleaseFastMutex(*(PFAST_MUTEX *)(a1 + 472));
            TxfFlushToLsn(a1, v39[0]);
            TxfUpdateHighestFlushedLsn(a1, (const CLFS_LSN *)v39);
            MarshallingArea = TxfActOnAllDirtyFilesInRm((__int64)&v43, a1, 6, 0LL, (CLFS_LSN *)v39, 0LL);
            if ( MarshallingArea < 0 && TxfRmInForcedRecovery(a1) )
            {
              DbgPrintEx(
                0x82u,
                0,
                "%s:%d -- TxF corruption detected, %s == 0x%x",
                "TxfRecovery.c",
                1783,
                "Status",
                MarshallingArea);
              if ( MarshallingArea == -1073741801
                || (unsigned int)(MarshallingArea + 1073741697) <= 0x22 && _bittest64(&v5, MarshallingArea + 1073741697) )
              {
                ++*((_DWORD *)TxfData + 3);
              }
              else if ( MarshallingArea == -1072037841
                     || MarshallingArea == -1072037845
                     || MarshallingArea == -1073741496
                     || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                     && (v35 = 2097219, _bittest(&v35, MarshallingArea + 1073741811))
                     || (v36 = (unsigned int)(MarshallingArea + 1073741667), (unsigned int)v36 <= 0x23)
                     && (v37 = 0x800000041LL, _bittest64(&v37, v36))
                     || MarshallingArea == -1073741202
                     || MarshallingArea == -2147483626
                     || MarshallingArea == -1073741435 )
              {
                ++*((_DWORD *)TxfData + 4);
              }
              MarshallingArea = TxfHandleRecoveryError((__int64)&v43, a1, 0x20u, MarshallingArea, 0LL);
            }
            if ( MarshallingArea >= 0 )
            {
              *(_DWORD *)(a1 + 128) &= ~4u;
              goto LABEL_212;
            }
            v8 = 3147517;
          }
          else
          {
            v8 = 3147480;
          }
        }
        else
        {
          v8 = 3147148;
        }
      }
      else
      {
        v8 = 3147063;
      }
LABEL_34:
      TxfHardErrorFcn((__int64)&v43, a1, MarshallingArea, v8);
LABEL_212:
      v45 &= ~0x10000u;
      NtfsCleanupIrpContext((__int64)&v43, 0);
      return (unsigned int)MarshallingArea;
    }
    DbgPrintEx(
      0x82u,
      0,
      "%s:%d -- TxF corruption detected, %s == 0x%x",
      "TxfRecovery.c",
      1329,
      "Status",
      MarshallingArea);
    v5 = 0x408000001LL;
    if ( MarshallingArea == -1073741801
      || (unsigned int)(MarshallingArea + 1073741697) <= 0x22 && _bittest64(&v5, MarshallingArea + 1073741697) )
    {
      ++*((_DWORD *)TxfData + 3);
      v7 = 0x800000041LL;
      v6 = 2097219;
      goto LABEL_30;
    }
    if ( MarshallingArea == -1072037841 || MarshallingArea == -1072037845 )
    {
      v6 = 2097219;
    }
    else
    {
      v6 = 2097219;
      if ( MarshallingArea != -1073741496
        && ((unsigned int)(MarshallingArea + 1073741811) > 0x15 || !_bittest(&v6, MarshallingArea + 1073741811)) )
      {
        v7 = 0x800000041LL;
        if ( ((unsigned int)(MarshallingArea + 1073741667) > 0x23 || !_bittest64(&v7, MarshallingArea + 1073741667))
          && MarshallingArea != -1073741202
          && MarshallingArea != -2147483626
          && MarshallingArea != -1073741435 )
        {
          goto LABEL_30;
        }
        goto LABEL_28;
      }
    }
    v7 = 0x800000041LL;
LABEL_28:
    ++*((_DWORD *)TxfData + 4);
LABEL_30:
    MarshallingArea = TxfHandleRecoveryError((__int64)&v43, a1, 1u, MarshallingArea, 0LL);
    goto LABEL_32;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 1075380276LL, 3147019LL);
  return 1075380276LL;
}
