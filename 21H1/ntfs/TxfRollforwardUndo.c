/*
 * XREFs of TxfRollforwardUndo @ 0x1C01A9960
 * Callers:
 *     TxfFsctlRollforwardUndo @ 0x1C0058A3C (TxfFsctlRollforwardUndo.c)
 *     TxfInitializeVolume @ 0x1C017CDF4 (TxfInitializeVolume.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C0004D10 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x1C0006684 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0008874 (NtfsExceptionFilter.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000A188 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfUpdateHighestFlushedLsn @ 0x1C0030C7C (TxfUpdateHighestFlushedLsn.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     WPP_SF_sq_guid_ @ 0x1C004B090 (WPP_SF_sq_guid_.c)
 *     TxfHardErrorFcn @ 0x1C0055EB8 (TxfHardErrorFcn.c)
 *     TxfRmInForcedRecovery @ 0x1C0056AD8 (TxfRmInForcedRecovery.c)
 *     TxfHandleRecoveryError @ 0x1C00599D0 (TxfHandleRecoveryError.c)
 *     NtfsFlushUserStream @ 0x1C00FF288 (NtfsFlushUserStream.c)
 *     TxfScanForHighestTxfFileId @ 0x1C0184D60 (TxfScanForHighestTxfFileId.c)
 *     TxfDereferenceTransaction @ 0x1C01851FC (TxfDereferenceTransaction.c)
 *     TxfCreateKtmResourceManagerObject @ 0x1C01896A4 (TxfCreateKtmResourceManagerObject.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C019DF28 (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfFlushToLsn @ 0x1C01A0604 (TxfFlushToLsn.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C01A0C34 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C01ABB48 (TxfCreateIrpContextForRecovery.c)
 *     TxfTransMgrAbort @ 0x1C027A83C (TxfTransMgrAbort.c)
 */

__int64 __fastcall TxfRollforwardUndo(__int64 a1)
{
  int v2; // eax
  __int64 result; // rax
  int MarshallingArea; // ebx
  __int64 v5; // rsi
  __int64 v6; // r15
  int v7; // r13d
  _QWORD *v8; // rsi
  int KtmResourceManagerObject; // eax
  char v10; // cl
  __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rbx
  int v14; // eax
  unsigned int v15; // r9d
  int v16; // r8d
  __int64 v17; // r15
  __int64 v18; // rax
  char v19; // r14
  unsigned int v20; // r9d
  int v21; // r8d
  unsigned __int64 v22; // rax
  __int64 v23; // rcx
  unsigned __int64 v24; // rax
  __int64 v25; // rcx
  int v26; // eax
  unsigned __int64 v27; // rax
  __int64 v28; // rcx
  unsigned __int64 v29; // rax
  __int64 v30; // rcx
  int v31; // eax
  unsigned int v32; // r9d
  unsigned __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // [rsp+50h] [rbp-2F8h] BYREF
  __int64 v36[3]; // [rsp+58h] [rbp-2F0h] BYREF
  _QWORD *v37; // [rsp+70h] [rbp-2D8h]
  __int64 v38; // [rsp+78h] [rbp-2D0h] BYREF
  _OWORD v39[2]; // [rsp+80h] [rbp-2C8h] BYREF
  __int64 v40; // [rsp+A0h] [rbp-2A8h]
  int v41[152]; // [rsp+B0h] [rbp-298h] BYREF

  v36[1] = a1;
  memset(v39, 0, sizeof(v39));
  v40 = 0LL;
  memset(v41, 0, 0x258uLL);
  v36[2] = (__int64)v41;
  v36[0] = CLFS_LSN_NULL_EXT;
  v2 = *(_DWORD *)(a1 + 128);
  if ( (v2 & 4) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 3147014LL);
    return 3221225485LL;
  }
  else
  {
    if ( (v2 & 2) != 0 )
    {
      result = TxfCreateIrpContextForRecovery(a1, v41, v39);
      if ( (int)result < 0 )
        return result;
      *(_DWORD *)(a1 + 128) |= 4u;
      MarshallingArea = TxfScanForHighestTxfFileId((__int64)v41, a1);
      if ( MarshallingArea >= 0 || !TxfRmInForcedRecovery(a1) )
      {
        v5 = 0x800000041LL;
        v6 = 0x408000001LL;
        v7 = 2097219;
        goto LABEL_6;
      }
      DbgPrintEx(
        0x82u,
        0,
        "%s:%d -- TxF corruption detected, %s == 0x%x",
        "TxfRecovery.c",
        1333,
        "Status",
        MarshallingArea);
      v6 = 0x408000001LL;
      if ( MarshallingArea == -1073741801
        || (unsigned int)(MarshallingArea + 1073741697) <= 0x22 && _bittest64(&v6, MarshallingArea + 1073741697) )
      {
        ++*((_DWORD *)TxfData + 3);
        v5 = 0x800000041LL;
        v7 = 2097219;
        goto LABEL_119;
      }
      if ( MarshallingArea == -1072037845
        || MarshallingArea == -1073741202
        || MarshallingArea == -1073741435
        || MarshallingArea == -1073741496 )
      {
        v5 = 0x800000041LL;
      }
      else
      {
        v5 = 0x800000041LL;
        if ( (unsigned int)(MarshallingArea + 1073741667) > 0x23 || !_bittest64(&v5, MarshallingArea + 1073741667) )
        {
          v7 = 2097219;
          if ( ((unsigned int)(MarshallingArea + 1073741811) > 0x15 || !_bittest(&v7, MarshallingArea + 1073741811))
            && MarshallingArea != -2147483626
            && MarshallingArea != -1072037841 )
          {
            goto LABEL_119;
          }
          goto LABEL_117;
        }
      }
      v7 = 2097219;
LABEL_117:
      ++*((_DWORD *)TxfData + 4);
LABEL_119:
      MarshallingArea = TxfHandleRecoveryError((__int64)v41, a1, 1u, MarshallingArea, 0LL);
LABEL_6:
      if ( MarshallingArea < 0 )
      {
        v32 = 3147067;
      }
      else
      {
        if ( (*(_DWORD *)(a1 + 128) & 0x200) != 0 )
        {
          NtfsPurgeFileRecordCache((__int64)v41);
          v41[1] |= 0x200u;
          MarshallingArea = ClfsSetEndOfLog(*(PLOG_FILE_OBJECT *)(a1 + 496), (PCLFS_LSN)(a1 + 456));
          v41[1] &= ~0x200u;
          if ( MarshallingArea < 0 && TxfRmInForcedRecovery(a1) )
          {
            DbgPrintEx(
              0x82u,
              0,
              "%s:%d -- TxF corruption detected, %s == 0x%x",
              "TxfRecovery.c",
              1359,
              "Status",
              MarshallingArea);
            if ( MarshallingArea == -1073741801
              || (unsigned int)(MarshallingArea + 1073741697) <= 0x22 && _bittest64(&v6, MarshallingArea + 1073741697) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( MarshallingArea == -1072037845
                   || MarshallingArea == -1073741202
                   || MarshallingArea == -1073741435
                   || MarshallingArea == -1073741496
                   || (unsigned int)(MarshallingArea + 1073741667) <= 0x23
                   && _bittest64(&v5, MarshallingArea + 1073741667)
                   || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                   && _bittest(&v7, MarshallingArea + 1073741811)
                   || MarshallingArea == -2147483626
                   || MarshallingArea == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            MarshallingArea = TxfHandleRecoveryError((__int64)v41, a1, 2u, MarshallingArea, 0LL);
          }
          if ( MarshallingArea < 0 )
          {
            v32 = 3147093;
            goto LABEL_122;
          }
          NtfsPurgeFileRecordCache((__int64)v41);
          v41[1] |= 0x200u;
          ClfsDeleteMarshallingArea(*(PVOID *)(a1 + 512));
          MarshallingArea = ClfsCreateMarshallingArea(
                              *(PLOG_FILE_OBJECT *)(a1 + 496),
                              PoolType,
                              0LL,
                              0LL,
                              0x40000u,
                              0xAu,
                              0x14u,
                              (PVOID *)(a1 + 512));
          v41[1] &= ~0x200u;
          if ( MarshallingArea < 0 && TxfRmInForcedRecovery(a1) )
          {
            DbgPrintEx(
              0x82u,
              0,
              "%s:%d -- TxF corruption detected, %s == 0x%x",
              "TxfRecovery.c",
              1391,
              "Status",
              MarshallingArea);
            if ( MarshallingArea == -1073741801
              || (unsigned int)(MarshallingArea + 1073741697) <= 0x22 && _bittest64(&v6, MarshallingArea + 1073741697) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( MarshallingArea == -1072037845
                   || MarshallingArea == -1073741202
                   || MarshallingArea == -1073741435
                   || MarshallingArea == -1073741496
                   || (unsigned int)(MarshallingArea + 1073741667) <= 0x23
                   && _bittest64(&v5, MarshallingArea + 1073741667)
                   || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                   && _bittest(&v7, MarshallingArea + 1073741811)
                   || MarshallingArea == -2147483626
                   || MarshallingArea == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            MarshallingArea = TxfHandleRecoveryError((__int64)v41, a1, 2u, MarshallingArea, 0LL);
          }
          if ( MarshallingArea < 0 )
          {
            v32 = 3147125;
            goto LABEL_122;
          }
          *(_DWORD *)(a1 + 128) &= ~0x200u;
        }
        MarshallingArea = NtfsFlushUserStream((__int64)v41, *(_QWORD *)(a1 + 280), 0LL, 0, 0);
        if ( MarshallingArea < 0 && TxfRmInForcedRecovery(a1) )
        {
          DbgPrintEx(
            0x82u,
            0,
            "%s:%d -- TxF corruption detected, %s == 0x%x",
            "TxfRecovery.c",
            1418,
            "Status",
            MarshallingArea);
          if ( MarshallingArea == -1073741801
            || (unsigned int)(MarshallingArea + 1073741697) <= 0x22 && _bittest64(&v6, MarshallingArea + 1073741697) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( MarshallingArea == -1072037845
                 || MarshallingArea == -1073741202
                 || MarshallingArea == -1073741435
                 || MarshallingArea == -1073741496
                 || (unsigned int)(MarshallingArea + 1073741667) <= 0x23
                 && _bittest64(&v5, MarshallingArea + 1073741667)
                 || (unsigned int)(MarshallingArea + 1073741811) <= 0x15 && _bittest(&v7, MarshallingArea + 1073741811)
                 || MarshallingArea == -2147483626
                 || MarshallingArea == -1072037841 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          MarshallingArea = TxfHandleRecoveryError((__int64)v41, a1, 4u, MarshallingArea, 0LL);
        }
        if ( MarshallingArea < 0 )
        {
          v32 = 3147152;
        }
        else
        {
          v8 = *(_QWORD **)(a1 + 168);
          v37 = v8;
          while ( v8 != (_QWORD *)(a1 + 168) )
          {
            v13 = (__int64)(v8 - 15);
            v35 = v13;
            v8 = (_QWORD *)*v8;
            v37 = v8;
            v14 = *(_DWORD *)(v13 + 16);
            if ( (v14 & 8) != 0 || (v14 & 1) == 0 )
            {
              ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v13 + 24) + 80LL), 1u);
              *(_DWORD *)(v13 + 436) |= 1u;
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v13 + 24) + 80LL));
              MarshallingArea = TxfTransMgrAbort(v41, v13);
              TxfDereferenceTransaction(&v35, 0);
              if ( MarshallingArea < 0 && !TxfRmInForcedRecovery(a1) )
              {
                v15 = 3147210;
                v16 = MarshallingArea;
LABEL_23:
                TxfHardErrorFcn((__int64)v41, a1, v16, v15);
                v10 = 0;
                goto LABEL_94;
              }
            }
          }
          TxfProcessTxfVscbDereferencesForEOT(a1);
          KtmResourceManagerObject = TxfCreateKtmResourceManagerObject((__int64)v41, (char *)a1);
          MarshallingArea = KtmResourceManagerObject;
          if ( KtmResourceManagerObject < 0 )
          {
            v15 = 3147231;
            v16 = KtmResourceManagerObject;
            goto LABEL_23;
          }
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 160), 1u);
          v10 = 1;
          v11 = *(_QWORD *)(a1 + 152);
          v35 = v11;
          v12 = v11;
          while ( v12 && (*(_DWORD *)(v11 + 16) & 0x2000) != 0 )
          {
            v11 = *(_QWORD *)(v11 + 104);
            v12 = v11;
            v35 = v11;
          }
          while ( v11 )
          {
            if ( !v10 )
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 160), 1u);
            v17 = v11;
            v38 = v11;
            v18 = *(_QWORD *)(v11 + 104);
            v11 = v18;
            v35 = v18;
            while ( v18 && (*(_DWORD *)(v11 + 16) & 0x2000) != 0 )
            {
              v11 = *(_QWORD *)(v11 + 104);
              v18 = v11;
              v35 = v11;
            }
            ExReleaseResourceLite(*(PERESOURCE *)(a1 + 160));
            v19 = 1;
            if ( (*(_DWORD *)(v17 + 16) & 0x4001) != 0 && *(_QWORD *)(v17 + 240) )
            {
              if ( (*(_DWORD *)(v17 + 16) & 0x4001) == 0x4001 )
              {
                v19 = 0;
              }
              else
              {
                if ( !TxfRmInForcedRecovery(a1) )
                {
                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                    && (v41[3] & 0x100000) == 0 )
                  {
                    WPP_SF_sq_guid_(
                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                      0xAu,
                      (__int64)&WPP_cc8506a2b9fa32050a686c2012fdac72_Traceguids,
                      "TxfRollforwardUndo",
                      a1,
                      a1 + 672);
                  }
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 3222863878LL, 3147347LL);
                  MarshallingArea = -1072103418;
                  goto LABEL_52;
                }
                DbgPrintEx(
                  0x82u,
                  0,
                  "%s:%d -- TxF corruption detected, %s == 0x%x",
                  "TxfRecovery.c",
                  1623,
                  "Status",
                  MarshallingArea);
                if ( MarshallingArea == -1073741801
                  || (v22 = (unsigned int)(MarshallingArea + 1073741697), (unsigned int)v22 <= 0x22)
                  && (v23 = 0x408000001LL, _bittest64(&v23, v22)) )
                {
                  ++*((_DWORD *)TxfData + 3);
                }
                else if ( MarshallingArea == -1072037845
                       || MarshallingArea == -1073741202
                       || MarshallingArea == -1073741435
                       || MarshallingArea == -1073741496
                       || (v24 = (unsigned int)(MarshallingArea + 1073741667), (unsigned int)v24 <= 0x23)
                       && (v25 = 0x800000041LL, _bittest64(&v25, v24))
                       || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                       && _bittest(&v7, MarshallingArea + 1073741811)
                       || MarshallingArea == -2147483626
                       || MarshallingArea == -1072037841 )
                {
                  ++*((_DWORD *)TxfData + 4);
                }
                v26 = TxfHandleRecoveryError((__int64)v41, a1, 8u, 0xC0190006, v17);
                MarshallingArea = v26;
                if ( v26 < 0 )
                {
                  v20 = 3147360;
                  v21 = v26;
                  goto LABEL_51;
                }
              }
            }
            if ( *(_QWORD *)(v17 + 88) != v17 + 88 )
            {
              if ( !TxfRmInForcedRecovery(a1) )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)v41, 3222863920LL, 3147398LL);
                ExRaiseStatus(-1072103376);
              }
              DbgPrintEx(
                0x82u,
                0,
                "%s:%d -- TxF corruption detected, %s == 0x%x",
                "TxfRecovery.c",
                1673,
                "Status",
                MarshallingArea);
              if ( MarshallingArea == -1073741801
                || (v27 = (unsigned int)(MarshallingArea + 1073741697), (unsigned int)v27 <= 0x22)
                && (v28 = 0x408000001LL, _bittest64(&v28, v27)) )
              {
                ++*((_DWORD *)TxfData + 3);
              }
              else if ( MarshallingArea == -1072037845
                     || MarshallingArea == -1073741202
                     || MarshallingArea == -1073741435
                     || MarshallingArea == -1073741496
                     || (v29 = (unsigned int)(MarshallingArea + 1073741667), (unsigned int)v29 <= 0x23)
                     && (v30 = 0x800000041LL, _bittest64(&v30, v29))
                     || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                     && _bittest(&v7, MarshallingArea + 1073741811)
                     || MarshallingArea == -2147483626
                     || MarshallingArea == -1072037841 )
              {
                ++*((_DWORD *)TxfData + 4);
              }
              v31 = TxfHandleRecoveryError((__int64)v41, a1, 0x10u, 0xC0190030, v17);
              MarshallingArea = v31;
              if ( v31 < 0 )
              {
                TxfHardErrorFcn((__int64)v41, a1, v31, 0x300692u);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)v41, 3222863920LL, 3147411LL);
                ExRaiseStatus(-1072103376);
              }
            }
            if ( v19 )
            {
              ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL), 1u);
              *(_DWORD *)(v17 + 436) |= 1u;
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL));
              MarshallingArea = TxfTransMgrAbort(v41, v17);
              TxfDereferenceTransaction(&v38, 0);
              if ( MarshallingArea < 0 && !TxfRmInForcedRecovery(a1) )
              {
                v20 = 3147450;
                v21 = MarshallingArea;
LABEL_51:
                TxfHardErrorFcn((__int64)v41, a1, v21, v20);
LABEL_52:
                v10 = 0;
                break;
              }
            }
            v10 = 0;
          }
          v6 = 0x408000001LL;
LABEL_94:
          if ( v10 )
            ExReleaseResourceLite(*(PERESOURCE *)(a1 + 160));
          if ( MarshallingArea >= 0 || TxfRmInForcedRecovery(a1) )
          {
            ExAcquireFastMutex(*(PFAST_MUTEX *)(a1 + 472));
            v36[0] = _InterlockedCompareExchange64(
                       (volatile signed __int64 *)(a1 + 464),
                       NtfsLarge0.QuadPart,
                       NtfsLarge0.QuadPart);
            ExReleaseFastMutex(*(PFAST_MUTEX *)(a1 + 472));
            TxfFlushToLsn(a1, v36[0]);
            TxfUpdateHighestFlushedLsn(a1, (const CLFS_LSN *)v36);
            MarshallingArea = TxfActOnAllDirtyFilesInRm((__int64)v41, a1, 6, 0LL, (CLFS_LSN *)v36, 0LL);
            if ( MarshallingArea < 0 && TxfRmInForcedRecovery(a1) )
            {
              DbgPrintEx(
                0x82u,
                0,
                "%s:%d -- TxF corruption detected, %s == 0x%x",
                "TxfRecovery.c",
                1772,
                "Status",
                MarshallingArea);
              if ( MarshallingArea == -1073741801
                || (unsigned int)(MarshallingArea + 1073741697) <= 0x22 && _bittest64(&v6, MarshallingArea + 1073741697) )
              {
                ++*((_DWORD *)TxfData + 3);
              }
              else if ( MarshallingArea == -1072037845
                     || MarshallingArea == -1073741202
                     || MarshallingArea == -1073741435
                     || MarshallingArea == -1073741496
                     || (v33 = (unsigned int)(MarshallingArea + 1073741667), (unsigned int)v33 <= 0x23)
                     && (v34 = 0x800000041LL, _bittest64(&v34, v33))
                     || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                     && _bittest(&v7, MarshallingArea + 1073741811)
                     || MarshallingArea == -2147483626
                     || MarshallingArea == -1072037841 )
              {
                ++*((_DWORD *)TxfData + 4);
              }
              MarshallingArea = TxfHandleRecoveryError((__int64)v41, a1, 0x20u, MarshallingArea, 0LL);
            }
            if ( MarshallingArea >= 0 )
            {
              *(_DWORD *)(a1 + 128) &= ~4u;
LABEL_201:
              v41[2] &= ~0x10000u;
              NtfsCleanupIrpContext((__int64)v41, 0);
              return (unsigned int)MarshallingArea;
            }
            v32 = 3147506;
          }
          else
          {
            v32 = 3147469;
          }
        }
      }
LABEL_122:
      TxfHardErrorFcn((__int64)v41, a1, MarshallingArea, v32);
      goto LABEL_201;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 1075380276LL, 3147023LL);
    return 1075380276LL;
  }
}
