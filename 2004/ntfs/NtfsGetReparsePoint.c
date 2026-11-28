/*
 * XREFs of NtfsGetReparsePoint @ 0x1C0133CDC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01323B0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0003720 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C0005850 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     TxfDereferenceForDefaultReader @ 0x1C0048460 (TxfDereferenceForDefaultReader.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     TxfUseCurrentFileInfo @ 0x1C00D57DC (TxfUseCurrentFileInfo.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00E1B20 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsMapAttributeValue @ 0x1C012E75C (NtfsMapAttributeValue.c)
 *     NtfsAcquireSharedVcb @ 0x1C01306F0 (NtfsAcquireSharedVcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfGetTransFileInfo @ 0x1C0259958 (TxfGetTransFileInfo.c)
 */

__int64 __fastcall NtfsGetReparsePoint(__int64 a1, _QWORD *a2)
{
  int v4; // edi
  __int64 v5; // r9
  __int64 v6; // r15
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rbx
  int v10; // eax
  int v11; // eax
  __int64 v12; // rcx
  PVOID v13; // r13
  __int64 v14; // r8
  _QWORD *v15; // r15
  int v16; // eax
  int v17; // eax
  signed int v18; // eax
  _DWORD *v19; // rbx
  size_t v20; // rbx
  __int64 v21; // r8
  __int64 v22; // rbx
  unsigned int v23; // ebx
  bool v24; // sf
  unsigned __int64 v25; // rdx
  __int64 v27; // r8
  __int64 v28; // r8
  __int64 BugCheckOnFailure; // [rsp+20h] [rbp-128h]
  char v30; // [rsp+50h] [rbp-F8h]
  char v31; // [rsp+51h] [rbp-F7h]
  char v32; // [rsp+52h] [rbp-F6h]
  char v33; // [rsp+53h] [rbp-F5h]
  int v34; // [rsp+54h] [rbp-F4h]
  __int64 v35; // [rsp+58h] [rbp-F0h]
  int v36; // [rsp+60h] [rbp-E8h]
  __int64 v37; // [rsp+68h] [rbp-E0h]
  __int64 v38; // [rsp+70h] [rbp-D8h]
  PVOID Bcb; // [rsp+78h] [rbp-D0h] BYREF
  int v40; // [rsp+80h] [rbp-C8h] BYREF
  ULONG v41; // [rsp+84h] [rbp-C4h]
  _DWORD *v42; // [rsp+88h] [rbp-C0h]
  PREPARSE_DATA_BUFFER ReparseBuffer; // [rsp+90h] [rbp-B8h] BYREF
  _DWORD *v44; // [rsp+98h] [rbp-B0h]
  __int64 v45; // [rsp+A0h] [rbp-A8h]
  _QWORD v46[19]; // [rsp+B0h] [rbp-98h] BYREF
  ULONG BufferLength; // [rsp+160h] [rbp+18h] BYREF
  __int64 v49; // [rsp+168h] [rbp+20h] BYREF

  v4 = 0;
  v37 = 0LL;
  v35 = 0LL;
  v44 = 0LL;
  Bcb = 0LL;
  v31 = 0;
  memset(v46, 0, 0x58uLL);
  BufferLength = 0;
  ReparseBuffer = 0LL;
  v33 = 0;
  v32 = 0;
  v30 = 0;
  v36 = 0;
  v6 = a2[23];
  v7 = *(_QWORD *)(v6 + 48);
  v8 = *(_QWORD *)(v7 + 24);
  v49 = v8;
  if ( v8 )
  {
    v37 = *(_QWORD *)(v8 + 176);
    v9 = *(_QWORD *)(v7 + 32);
    v38 = v9;
    v35 = *(_QWORD *)(v8 + 168);
    v10 = *(_DWORD *)(v37 + 4);
    if ( (v10 & 1) == 0 && (!v9 || *(_BYTE *)(v9 + 88) != 4 || (v10 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( !v9 )
      goto LABEL_97;
    v11 = *(unsigned __int8 *)(v9 + 88);
  }
  else
  {
    v38 = 0LL;
    v11 = 1;
  }
  if ( (unsigned int)(v11 - 2) > 1 )
  {
LABEL_97:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4130520LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_106;
    v27 = 4130526LL;
    goto LABEL_105;
  }
  if ( v38 && (*(_DWORD *)(v38 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 4130538LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v5, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4130539LL);
    return 3221225485LL;
  }
  if ( *(_BYTE *)(v37 + 778) < 2u )
  {
    v23 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 4130553LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_130;
    v28 = 4130559LL;
    goto LABEL_129;
  }
  v12 = *(unsigned int *)(v6 + 8);
  v41 = *(_DWORD *)(v6 + 8);
  if ( !*(_DWORD *)(v6 + 16) )
  {
    v13 = (PVOID)a2[3];
    if ( v13 )
      goto LABEL_11;
    v12 = a2[1];
    if ( v12 )
    {
      if ( (*(_BYTE *)(v12 + 10) & 5) != 0 )
        v13 = *(PVOID *)(v12 + 24);
      else
        v13 = MmMapLockedPagesSpecifyCache((PMDL)v12, 0, MmCached, 0LL, 0, 0x40000010u);
      if ( !v13 )
      {
        v23 = -1073741670;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 4130605LL);
        LOBYTE(v5) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741670, v5, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 4130606LL);
        return v23;
      }
LABEL_11:
      a2[7] = 0LL;
      *(_DWORD *)(a1 + 12) |= 1u;
      v45 = v35 + 320;
      if ( !*(_QWORD *)(v35 + 320) && (*(_DWORD *)(v35 + 4) & 8) != 0 && (*(_DWORD *)(v35 + 176) & 0x400) == 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v14 = 4130657LL;
LABEL_16:
          NtfsStatusTraceAndDebugInternal(0LL, 3221226101LL, v14);
          goto LABEL_17;
        }
        goto LABEL_17;
      }
      NtfsAcquireSharedVcb(a1, v37, 1);
      v30 = 1;
      NtfsAcquireSharedFcb(a1, v35, v49, 0);
      v33 = 1;
      if ( *(int *)(v38 + 4) >= 0 )
      {
        v34 = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v6 + 48), 0, 0, BugCheckOnFailure);
        if ( v34 < 0 )
          goto LABEL_18;
        v12 = *(_QWORD *)(v38 + 80);
        if ( !v12 || (*(_DWORD *)(v12 + 4) & 2) == 0 || (v16 = 1, !*(_DWORD *)(v12 + 36)) )
          v16 = 0;
        v36 = v16;
      }
      v17 = *(_DWORD *)(v49 + 496);
      if ( (v17 & 0x10000) != 0 )
        v18 = -1073741202;
      else
        v18 = (v17 & 0x1000000) != 0 ? 0xC0000008 : 0;
      v34 = v18;
      if ( v18 < 0 )
      {
        if ( NtfsStatusDebugFlags && (unsigned int)(v18 + 2147483643) > 1 )
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v18, 4130693LL);
        goto LABEL_18;
      }
      v12 = *(unsigned int *)(v35 + 4);
      if ( (v12 & 1) == 0 )
      {
        v19 = (_DWORD *)v35;
        if ( TxfUseCurrentFileInfo(a1, v35, 0, 0LL) )
        {
          NtfsReleaseVcb(a1, v37);
          v30 = 0;
          v42 = (_DWORD *)v35;
          goto LABEL_30;
        }
        LODWORD(v49) = 0;
        v40 = 0;
        TxfGetTransFileInfo(v35, &v49, &v40);
        if ( (v49 & 0x400) == 0 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_17;
          v14 = 4130731LL;
          goto LABEL_16;
        }
        v22 = *(_QWORD *)(*(_QWORD *)v45 + 48LL);
        if ( v22 && (v19 = *(_DWORD **)(v22 + 8)) != 0LL && (v19[44] & 0x400) != 0 )
        {
          v44 = v19;
          NtfsAcquireSharedFcb(a1, (__int64)v19, 0LL, 0);
          v32 = 1;
          v42 = v19;
          if ( (v19[1] & 1) != 0 )
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_49;
            v21 = 4130764LL;
            goto LABEL_48;
          }
        }
        else
        {
          v19 = (_DWORD *)v35;
          v42 = (_DWORD *)v35;
          NtfsReleaseVcb(a1, v37);
          v30 = 0;
        }
LABEL_30:
        v31 = 1;
        if ( NtfsLookupInFileRecord(a1, (__int64)v19, v19 + 2, 0xC0u, 0LL, 0LL, 0, 0LL, 0, (__int64)v46) )
        {
          NtfsMapAttributeValue(a1, (int)v19, (PVOID *)&ReparseBuffer, &BufferLength, &Bcb, v46);
          v20 = BufferLength;
          v34 = FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer);
          if ( v34 >= 0 )
          {
            v12 = v41;
            if ( (unsigned int)v20 > v41 )
            {
              if ( v41 < 0x1C )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 4130893LL);
                v34 = -1073741789;
                goto LABEL_18;
              }
              v34 = -2147483643;
              v20 = v41;
              BufferLength = v41;
            }
            memmove(v13, ReparseBuffer, v20);
            v15 = a2;
            a2[7] = v20;
LABEL_66:
            if ( v31 )
              NtfsCleanupAttributeContext(v12, v46);
            if ( v36 )
              TxfDereferenceForDefaultReader(v38);
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
            if ( v32 )
              NtfsReleaseFcbEx(a1, (__int64)v44, 0);
            if ( v33 )
              NtfsReleaseFcbEx(a1, v35, 0);
            if ( v30 )
              NtfsReleaseVcb(a1, v37);
            v23 = v34;
            if ( NtfsStatusDebugFlags )
            {
              v24 = v34 < 0;
              if ( !v34 )
              {
LABEL_89:
                LOBYTE(v4) = !v24;
                v25 = (unsigned __int64)v15;
LABEL_90:
                LOBYTE(v5) = 1;
                NtfsExtendedCompleteRequestInternal(a1, v25, v23, v5, v4);
                return v23;
              }
              if ( v34 != 294
                && (unsigned int)(v34 - 298) > 1
                && (unsigned int)v34 < 0xFFFFFFED
                && (unsigned int)(v34 + 2147483643) > 1
                && v34 != -1073741802
                && v34 != -1073741608
                && v34 != 259 )
              {
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v34, 4130984LL);
              }
            }
            v24 = v34 < 0;
            goto LABEL_89;
          }
LABEL_18:
          v15 = a2;
          goto LABEL_66;
        }
        if ( (v19[44] & 0x400) != 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4130849, v5, (__int64)(v19 + 2), (__int64)v19, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x109003F0821LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4130849LL);
          NtfsRaiseStatusInternal(a1, -1073741566, (_DWORD)v19 + 8, (int)v42, 4130849LL);
        }
        if ( NtfsStatusDebugFlags )
        {
          v14 = 4130856LL;
          goto LABEL_16;
        }
LABEL_17:
        v34 = -1073741195;
        goto LABEL_18;
      }
      if ( !NtfsStatusDebugFlags )
      {
LABEL_49:
        v34 = -1073741533;
        goto LABEL_18;
      }
      v21 = 4130703LL;
LABEL_48:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, v21);
      goto LABEL_49;
    }
    v23 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 4130615LL);
    if ( !NtfsStatusDebugFlags )
    {
LABEL_130:
      v25 = (unsigned __int64)a2;
      goto LABEL_90;
    }
    v28 = 4130617LL;
LABEL_129:
    NtfsStatusTraceAndDebugInternal(a1, v23, v28);
    goto LABEL_130;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4130580LL);
  if ( NtfsStatusDebugFlags )
  {
    v27 = 4130586LL;
LABEL_105:
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, v27);
  }
LABEL_106:
  LOBYTE(v5) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v5, 0);
  return 3221225485LL;
}
