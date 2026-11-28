/*
 * XREFs of TxfRollforwardUndo @ 0x1C016356C
 * Callers:
 *     TxfFsctlRollforwardUndo @ 0x1C004F800 (TxfFsctlRollforwardUndo.c)
 *     TxfInitializeVolume @ 0x1C014914C (TxfInitializeVolume.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EA2C (NtfsExceptionFilter.c)
 *     TxfUpdateHighestFlushedLsn @ 0x1C0029C18 (TxfUpdateHighestFlushedLsn.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     WPP_SF_sq_guid_ @ 0x1C0043D20 (WPP_SF_sq_guid_.c)
 *     TxfHardErrorFcn @ 0x1C004CF78 (TxfHardErrorFcn.c)
 *     TxfRmInForcedRecovery @ 0x1C004DB2C (TxfRmInForcedRecovery.c)
 *     TxfHandleRecoveryError @ 0x1C0050698 (TxfHandleRecoveryError.c)
 *     NtfsFlushUserStream @ 0x1C00CAFA8 (NtfsFlushUserStream.c)
 *     TxfScanForHighestTxfFileId @ 0x1C014ED40 (TxfScanForHighestTxfFileId.c)
 *     TxfDereferenceTransaction @ 0x1C014F194 (TxfDereferenceTransaction.c)
 *     TxfCreateKtmResourceManagerObject @ 0x1C01528E0 (TxfCreateKtmResourceManagerObject.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C0157FB4 (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C015BB34 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfFlushToLsn @ 0x1C015BFC8 (TxfFlushToLsn.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C0165600 (TxfCreateIrpContextForRecovery.c)
 *     TxfTransMgrAbort @ 0x1C0219910 (TxfTransMgrAbort.c)
 */

__int64 __fastcall TxfRollforwardUndo(__int64 a1)
{
  int v2; // eax
  __int64 result; // rax
  int MarshallingArea; // ebx
  int v5; // esi
  __int64 v6; // r13
  __int64 v7; // r14
  _QWORD *v8; // rsi
  int KtmResourceManagerObject; // eax
  char v10; // cl
  __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rbx
  int v14; // eax
  unsigned int v15; // r9d
  int v16; // r8d
  __int64 v17; // r13
  __int64 v18; // rax
  char v19; // r14
  unsigned int v20; // r9d
  int v21; // r8d
  unsigned __int64 v22; // rax
  __int64 v23; // rcx
  unsigned __int64 v24; // rax
  __int64 v25; // rcx
  int v26; // ecx
  int v27; // eax
  unsigned __int64 v28; // rax
  __int64 v29; // rcx
  unsigned __int64 v30; // rax
  __int64 v31; // rcx
  int v32; // ecx
  int v33; // eax
  _DWORD *v34; // r8
  unsigned int v35; // r9d
  unsigned __int64 v36; // rax
  __int64 v37; // rcx
  int v38; // ecx
  __int64 v39; // [rsp+50h] [rbp-2C8h] BYREF
  __int64 v40[3]; // [rsp+58h] [rbp-2C0h] BYREF
  _QWORD *v41; // [rsp+70h] [rbp-2A8h]
  __int64 v42; // [rsp+78h] [rbp-2A0h] BYREF
  _BYTE v43[48]; // [rsp+80h] [rbp-298h] BYREF
  int v44; // [rsp+B0h] [rbp-268h] BYREF
  int v45; // [rsp+B4h] [rbp-264h]
  int v46; // [rsp+B8h] [rbp-260h]
  int v47; // [rsp+BCh] [rbp-25Ch]

  v40[1] = a1;
  memset(v43, 0, 0x28uLL);
  v40[2] = (__int64)&v44;
  v40[0] = CLFS_LSN_NULL_EXT;
  v2 = *(_DWORD *)(a1 + 128);
  if ( (v2 & 4) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 3147010LL);
    return 3221225485LL;
  }
  else
  {
    if ( (v2 & 2) != 0 )
    {
      result = TxfCreateIrpContextForRecovery(a1, &v44, v43);
      if ( (int)result < 0 )
        return result;
      *(_DWORD *)(a1 + 128) |= 4u;
      MarshallingArea = TxfScanForHighestTxfFileId((__int64)&v44, a1);
      if ( MarshallingArea >= 0 || !TxfRmInForcedRecovery(a1) )
      {
        v5 = 2097219;
        v6 = 0x408000001LL;
        v7 = 0x800000041LL;
        goto LABEL_6;
      }
      DbgPrintEx(
        0x82u,
        0,
        "%s:%d -- TxF corruption detected, %s == 0x%x",
        "TxfRecovery.c",
        1329,
        "Status",
        MarshallingArea);
      v6 = 0x408000001LL;
      if ( MarshallingArea == -1073741801
        || (unsigned int)(MarshallingArea + 1073741697) <= 0x22 && _bittest64(&v6, MarshallingArea + 1073741697) )
      {
        ++*((_DWORD *)TxfData + 3);
        v5 = 2097219;
        v7 = 0x800000041LL;
        goto LABEL_120;
      }
      if ( MarshallingArea == -1072037845
        || MarshallingArea == -1073741202
        || MarshallingArea == -1073741435
        || MarshallingArea == -1073741496 )
      {
        v7 = 0x800000041LL;
      }
      else
      {
        v7 = 0x800000041LL;
        if ( (unsigned int)(MarshallingArea + 1073741667) > 0x23 || !_bittest64(&v7, MarshallingArea + 1073741667) )
        {
          v5 = 2097219;
          if ( ((unsigned int)(MarshallingArea + 1073741811) > 0x15 || !_bittest(&v5, MarshallingArea + 1073741811))
            && MarshallingArea != -2147483626
            && MarshallingArea != -1072037841 )
          {
            goto LABEL_120;
          }
          goto LABEL_118;
        }
      }
      v5 = 2097219;
LABEL_118:
      ++*((_DWORD *)TxfData + 4);
LABEL_120:
      MarshallingArea = TxfHandleRecoveryError((__int64)&v44, a1, 1u, MarshallingArea, 0LL);
LABEL_6:
      if ( MarshallingArea < 0 )
      {
        v35 = 3147063;
      }
      else
      {
        if ( (*(_DWORD *)(a1 + 128) & 0x200) != 0 )
        {
          NtfsPurgeFileRecordCache((__int64)&v44);
          v45 |= 0x200u;
          MarshallingArea = ClfsSetEndOfLog(*(PLOG_FILE_OBJECT *)(a1 + 496), (PCLFS_LSN)(a1 + 456));
          v45 &= ~0x200u;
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
              || (unsigned int)(MarshallingArea + 1073741697) <= 0x22 && _bittest64(&v6, MarshallingArea + 1073741697) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( MarshallingArea == -1072037845
                   || MarshallingArea == -1073741202
                   || MarshallingArea == -1073741435
                   || MarshallingArea == -1073741496
                   || (unsigned int)(MarshallingArea + 1073741667) <= 0x23
                   && _bittest64(&v7, MarshallingArea + 1073741667)
                   || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                   && _bittest(&v5, MarshallingArea + 1073741811)
                   || MarshallingArea == -2147483626
                   || MarshallingArea == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            MarshallingArea = TxfHandleRecoveryError((__int64)&v44, a1, 2u, MarshallingArea, 0LL);
          }
          if ( MarshallingArea < 0 )
          {
            v35 = 3147089;
            goto LABEL_123;
          }
          NtfsPurgeFileRecordCache((__int64)&v44);
          v45 |= 0x200u;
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
          v45 &= ~0x200u;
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
              || (unsigned int)(MarshallingArea + 1073741697) <= 0x22 && _bittest64(&v6, MarshallingArea + 1073741697) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( MarshallingArea == -1072037845
                   || MarshallingArea == -1073741202
                   || MarshallingArea == -1073741435
                   || MarshallingArea == -1073741496
                   || (unsigned int)(MarshallingArea + 1073741667) <= 0x23
                   && _bittest64(&v7, MarshallingArea + 1073741667)
                   || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                   && _bittest(&v5, MarshallingArea + 1073741811)
                   || MarshallingArea == -2147483626
                   || MarshallingArea == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            MarshallingArea = TxfHandleRecoveryError((__int64)&v44, a1, 2u, MarshallingArea, 0LL);
          }
          if ( MarshallingArea < 0 )
          {
            v35 = 3147121;
            goto LABEL_123;
          }
          *(_DWORD *)(a1 + 128) &= ~0x200u;
        }
        MarshallingArea = NtfsFlushUserStream((__int64)&v44, *(_QWORD *)(a1 + 280), 0LL, 0, 0);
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
            || (unsigned int)(MarshallingArea + 1073741697) <= 0x22 && _bittest64(&v6, MarshallingArea + 1073741697) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( MarshallingArea == -1072037845
                 || MarshallingArea == -1073741202
                 || MarshallingArea == -1073741435
                 || MarshallingArea == -1073741496
                 || (unsigned int)(MarshallingArea + 1073741667) <= 0x23
                 && _bittest64(&v7, MarshallingArea + 1073741667)
                 || (unsigned int)(MarshallingArea + 1073741811) <= 0x15 && _bittest(&v5, MarshallingArea + 1073741811)
                 || MarshallingArea == -2147483626
                 || MarshallingArea == -1072037841 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          MarshallingArea = TxfHandleRecoveryError((__int64)&v44, a1, 4u, MarshallingArea, 0LL);
        }
        if ( MarshallingArea < 0 )
        {
          v35 = 3147148;
        }
        else
        {
          v8 = *(_QWORD **)(a1 + 168);
          v41 = v8;
          while ( v8 != (_QWORD *)(a1 + 168) )
          {
            v13 = (__int64)(v8 - 15);
            v39 = v13;
            v8 = (_QWORD *)*v8;
            v41 = v8;
            v14 = *(_DWORD *)(v13 + 16);
            if ( (v14 & 8) != 0 || (v14 & 1) == 0 )
            {
              ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v13 + 24) + 80LL), 1u);
              *(_DWORD *)(v13 + 436) |= 1u;
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v13 + 24) + 80LL));
              MarshallingArea = TxfTransMgrAbort(&v44, v13);
              TxfDereferenceTransaction(&v39, 0);
              if ( MarshallingArea < 0 && !TxfRmInForcedRecovery(a1) )
              {
                v15 = 3147206;
                v16 = MarshallingArea;
LABEL_23:
                TxfHardErrorFcn((__int64)&v44, a1, v16, v15);
                v10 = 0;
                goto LABEL_95;
              }
            }
          }
          TxfProcessTxfVscbDereferencesForEOT(a1);
          KtmResourceManagerObject = TxfCreateKtmResourceManagerObject((__int64)&v44, (char *)a1);
          MarshallingArea = KtmResourceManagerObject;
          if ( KtmResourceManagerObject < 0 )
          {
            v15 = 3147227;
            v16 = KtmResourceManagerObject;
            goto LABEL_23;
          }
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 160), 1u);
          v10 = 1;
          v11 = *(_QWORD *)(a1 + 152);
          v39 = v11;
          v12 = v11;
          while ( v12 && (*(_DWORD *)(v11 + 16) & 0x2000) != 0 )
          {
            v11 = *(_QWORD *)(v11 + 104);
            v12 = v11;
            v39 = v11;
          }
          while ( v11 )
          {
            if ( !v10 )
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 160), 1u);
            v17 = v11;
            v42 = v11;
            v18 = *(_QWORD *)(v11 + 104);
            v11 = v18;
            v39 = v18;
            while ( v18 && (*(_DWORD *)(v11 + 16) & 0x2000) != 0 )
            {
              v11 = *(_QWORD *)(v11 + 104);
              v18 = v11;
              v39 = v11;
            }
            ExReleaseResourceLite(*(PERESOURCE *)(a1 + 160));
            v19 = 1;
            if ( (*(_DWORD *)(v17 + 16) & 0x4001) != 0 )
            {
              if ( *(_QWORD *)(v17 + 240) )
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
                      && (v47 & 0x100000) == 0 )
                    {
                      WPP_SF_sq_guid_(
                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                        0xAu,
                        (__int64)&WPP_f3d6213f4e8e3934a332e5e6be034880_Traceguids,
                        "TxfRollforwardUndo",
                        a1,
                        a1 + 672);
                    }
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 3222863878LL, 3147343LL);
                    MarshallingArea = -1072103418;
                    goto LABEL_47;
                  }
                  DbgPrintEx(
                    0x82u,
                    0,
                    "%s:%d -- TxF corruption detected, %s == 0x%x",
                    "TxfRecovery.c",
                    1619,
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
                         && (v26 = 2097219, _bittest(&v26, MarshallingArea + 1073741811))
                         || MarshallingArea == -2147483626
                         || MarshallingArea == -1072037841 )
                  {
                    ++*((_DWORD *)TxfData + 4);
                  }
                  v27 = TxfHandleRecoveryError((__int64)&v44, a1, 8u, 0xC0190006, (__int16 *)v17);
                  MarshallingArea = v27;
                  if ( v27 < 0 )
                  {
                    v20 = 3147356;
                    v21 = v27;
                    goto LABEL_46;
                  }
                }
              }
              else
              {
                v19 = 1;
              }
            }
            if ( *(_QWORD *)(v17 + 88) != v17 + 88 )
            {
              if ( !TxfRmInForcedRecovery(a1) )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)&v44, 3222863920LL, 3147394LL);
                ExRaiseStatus(-1072103376);
              }
              DbgPrintEx(
                0x82u,
                0,
                "%s:%d -- TxF corruption detected, %s == 0x%x",
                "TxfRecovery.c",
                1669,
                "Status",
                MarshallingArea);
              if ( MarshallingArea == -1073741801
                || (v28 = (unsigned int)(MarshallingArea + 1073741697), (unsigned int)v28 <= 0x22)
                && (v29 = 0x408000001LL, _bittest64(&v29, v28)) )
              {
                ++*((_DWORD *)TxfData + 3);
              }
              else if ( MarshallingArea == -1072037845
                     || MarshallingArea == -1073741202
                     || MarshallingArea == -1073741435
                     || MarshallingArea == -1073741496
                     || (v30 = (unsigned int)(MarshallingArea + 1073741667), (unsigned int)v30 <= 0x23)
                     && (v31 = 0x800000041LL, _bittest64(&v31, v30))
                     || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                     && (v32 = 2097219, _bittest(&v32, MarshallingArea + 1073741811))
                     || MarshallingArea == -2147483626
                     || MarshallingArea == -1072037841 )
              {
                ++*((_DWORD *)TxfData + 4);
              }
              v33 = TxfHandleRecoveryError((__int64)&v44, a1, 0x10u, 0xC0190030, (__int16 *)v17);
              MarshallingArea = v33;
              if ( v33 < 0 )
              {
                TxfHardErrorFcn((__int64)&v44, a1, v33, 0x30068Eu);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)&v44, 3222863920LL, 3147407LL);
                ExRaiseStatus(-1072103376);
              }
            }
            if ( v19 )
            {
              ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL), 1u);
              *(_DWORD *)(v17 + 436) |= 1u;
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL));
              MarshallingArea = TxfTransMgrAbort(&v44, v17);
              TxfDereferenceTransaction(&v42, 0);
              if ( MarshallingArea < 0 && !TxfRmInForcedRecovery(a1) )
              {
                v20 = 3147446;
                v21 = MarshallingArea;
LABEL_46:
                TxfHardErrorFcn((__int64)&v44, a1, v21, v20);
LABEL_47:
                v10 = 0;
                break;
              }
            }
            v10 = 0;
          }
          v6 = 0x408000001LL;
LABEL_95:
          if ( v10 )
            ExReleaseResourceLite(*(PERESOURCE *)(a1 + 160));
          if ( MarshallingArea >= 0 || TxfRmInForcedRecovery(a1) )
          {
            ExAcquireFastMutex(*(PFAST_MUTEX *)(a1 + 472));
            v40[0] = _InterlockedCompareExchange64(
                       (volatile signed __int64 *)(a1 + 464),
                       NtfsLarge0.QuadPart,
                       NtfsLarge0.QuadPart);
            ExReleaseFastMutex(*(PFAST_MUTEX *)(a1 + 472));
            TxfFlushToLsn(a1, v40[0]);
            TxfUpdateHighestFlushedLsn(a1, (const CLFS_LSN *)v40);
            MarshallingArea = TxfActOnAllDirtyFilesInRm((__int64)&v44, a1, 6, 0LL, (CLFS_LSN *)v40, 0LL);
            if ( MarshallingArea < 0 && TxfRmInForcedRecovery(a1) )
            {
              DbgPrintEx(
                0x82u,
                0,
                "%s:%d -- TxF corruption detected, %s == 0x%x",
                "TxfRecovery.c",
                1768,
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
                     || (v36 = (unsigned int)(MarshallingArea + 1073741667), (unsigned int)v36 <= 0x23)
                     && (v37 = 0x800000041LL, _bittest64(&v37, v36))
                     || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                     && (v38 = 2097219, _bittest(&v38, MarshallingArea + 1073741811))
                     || MarshallingArea == -2147483626
                     || MarshallingArea == -1072037841 )
              {
                ++*((_DWORD *)TxfData + 4);
              }
              MarshallingArea = TxfHandleRecoveryError((__int64)&v44, a1, 0x20u, MarshallingArea, 0LL);
            }
            if ( MarshallingArea >= 0 )
            {
              *(_DWORD *)(a1 + 128) &= ~4u;
LABEL_202:
              v46 &= ~0x10000u;
              NtfsCleanupIrpContext((__int64)&v44, 0, v34);
              return (unsigned int)MarshallingArea;
            }
            v35 = 3147502;
          }
          else
          {
            v35 = 3147465;
          }
        }
      }
LABEL_123:
      TxfHardErrorFcn((__int64)&v44, a1, MarshallingArea, v35);
      goto LABEL_202;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 1075380276LL, 3147019LL);
    return 1075380276LL;
  }
}
