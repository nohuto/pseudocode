/*
 * XREFs of NtfsUpdateDuplicateInfo @ 0x1C00C14A8
 * Callers:
 *     NtfsUpdateFileDupInfo @ 0x1C00076B0 (NtfsUpdateFileDupInfo.c)
 *     NtfsCommonFlushBuffers @ 0x1C00CBD3C (NtfsCommonFlushBuffers.c)
 *     NtfsCreateNewFile @ 0x1C00DFDC0 (NtfsCreateNewFile.c)
 *     NtfsCommonCleanup @ 0x1C0106BB0 (NtfsCommonCleanup.c)
 *     NtfsUpdateAllInformation @ 0x1C0113290 (NtfsUpdateAllInformation.c)
 *     NtfsInitializeSecurity @ 0x1C014642C (NtfsInitializeSecurity.c)
 *     NtfsSetupUsnJournal @ 0x1C015FCB8 (NtfsSetupUsnJournal.c)
 *     NtfsSetEncryption @ 0x1C01CF6AC (NtfsSetEncryption.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00AD004 (NtfsLookupExternalAttribute.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00C1A5C (NtfsUpdateFileNameInParent.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D5B00 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsTeardownStructures @ 0x1C00FAF70 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00FBB60 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     NtfsAcquireSharedScbForTransaction @ 0x1C015C850 (NtfsAcquireSharedScbForTransaction.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsUpdateDuplicateInfo(__int64 a1, __int64 a2, __int64 a3, __int64 Scb)
{
  __int64 v8; // r12
  __int64 Fcb; // r15
  char v10; // r13
  int v11; // r9d
  _DWORD *v12; // r12
  ULONG v13; // r8d
  char updated; // di
  _DWORD *v15; // r13
  __int64 v16; // rcx
  char v17; // al
  __int64 v18; // r8
  __int64 v19; // rdx
  int v20; // r9d
  size_t v22; // [rsp+70h] [rbp-160h]
  char v23; // [rsp+88h] [rbp-148h]
  int v24; // [rsp+8Ch] [rbp-144h] BYREF
  int v25; // [rsp+90h] [rbp-140h]
  __int64 v26; // [rsp+98h] [rbp-138h]
  __int64 v27; // [rsp+A0h] [rbp-130h]
  __int64 v28; // [rsp+A8h] [rbp-128h]
  __int64 v29; // [rsp+B0h] [rbp-120h]
  __int64 v30; // [rsp+B8h] [rbp-118h]
  _QWORD v31[12]; // [rsp+C8h] [rbp-108h] BYREF
  _QWORD v32[12]; // [rsp+128h] [rbp-A8h] BYREF

  v30 = a1;
  v26 = 0LL;
  v8 = *(_QWORD *)(a2 + 88);
  v29 = v8;
  Fcb = 0LL;
  v27 = 0LL;
  v10 = 0;
  v24 = 1;
  if ( (*(_DWORD *)(v8 + 4) & 0x2000002) != 0 )
    return 0;
  memset(v31, 0, 0x58uLL);
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v8 + 32) + 168LL) )
  {
    a3 = *(_QWORD *)(v8 + 232);
    Scb = *(_QWORD *)(v8 + 32);
    v28 = Scb;
    v26 = a3 + 152;
    v12 = v32;
    memset(v32, 0, 0x44uLL);
    v32[0] = *(_QWORD *)(a2 + 8);
    LOWORD(v32[8]) = 769;
    memmove((char *)&v32[8] + 2, L".", 2uLL);
    goto LABEL_9;
  }
  if ( Scb && *(int *)(*(_QWORD *)(Scb + 168) + 160LL) < 0 || (*(_DWORD *)(a2 + 4) & 0x20000) != 0 )
  {
    updated = 1;
    goto LABEL_52;
  }
  if ( a3 )
  {
    if ( (*(_DWORD *)(a3 + 4) & 2) != 0 )
      goto LABEL_27;
    v26 = a3 + 152;
    v12 = *(_DWORD **)(a3 + 192);
    goto LABEL_9;
  }
  v15 = (_DWORD *)(a2 + 8);
  v23 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v31);
  if ( !v23 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 207331, v11, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3D000329E3LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 207331LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 207331LL);
  }
  while ( 1 )
  {
    v12 = (_DWORD *)(v31[0] + *(unsigned __int16 *)(v31[0] + 20LL));
    if ( Scb )
    {
      if ( *v12 == *(_DWORD *)(*(_QWORD *)(Scb + 168) + 8LL) )
        goto LABEL_26;
      goto LABEL_34;
    }
    if ( *v12 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v29 + 32) + 168LL) + 8LL) )
    {
      Scb = *(_QWORD *)(v29 + 32);
      v28 = Scb;
      v16 = a1;
LABEL_25:
      NtfsAcquireSharedScbForTransaction(v16);
      goto LABEL_26;
    }
    if ( *v15 == 5 || (v18 = *(_QWORD *)(a2 + 288), *(_DWORD *)(v18 + 88) == *v15) )
      v18 = *(_QWORD *)(*(_QWORD *)(a2 + 88) + 5944LL);
    Fcb = NtfsCreateFcb(a1, v29, v18, *(_QWORD *)v12, 66, (__int64)&v24);
    v27 = Fcb;
    if ( *(int *)(Fcb + 160) >= 0 )
      break;
    NtfsReleaseFcbEx(a1, Fcb, 0);
    if ( (v24 & 1) == 0 )
    {
      LOBYTE(v20) = 1;
      NtfsTeardownStructures(a1, Fcb, 0, v20, 0LL);
      Fcb = 0LL;
      v27 = 0LL;
    }
LABEL_34:
    if ( v31[5] )
    {
      LODWORD(v22) = 0;
      v17 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, v22, (__int64)v31);
    }
    else
    {
      v17 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v31);
    }
    v23 = v17;
    if ( !v17 )
      goto LABEL_26;
  }
  if ( (*(_DWORD *)(Fcb + 4) & 8) == 0 )
  {
    LOBYTE(v19) = 1;
    NtfsUpdateFcbInfoFromDisk(a1, v19, 0LL, Fcb, 0LL, 0LL);
  }
  Scb = NtfsCreateScb(a1, Fcb, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
  v28 = Scb;
  v16 = a1;
  if ( (v24 & 1) != 0 )
    goto LABEL_25;
  NtfsAcquireExclusiveScbEx(a1, Scb, 0);
LABEL_26:
  v10 = v23;
  if ( !v23 )
  {
LABEL_27:
    updated = 0;
    goto LABEL_52;
  }
LABEL_9:
  if ( !Scb )
    goto LABEL_27;
  if ( *(_QWORD *)(Scb + 168) != a2 && (*(_DWORD *)(a2 + 168) & 0xD000003C) != 0
    || a3 && (*(_DWORD *)(a3 + 180) & 0x10000000) != 0 )
  {
    v13 = 16;
    v25 = 16;
    if ( (*(_DWORD *)(a2 + 168) & 0x10000000) != 0 || a3 && (*(_DWORD *)(a3 + 180) & 0x10000000) != 0 )
    {
      v13 = 24;
      v25 = 24;
    }
    if ( FsRtlCheckOplockEx((POPLOCK)(Scb + 88), *(PIRP *)(a1 + 72), v13, 0LL, 0LL, 0LL) == -1073741670 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 207521LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 207521LL);
    }
  }
  updated = NtfsUpdateFileNameInParent(a1, (__int64)v12, v10, 0);
LABEL_52:
  if ( v31[2] )
  {
    CcUnpinData((PVOID)v31[2]);
    v31[2] = 0LL;
  }
  if ( v31[5] )
  {
    CcUnpinData((PVOID)v31[5]);
    v31[5] = 0LL;
  }
  if ( v31[9] )
  {
    CcUnpinData((PVOID)v31[9]);
    v31[9] = 0LL;
  }
  if ( (v24 & 1) == 0 )
  {
    if ( Fcb )
    {
      LOBYTE(v11) = 1;
      NtfsTeardownStructures(a1, Fcb, 0, v11, 0LL);
    }
  }
  return updated;
}
