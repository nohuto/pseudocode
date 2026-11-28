/*
 * XREFs of NtfsFsdClose @ 0x1C0119F60
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x1C00087F8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C000ABE8 (NtfsExceptionFilter.c)
 *     NtfsDecrementCloseCounts @ 0x1C0018900 (NtfsDecrementCloseCounts.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C001A510 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A820 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A8B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C001A9C0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsQueueClose @ 0x1C0022EE0 (NtfsQueueClose.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsCommonClose @ 0x1C0110860 (NtfsCommonClose.c)
 *     NtfsDeleteCcb @ 0x1C0159288 (NtfsDeleteCcb.c)
 *     TxfCheckForFloaterDelete @ 0x1C015936C (TxfCheckForFloaterDelete.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0159C14 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdClose(__int64 a1, _IRP *a2)
{
  __int64 v2; // r13
  int v4; // r14d
  __int64 v5; // rsi
  __int64 v6; // rbx
  __int64 v7; // r15
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // r8
  char v11; // r12
  __int64 v12; // rsi
  int v13; // ecx
  char v14; // di
  _SLIST_ENTRY *v15; // rsi
  __int64 v16; // r13
  __int64 v17; // r14
  __int64 v18; // rdx
  _SLIST_ENTRY *Next; // rcx
  PSLIST_ENTRY v20; // rdi
  unsigned int v21; // ebx
  bool v22; // sf
  int v23; // eax
  char v25; // r14
  __int64 v26; // r13
  PIRP TopLevelIrp; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  int v30; // eax
  int v31; // [rsp+50h] [rbp-B8h]
  __int64 v32; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v33; // [rsp+60h] [rbp-A8h]
  __int64 v34; // [rsp+68h] [rbp-A0h]
  _SLIST_ENTRY *v35; // [rsp+70h] [rbp-98h] BYREF
  __int64 v36; // [rsp+78h] [rbp-90h]
  ULONG_PTR v37; // [rsp+80h] [rbp-88h]
  __int64 v38; // [rsp+88h] [rbp-80h]
  PKTHREAD CurrentThread; // [rsp+90h] [rbp-78h]
  _BYTE v40[104]; // [rsp+A0h] [rbp-68h] BYREF
  _SLIST_ENTRY *v41; // [rsp+110h] [rbp+8h]
  _IRP *v42; // [rsp+118h] [rbp+10h]
  int v43; // [rsp+128h] [rbp+20h]

  v42 = a2;
  v2 = (__int64)a2;
  memset(v40, 0, 0x28uLL);
  v4 = 0;
  v5 = 0LL;
  v32 = 0LL;
  if ( *(_WORD *)(a1 + 2) != 336 )
  {
    v6 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 48LL);
    v38 = v6;
    v7 = *(_QWORD *)(v6 + 24);
    v33 = v7;
    if ( v7 )
    {
      v36 = *(_QWORD *)(v7 + 176);
      v8 = *(_QWORD *)(v6 + 32);
      v35 = (_SLIST_ENTRY *)v8;
      v34 = *(_QWORD *)(v7 + 168);
      if ( !v8 )
      {
        v43 = 5;
        goto LABEL_5;
      }
      v43 = *(unsigned __int8 *)(v8 + 88);
      if ( v43 != 1 )
      {
LABEL_5:
        v9 = v36;
        v10 = *(_QWORD *)(v36 + 216);
        if ( v6 != v10 )
        {
          KeEnterCriticalRegion();
          v11 = *(_WORD *)(v6 + 75) == 0;
          LOBYTE(v41) = v11;
          if ( v8 )
          {
            v12 = v34;
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v34 + 104) + 8LL));
            if ( (*(_DWORD *)(v8 + 4) & 0x80000) == 0 )
              _InterlockedOr((volatile signed __int32 *)(v8 + 4), 0x80000u);
            LOBYTE(v41) = v11;
            if ( (*(_DWORD *)(v34 + 4) & 0x40000000) != 0 )
            {
              v11 = 0;
              LOBYTE(v41) = 0;
            }
            if ( (*(_DWORD *)(v8 + 4) & 0x10000000) != 0 )
            {
              if ( (*(_DWORD *)(v8 + 4) & 0x4000) == 0 )
                _InterlockedOr((volatile signed __int32 *)(v8 + 4), 0x4000u);
              *(_QWORD *)(v6 + 96) = 0LL;
              *(_DWORD *)(v6 + 88) = 0;
            }
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v12 + 104) + 8LL));
            v2 = (__int64)v42;
            v4 = 0;
            v5 = v32;
            v8 = (__int64)v35;
            v7 = v33;
          }
          v37 = NtfsInitializeTopLevelIrp((ULONG_PTR)v40, 0, 0);
          v13 = *(_DWORD *)(v34 + 4);
          v14 = (v13 & 4) != 0 || v43 == 5 || v8 && ((*(_DWORD *)(v8 + 8) & 4) != 0 || (v13 & 0x40000000) != 0);
          if ( *(_QWORD *)(v6 + 96) && !*(_WORD *)(v6 + 88) )
            *(_WORD *)(v6 + 88) = 1;
          if ( (*(_DWORD *)(v6 + 80) & 0x4000) == 0 )
          {
            if ( (v30 = *(_DWORD *)(v7 + 240), v30 == 128) && *(_WORD *)v7 == 1797
              || v30 == 160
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
              goto LABEL_29;
            }
            v4 = NtfsInitializeIrpContextInternal(v2, 0, 0, (unsigned __int64 *)&v32);
            v31 = v4;
            if ( v4 >= 0 )
              break;
            _InterlockedIncrement(&NtfsFailedCloseIrpContextAllocations);
            v15 = v35;
            TxfCheckForFloaterDelete(*(_QWORD *)(v6 + 40), v33, v35);
            if ( v15 )
            {
              v16 = *((_QWORD *)&v15[4].Next + 1);
              v17 = v34;
              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v34 + 104) + 8LL));
              if ( *((_QWORD *)&v15[4].Next + 1) )
              {
                v18 = *((_QWORD *)&v15[3].Next + 1);
                Next = v15[4].Next;
                if ( *(_SLIST_ENTRY **)(v18 + 8) != (_SLIST_ENTRY *)(&v15[3].Next + 1)
                  || Next->Next != (_SLIST_ENTRY *)(&v15[3].Next + 1) )
                {
                  __fastfail(3u);
                }
                Next->Next = (_SLIST_ENTRY *)v18;
                *(_QWORD *)(v18 + 8) = Next;
                *((_QWORD *)&v15[4].Next + 1) = 0LL;
              }
              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v17 + 104) + 8LL));
              NtfsDeleteCcb(v17, &v35);
            }
            else
            {
              v16 = 0LL;
            }
            NtfsDecrementCloseCounts(0, v33, v16, v14, v11, 1, 0LL);
            v4 = v31;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v31, 524659LL);
            NtfsExtendedCompleteRequestInternal(0LL, v42, v31, v42 != 0LL, 0);
            v2 = 0LL;
            v42 = 0LL;
            v5 = v32;
            if ( v31 != -1073741608 && v31 != -1073741432 )
              goto LABEL_59;
            v7 = v33;
          }
          v5 = v32;
          NtfsUpdateIrpContextWithTopLevel(v32, v37);
          if ( v5 == *(_QWORD *)(v5 + 136) && *(_BYTE *)IoGetTopLevelIrp() )
          {
            if ( IoGetCurrentProcess() != (PEPROCESS)qword_1C008F0D0 )
            {
              *(_DWORD *)(v5 + 8) |= 1u;
              goto LABEL_29;
            }
            CurrentThread = KeGetCurrentThread();
            if ( KeQueryPriorityThread(CurrentThread) < 16 )
            {
              v5 = v32;
              v7 = v33;
              goto LABEL_29;
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 259LL, 524702LL);
            v4 = 259;
            v31 = 259;
            v5 = v32;
          }
          else
          {
            if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 104LL) + 64LL))
              && !*(_DWORD *)(*(_QWORD *)(v5 + 136) + 16LL) )
            {
LABEL_29:
              NtfsPreRequestProcessingExtend(v5, v4);
              if ( (*(_DWORD *)(v7 + 184) & 0x200000) == 0 || *(_DWORD *)(*(_QWORD *)(v7 + 168) + 260LL) )
              {
                v4 = NtfsCommonClose(v5, v7, v34, v36, (__int64 *)&v35, *(_QWORD *)(v6 + 40), v43, v11, 0);
                v31 = v4;
              }
              else
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 259LL, 524745LL);
                v4 = 259;
                v31 = 259;
                v5 = v32;
              }
              goto LABEL_59;
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 259LL, 524717LL);
            v4 = 259;
            v31 = 259;
            v5 = v32;
          }
LABEL_59:
          if ( v4 == 259 )
          {
            ++dword_1C0094054;
            v20 = ExpInterlockedPopEntrySList(&NtfsCloseEntryLookasideList);
            if ( !v20 )
            {
              ++dword_1C0094058;
              v20 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C0094070)(
                                    (unsigned int)dword_1C0094064,
                                    (unsigned int)dword_1C009406C,
                                    (unsigned int)dword_1C0094068);
            }
            if ( !v20 )
            {
              _InterlockedIncrement(&NtfsFailedCloseEntryAllocations);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 524792LL);
              v31 = -1073741670;
              v5 = v32;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(v32, 3221225626LL, 524793LL);
              NtfsExtendedCompleteRequestInternal(v5, 0LL, -1073741670, 1u, 1);
              v4 = -1073741670;
            }
          }
          else
          {
            v20 = v41;
          }
          if ( v4 == 259 )
          {
            v25 = 0;
            v26 = *(_QWORD *)(v6 + 40);
            if ( (*(_DWORD *)(v5 + 8) & 0x100000) != 0 )
            {
              TopLevelIrp = IoGetTopLevelIrp();
              *((_QWORD *)TopLevelIrp + 4) = 0LL;
              if ( !*((_BYTE *)TopLevelIrp + 2) )
              {
                *((_DWORD *)TopLevelIrp + 1) = 0;
                IoSetTopLevelIrp(*((PIRP *)TopLevelIrp + 3));
              }
              *(_DWORD *)(v5 + 8) &= ~0x100000u;
            }
            *(_QWORD *)(v6 + 24) = 0LL;
            *(_QWORD *)(v6 + 32) = 0LL;
            *(_QWORD *)(v6 + 40) = 0LL;
            *(_DWORD *)(v5 + 4) |= 0x400u;
            NtfsExtendedCompleteRequestInternal(v32, v42, 0, v42 != 0LL, 1);
            memset(v20, 0, 0x58uLL);
            *((_QWORD *)&v20->Next + 1) = v20;
            v20->Next = v20;
            *((_QWORD *)&v20[1].Next + 1) = v20 + 1;
            v20[1].Next = v20 + 1;
            v28 = v33;
            *((_QWORD *)&v20[3].Next + 1) = v33;
            v29 = (__int64)v35;
            v20[4].Next = v35;
            *((_QWORD *)&v20[4].Next + 1) = v26;
            LOBYTE(v20[5].Next) = v43;
            if ( v29 )
            {
              if ( !v11 )
              {
                *(_WORD *)(v6 + 75) = 0;
                _InterlockedIncrement((volatile signed __int32 *)(v36 + 264));
                v28 = v33;
              }
              BYTE1(v20[5].Next) = 1;
            }
            if ( (*(_DWORD *)(v28 + 184) & 0x200000) != 0 )
            {
              _InterlockedAnd((volatile signed __int32 *)(v28 + 184), 0xFFDFFFFF);
              if ( !*(_DWORD *)(*(_QWORD *)(v33 + 168) + 260LL) )
              {
                v25 = 1;
                if ( (*(_WORD *)(v33 + 444) & 0x80FF) != 0 )
                  v25 = (*(_BYTE *)(v33 + 4) & 0x20) == 0;
              }
            }
            NtfsQueueClose(v32, (__int64)v20, v25);
            NtfsExtendedCompleteRequestInternal(v32, 0LL, 0, 1u, 1);
            v21 = 0;
            goto LABEL_69;
          }
          if ( !v4 )
          {
            *(_QWORD *)(v6 + 24) = 0LL;
            *(_QWORD *)(v6 + 32) = 0LL;
            *(_QWORD *)(v6 + 40) = 0LL;
          }
          v21 = v31;
          if ( NtfsStatusDebugFlags )
          {
            v22 = v31 < 0;
            if ( !v31 )
              goto LABEL_66;
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v31, 524949LL);
          }
          v22 = v31 < 0;
LABEL_66:
          v23 = !v22;
          NtfsExtendedCompleteRequestInternal(0LL, v42, v31, v42 != 0LL, v23);
LABEL_69:
          KeLeaveCriticalRegion();
          return v21;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(v10 + 24) + 184LL) & 0x4000) == 0 )
        {
          *(_WORD *)(v10 + 90) = 0;
          *(_WORD *)(*(_QWORD *)(v9 + 216) + 88LL) = 0;
          *(_QWORD *)(*(_QWORD *)(v9 + 216) + 96LL) = 0LL;
        }
        *(_QWORD *)(v9 + 216) = 0LL;
      }
    }
    NtfsExtendedCompleteRequestInternal(0LL, v42, 0, 1u, 1);
    return 0LL;
  }
  *(_DWORD *)(v2 + 48) = 0;
  *(_QWORD *)(v2 + 56) = 1LL;
  IofCompleteRequest((PIRP)v2, 1);
  return 0LL;
}
