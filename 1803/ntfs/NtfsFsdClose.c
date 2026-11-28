/*
 * XREFs of NtfsFsdClose @ 0x1C00FD9D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsQueueClose @ 0x1C0001500 (NtfsQueueClose.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C0019FC0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A2D0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C001A370 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecrementCloseCounts @ 0x1C001BC90 (NtfsDecrementCloseCounts.c)
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EA2C (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsCommonClose @ 0x1C0105F00 (NtfsCommonClose.c)
 *     NtfsDeleteCcb @ 0x1C0138CEC (NtfsDeleteCcb.c)
 *     TxfCheckForFloaterDelete @ 0x1C0138DEC (TxfCheckForFloaterDelete.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01D8BB8 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdClose(__int64 a1, __int64 a2)
{
  __int64 v2; // r13
  int v4; // r15d
  _SLIST_ENTRY **v5; // rsi
  __int64 v6; // rbx
  __int64 v7; // r14
  _SLIST_ENTRY *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rsi
  int v12; // ecx
  char v13; // di
  __int64 v14; // r9
  int v15; // ecx
  _SLIST_ENTRY *v16; // rsi
  __int64 v17; // r13
  __int64 v18; // r15
  __int64 v19; // r14
  __int64 v20; // rdx
  _SLIST_ENTRY *Next; // rcx
  __int64 v22; // r9
  unsigned int v23; // edi
  bool v24; // sf
  char v26; // r15
  _SLIST_ENTRY *v27; // r13
  PIRP TopLevelIrp; // rax
  _SLIST_ENTRY **v29; // r14
  __int64 v30; // rcx
  _SLIST_ENTRY *v31; // rax
  int v32; // eax
  int v33; // [rsp+50h] [rbp-B8h]
  _SLIST_ENTRY **v34; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v35; // [rsp+60h] [rbp-A8h]
  __int64 v36; // [rsp+68h] [rbp-A0h]
  _SLIST_ENTRY *v37; // [rsp+70h] [rbp-98h] BYREF
  __int64 v38; // [rsp+78h] [rbp-90h]
  ULONG_PTR v39; // [rsp+80h] [rbp-88h]
  __int64 v40; // [rsp+88h] [rbp-80h]
  PKTHREAD CurrentThread; // [rsp+90h] [rbp-78h]
  _BYTE v42[104]; // [rsp+A0h] [rbp-68h] BYREF
  char v43; // [rsp+110h] [rbp+8h]
  __int64 v44; // [rsp+118h] [rbp+10h]
  int v45; // [rsp+128h] [rbp+20h]

  v44 = a2;
  v2 = a2;
  memset(v42, 0, 0x28uLL);
  v4 = 0;
  v5 = 0LL;
  v34 = 0LL;
  if ( *(_WORD *)(a1 + 2) != 336 )
  {
    v6 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 48LL);
    v40 = v6;
    v7 = *(_QWORD *)(v6 + 24);
    v35 = v7;
    if ( v7 )
    {
      v38 = *(_QWORD *)(v7 + 176);
      v8 = *(_SLIST_ENTRY **)(v6 + 32);
      v37 = v8;
      v36 = *(_QWORD *)(v7 + 168);
      if ( !v8 )
      {
        v45 = 5;
        goto LABEL_5;
      }
      v45 = *((unsigned __int8 *)&v8[5].Next + 8);
      if ( v45 != 1 )
      {
LABEL_5:
        v9 = v38;
        v10 = *(_QWORD *)(v38 + 208);
        if ( v6 != v10 )
        {
          KeEnterCriticalRegion();
          v43 = *(_WORD *)(v6 + 75) == 0;
          if ( v8 )
          {
            v11 = v36;
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v36 + 96) + 8LL));
            _InterlockedOr((volatile signed __int32 *)&v8->Next + 1, 0x80000u);
            if ( (*(_DWORD *)(v36 + 4) & 0x40000000) != 0 )
              v43 = 0;
            if ( (HIDWORD(v8->Next) & 0x10000000) != 0 )
            {
              _InterlockedOr((volatile signed __int32 *)&v8->Next + 1, 0x4000u);
              *(_QWORD *)(v6 + 96) = 0LL;
              *(_DWORD *)(v6 + 88) = 0;
            }
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v11 + 96) + 8LL));
            v2 = v44;
            v4 = 0;
            v5 = v34;
            v8 = v37;
            v7 = v35;
          }
          v39 = NtfsInitializeTopLevelIrp((__int64)v42, 0, 0);
          v12 = *(_DWORD *)(v36 + 4);
          v13 = (v12 & 4) != 0 || v45 == 5 || v8 && ((*(_DWORD *)(&v8->Next + 1) & 4) != 0 || (v12 & 0x40000000) != 0);
          if ( *(_QWORD *)(v6 + 96) && !*(_WORD *)(v6 + 88) )
            *(_WORD *)(v6 + 88) = 1;
          if ( (*(_DWORD *)(v6 + 80) & 0x4000) == 0 )
          {
            if ( (v32 = *(_DWORD *)(v7 + 240), v32 == 128) && *(_WORD *)v7 == 1797
              || v32 == 160
              && *(_WORD *)(v7 + 248) == 8
              && **(_QWORD **)(v7 + 256) == *(_QWORD *)L"$I30"
              && (unsigned __int16)(*(_WORD *)v7 - 1795) <= 1u )
            {
              FsRtlCheckOplockEx((POPLOCK)(v7 + 88), (PIRP)v2, 0, 0LL, 0LL, 0LL);
            }
          }
          while ( 1 )
          {
            if ( v5 )
            {
              if ( v4 == -1073741432 )
                NtfsCheckpointForLogFileFull(v5);
              goto LABEL_28;
            }
            v4 = NtfsInitializeIrpContext(v2, 0, 0, &v34);
            v33 = v4;
            if ( v4 >= 0 )
              break;
            _InterlockedIncrement(&NtfsFailedCloseIrpContextAllocations);
            v16 = v37;
            v17 = v35;
            TxfCheckForFloaterDelete(*(_QWORD *)(v6 + 40), v35, v37);
            if ( v16 )
            {
              v18 = *((_QWORD *)&v16[4].Next + 1);
              v19 = v36;
              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v36 + 96) + 8LL));
              if ( *((_QWORD *)&v16[4].Next + 1) )
              {
                v20 = *((_QWORD *)&v16[3].Next + 1);
                Next = v16[4].Next;
                if ( *(_SLIST_ENTRY **)(v20 + 8) != (_SLIST_ENTRY *)(&v16[3].Next + 1)
                  || Next->Next != (_SLIST_ENTRY *)(&v16[3].Next + 1) )
                {
                  __fastfail(3u);
                }
                Next->Next = (_SLIST_ENTRY *)v20;
                *(_QWORD *)(v20 + 8) = Next;
                *((_QWORD *)&v16[4].Next + 1) = 0LL;
              }
              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v19 + 96) + 8LL));
              NtfsDeleteCcb(v19, &v37);
            }
            else
            {
              LODWORD(v18) = 0;
            }
            NtfsDecrementCloseCounts(0, v17, v18, v13, v43, 1, 0LL);
            v4 = v33;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v33, 524653LL);
            LOBYTE(v22) = v44 != 0;
            NtfsExtendedCompleteRequestInternal(0LL, v44, v33, v22, 0);
            v2 = 0LL;
            v44 = 0LL;
            v5 = v34;
            v15 = 1;
            if ( v33 != -1073741608 && v33 != -1073741432 )
              goto LABEL_59;
            v7 = v35;
          }
          v5 = v34;
          NtfsUpdateIrpContextWithTopLevel((__int64)v34, v39);
          if ( v5 == (_SLIST_ENTRY **)v5[13] && *(_BYTE *)IoGetTopLevelIrp() )
          {
            if ( IoGetCurrentProcess() != (PEPROCESS)qword_1C0087090 )
            {
              *((_DWORD *)v5 + 2) |= 1u;
              goto LABEL_28;
            }
            CurrentThread = KeGetCurrentThread();
            if ( KeQueryPriorityThread(CurrentThread) < 16 )
            {
              v5 = v34;
              v7 = v35;
LABEL_28:
              NtfsPreRequestProcessingExtend((__int64)v5, v4);
              if ( (*(_DWORD *)(v7 + 184) & 0x200000) == 0 || *(_DWORD *)(*(_QWORD *)(v7 + 168) + 252LL) )
              {
                v4 = NtfsCommonClose((_DWORD)v5, v7, v36, v38, (__int64)&v37, *(_QWORD *)(v6 + 40), v45, v43, 0);
                v33 = v4;
              }
              else
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 259LL, 524739LL);
                v4 = 259;
                v33 = 259;
                v5 = v34;
              }
              v15 = 1;
              goto LABEL_59;
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 259LL, 524696LL);
            v4 = 259;
            v33 = 259;
            v5 = v34;
            v15 = 1;
          }
          else
          {
            if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 96LL) + 64LL))
              && !HIDWORD(v5[13][1].Next) )
            {
              goto LABEL_28;
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 259LL, 524711LL);
            v4 = 259;
            v33 = 259;
            v5 = v34;
            v15 = 1;
          }
LABEL_59:
          if ( v4 == 259 )
          {
            v26 = 0;
            v27 = *(_SLIST_ENTRY **)(v6 + 40);
            if ( ((_DWORD)v5[1] & 0x100000) != 0 )
            {
              TopLevelIrp = IoGetTopLevelIrp();
              *((_QWORD *)TopLevelIrp + 4) = 0LL;
              if ( !*((_BYTE *)TopLevelIrp + 3) )
              {
                *((_DWORD *)TopLevelIrp + 1) = 0;
                IoSetTopLevelIrp(*((PIRP *)TopLevelIrp + 3));
              }
              *((_DWORD *)v5 + 2) &= ~0x100000u;
            }
            *(_QWORD *)(v6 + 24) = 0LL;
            *(_QWORD *)(v6 + 32) = 0LL;
            *(_QWORD *)(v6 + 40) = 0LL;
            *((_DWORD *)v5 + 1) |= 0x400u;
            v29 = v34;
            LOBYTE(v14) = v44 != 0;
            NtfsExtendedCompleteRequestInternal((__int64)v34, v44, 0, v14, 1);
            v23 = 0;
            v30 = v35;
            v29[9] = (_SLIST_ENTRY *)v35;
            v31 = v37;
            v29[21] = v37;
            v29[23] = v27;
            *((_DWORD *)v29 + 6) = v45;
            if ( v31 )
            {
              if ( !v43 )
              {
                *(_WORD *)(v6 + 75) = 0;
                _InterlockedIncrement((volatile signed __int32 *)(v38 + 256));
                v23 = 0;
                v29 = v34;
                v30 = v35;
              }
              *((_DWORD *)v5 + 2) |= 0x4000u;
            }
            if ( (*(_DWORD *)(v30 + 184) & 0x200000) != 0 )
            {
              _InterlockedAnd((volatile signed __int32 *)(v30 + 184), 0xFFDFFFFF);
              if ( !*(_DWORD *)(*(_QWORD *)(v35 + 168) + 252LL) )
              {
                v26 = 1;
                if ( (*(_WORD *)(v35 + 444) & 0x80FF) != 0 )
                  v26 = (*(_BYTE *)(v35 + 4) & 0x20) == 0;
              }
              v29 = v34;
              v23 = 0;
            }
            NtfsQueueClose((__int64)v29, v26);
            goto LABEL_67;
          }
          if ( !v4 )
          {
            *(_QWORD *)(v6 + 24) = 0LL;
            *(_QWORD *)(v6 + 32) = 0LL;
            *(_QWORD *)(v6 + 40) = 0LL;
          }
          v23 = v33;
          if ( NtfsStatusDebugFlags )
          {
            v24 = v33 < 0;
            if ( !v33 )
              goto LABEL_64;
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v33, 524915LL);
            v15 = 1;
          }
          v24 = v33 < 0;
LABEL_64:
          if ( v24 )
            v15 = 0;
          LOBYTE(v14) = v44 != 0;
          NtfsExtendedCompleteRequestInternal(0LL, v44, v33, v14, v15);
LABEL_67:
          KeLeaveCriticalRegion();
          return v23;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(v10 + 24) + 184LL) & 0x4000) == 0 )
        {
          *(_WORD *)(v10 + 90) = 0;
          *(_WORD *)(*(_QWORD *)(v9 + 208) + 88LL) = 0;
          *(_QWORD *)(*(_QWORD *)(v9 + 208) + 96LL) = 0LL;
        }
        *(_QWORD *)(v9 + 208) = 0LL;
      }
    }
    NtfsExtendedCompleteRequestInternal(0LL, v44, 0, 1LL, 1);
    return 0LL;
  }
  *(_DWORD *)(v2 + 48) = 0;
  *(_QWORD *)(v2 + 56) = 1LL;
  IofCompleteRequest((PIRP)v2, 1);
  return 0LL;
}
