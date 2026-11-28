/*
 * XREFs of RedoPass @ 0x1C020A604
 * Callers:
 *     NtfsRestartVolume @ 0x1C0171810 (NtfsRestartVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000E9C0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     RtlLongLongAdd @ 0x1C00258A8 (RtlLongLongAdd.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C00619D0 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     NtfsCheckLogRecord @ 0x1C01BEDA4 (NtfsCheckLogRecord.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01C24F0 (NtfsAttachCorruptionSimple.c)
 *     DoAction @ 0x1C0204D20 (DoAction.c)
 *     FindDirtyPage @ 0x1C0208240 (FindDirtyPage.c)
 *     LfsReadLogRecord @ 0x1C024CB68 (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1C024CD80 (LfsReadNextLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C024D24C (LfsTerminateLogQuery.c)
 */

LARGE_INTEGER __fastcall RedoPass(__int64 a1, __int64 a2, LARGE_INTEGER a3, __int64 a4)
{
  __int64 v4; // r13
  LARGE_INTEGER result; // rax
  __int64 v8; // rcx
  char v9; // r12
  unsigned __int16 *v10; // rdi
  __int64 v11; // r14
  __int64 v12; // rsi
  __int64 v13; // r13
  unsigned int v14; // r10d
  unsigned __int16 *v15; // r8
  __int16 v16; // r9
  unsigned __int64 v17; // rcx
  char *v18; // rax
  unsigned __int16 *v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rsi
  unsigned __int64 v22; // rdx
  unsigned int *v23; // r12
  unsigned int v24; // esi
  int v25; // r14d
  BOOL v26; // eax
  int v27; // edx
  int v28; // r8d
  int v29; // r9d
  unsigned __int16 *v30; // r11
  unsigned __int16 v31; // r10
  __int64 v32; // rcx
  unsigned int v33; // r8d
  unsigned int v34; // edx
  unsigned int v35; // r9d
  __int64 v36; // rdi
  PLONGLONG v37; // [rsp+28h] [rbp-130h]
  unsigned int v38; // [rsp+40h] [rbp-118h]
  LARGE_INTEGER Lsn; // [rsp+68h] [rbp-F0h] BYREF
  int v40; // [rsp+70h] [rbp-E8h]
  unsigned int v41; // [rsp+74h] [rbp-E4h]
  __int64 v42; // [rsp+78h] [rbp-E0h]
  __int64 v43; // [rsp+80h] [rbp-D8h]
  int v44[2]; // [rsp+88h] [rbp-D0h] BYREF
  __int64 v45; // [rsp+90h] [rbp-C8h] BYREF
  __int64 v46; // [rsp+98h] [rbp-C0h] BYREF
  ULONG pulResult[2]; // [rsp+A0h] [rbp-B8h] BYREF
  __int64 v48; // [rsp+A8h] [rbp-B0h]
  __int64 v49; // [rsp+B0h] [rbp-A8h]
  __int64 v50; // [rsp+B8h] [rbp-A0h]
  _BYTE v51[56]; // [rsp+C0h] [rbp-98h] BYREF
  int v52; // [rsp+F8h] [rbp-60h]
  unsigned int v53; // [rsp+FCh] [rbp-5Ch]
  int v54; // [rsp+100h] [rbp-58h]
  unsigned __int16 *v55; // [rsp+108h] [rbp-50h]
  char v56; // [rsp+111h] [rbp-47h]
  char v57; // [rsp+168h] [rbp+10h]
  PVOID BcbVoid; // [rsp+170h] [rbp+18h] BYREF
  __int64 v59; // [rsp+178h] [rbp+20h]

  v59 = a4;
  v4 = a4;
  result = a3;
  Lsn = a3;
  v8 = *(_QWORD *)(a2 + 224);
  v42 = v8;
  v48 = v8;
  BcbVoid = 0LL;
  v9 = 0;
  v57 = 0;
  if ( !*(_WORD *)(*(_QWORD *)(a4 + 208) + 4LL) )
    return result;
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))LfsReadLogRecord)(
    v8,
    (LARGE_INTEGER)a3.QuadPart,
    3LL,
    v51,
    a1 + 416);
  do
  {
    v10 = v55;
    if ( v52 == 1 )
    {
      if ( !NtfsCheckLogRecord(
              a2,
              (__int64)v51,
              v55,
              v54,
              v53,
              **(unsigned __int16 **)(a2 + 1256),
              *(_WORD *)(*(_QWORD *)(a2 + 1256) + 6LL),
              (_DWORD *)(a1 + 416)) )
      {
        v59 = 0xE5001E0B23LL;
        NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1968931, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE5001E0B23LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1968931LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968931LL);
      }
      if ( v10[7] )
      {
        v11 = *((_QWORD *)v10 + 3);
        v12 = v10[6];
        if ( FindDirtyPage(v4, v10[6], v11) )
        {
          v13 = v43;
          if ( Lsn.QuadPart < *(_QWORD *)(v43 + 24) )
            goto LABEL_62;
          v14 = *(_DWORD *)(a2 + 4812);
          if ( v14 < 2 )
          {
            v15 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4840) + 208LL);
            v16 = v15[3] & 1;
            if ( v16 )
            {
              if ( !(_WORD)v12 || (unsigned __int16)v12 > v15[1] )
                goto LABEL_71;
            }
            else if ( (unsigned __int16)v12 < 0x18u
                   || (v17 = *v15, (unsigned int)v12 >= (unsigned int)v17 * v15[1] + 24)
                   || (v12 - 24) % v17 )
            {
LABEL_71:
              *(_DWORD *)(a1 + 416) = 75;
              v49 = 0xED001E0B5ELL;
              NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1968990, 0);
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xED001E0B5ELL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1968990LL);
              NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968990LL);
            }
            if ( v16 )
              v18 = (char *)v15 + (int)((v12 - 1) * *v15) + 24;
            else
              v18 = (char *)v15 + v12;
            if ( *(_DWORD *)v18 != -1 )
            {
              *(_DWORD *)(a1 + 416) = 76;
              NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1968999, 0);
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEE001E0B67LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1968999LL);
              NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968999LL);
            }
            if ( !v14 )
            {
              v19 = *(unsigned __int16 **)(a2 + 1024);
              if ( (v19[3] & 1) != 0 )
                v20 = (*((_DWORD *)v18 + 1) - 1) * (unsigned int)*v19 + 24LL;
              else
                v20 = *((unsigned int *)v18 + 1);
              v18 = (char *)v19 + v20;
            }
            v21 = *(_QWORD *)(*((_QWORD *)v18 + 4) + 24LL);
            if ( !v21 )
            {
              *(_DWORD *)(a1 + 416) = 77;
              v42 = 0xEF001E0B7FLL;
              NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1969023, 0);
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEF001E0B7FLL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1969023LL);
              NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1969023LL);
            }
            if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(v21 + 384, v11, (LONGLONG *)v44, 0LL, 0LL, 0LL, 0LL, 0LL, v38)
              || *(_QWORD *)v44 == -1LL )
            {
LABEL_62:
              v4 = v59;
              goto LABEL_63;
            }
            if ( (*(_DWORD *)(v21 + 496) & 1) != 0 && !v9 )
            {
              if ( v10[3] )
              {
                v22 = (((unsigned __int64)v10[10] << 9) + (*((_QWORD *)v10 + 3) << *(_BYTE *)(a2 + 480))) & 0xFFFFFFFFFFC00000uLL;
                *(_QWORD *)(a2 + 1936) = v22;
                if ( v22 )
                  *(_QWORD *)(a2 + 1936) = v22 - 0x400000;
              }
              v57 = 1;
            }
          }
          v23 = 0LL;
          v24 = v10[3];
          if ( !v56 )
            v23 = (unsigned int *)((char *)v10 + v10[2]);
          v25 = v10[3];
          v40 = v25;
          v26 = EvaluateCurrentState((_DWORD **)&g_Feature_2992614714_62376434_FeatureDescriptorDetails);
          v30 = 0LL;
          if ( v26 )
          {
            if ( (int)RtlLongLongAdd(*((_QWORD *)v10 + 3), v10[7], (unsigned __int64 *)&v45) < 0
              || (int)RtlLongLongAdd(*(_QWORD *)(v13 + 16), *(unsigned int *)(v13 + 12), (unsigned __int64 *)&v46) < 0
              || v45 > v46 )
            {
              *(_DWORD *)(a1 + 416) = 70;
              v50 = 0x28C001E0C0FLL;
              NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1969167, (int)v30);
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x28C001E0C0FLL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1969167LL);
              NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1969167LL);
            }
          }
          else
          {
            v31 = v10[7];
            v32 = *((_QWORD *)v10 + 3) + v31;
            if ( v32 > *(_QWORD *)(v13 + 16) + *(unsigned int *)(v13 + 12) )
            {
              MicrosoftTelemetryAssertTriggeredNoArgsKM(v32, v27, v28, v29);
              v31 = v10[7];
              v30 = 0LL;
            }
          }
          v33 = v31;
          while ( 1 )
          {
            v41 = v33;
            if ( !v33 )
              break;
            v34 = v10[8] + v10[9] + (v10[10] << 9);
            if ( *(unsigned __int16 **)(v13 + 8 * (*((_QWORD *)v10 + 3) + v33 - *(_QWORD *)(v13 + 16)) + 24) != v30 )
              break;
            if ( !v25 )
              v25 = 1;
            v40 = v25;
            v35 = --v33 << *(_DWORD *)(a2 + 480);
            if ( v34 + v24 > v35 )
            {
              if ( v34 < v35 )
                v24 = v35 - v34;
              else
                v24 = (unsigned int)v30;
            }
          }
          if ( !v24 && v25 )
          {
            v9 = v57;
            v4 = v59;
          }
          else
          {
            LODWORD(v37) = v24;
            DoAction(
              a1,
              a2,
              (__int64)v10,
              *v10,
              v23,
              (size_t)v37,
              v54,
              &Lsn,
              v30,
              (__int64)&BcbVoid,
              (__int64)pulResult);
            if ( *(_QWORD *)pulResult )
              **(_QWORD **)pulResult = Lsn.QuadPart;
            if ( BcbVoid )
            {
              CcSetDirtyPinnedData(BcbVoid, &Lsn);
              if ( BcbVoid )
              {
                CcUnpinData(BcbVoid);
                BcbVoid = 0LL;
              }
            }
            v9 = v57;
            v4 = v59;
          }
        }
      }
    }
LABEL_63:
    v36 = v42;
  }
  while ( (unsigned __int8)LfsReadNextLogRecord(v42, v51, &Lsn, a1 + 416) );
  if ( BcbVoid )
  {
    CcUnpinData(BcbVoid);
    BcbVoid = 0LL;
  }
  return (LARGE_INTEGER)LfsTerminateLogQuery(v36, v51);
}
