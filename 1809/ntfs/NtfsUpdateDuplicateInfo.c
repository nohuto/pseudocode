/*
 * XREFs of NtfsUpdateDuplicateInfo @ 0x1C00D8460
 * Callers:
 *     NtfsUpdateFileDupInfo @ 0x1C00D8A38 (NtfsUpdateFileDupInfo.c)
 *     NtfsUpdateAllInformation @ 0x1C00E1758 (NtfsUpdateAllInformation.c)
 *     NtfsCommonFlushBuffers @ 0x1C00E1A00 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonCleanup @ 0x1C00FE220 (NtfsCommonCleanup.c)
 *     NtfsCreateNewFile @ 0x1C011A610 (NtfsCreateNewFile.c)
 *     NtfsInitializeSecurity @ 0x1C016C39C (NtfsInitializeSecurity.c)
 *     NtfsSetupUsnJournal @ 0x1C017CF8C (NtfsSetupUsnJournal.c)
 *     NtfsSetEncryption @ 0x1C01EEA98 (NtfsSetEncryption.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BFF40 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00D7A48 (NtfsUpdateFileNameInParent.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EA120 (NtfsLookupExternalAttribute.c)
 *     NtfsTeardownStructures @ 0x1C00F8760 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00F9440 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     NtfsAcquireSharedScbForTransaction @ 0x1C0176724 (NtfsAcquireSharedScbForTransaction.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsUpdateDuplicateInfo(__int64 a1, __int64 a2, __int64 a3, __int64 Scb)
{
  void (__stdcall *v7)(PVOID, PIRP); // r15
  void *v8; // r12
  __int64 v9; // r13
  char updated; // r14
  int v11; // r9d
  char v12; // r13
  ULONG v13; // r8d
  __int64 v14; // rcx
  char v15; // al
  int v16; // eax
  __int64 v17; // r8
  __int64 Fcb; // rcx
  int v19; // r9d
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+58h] [rbp-178h]
  size_t Size; // [rsp+70h] [rbp-160h]
  char v23; // [rsp+88h] [rbp-148h]
  int v25; // [rsp+98h] [rbp-138h] BYREF
  __int64 v26; // [rsp+A0h] [rbp-130h]
  int v27; // [rsp+A8h] [rbp-128h]
  __int64 v28; // [rsp+B0h] [rbp-120h]
  __int64 v29; // [rsp+B8h] [rbp-118h]
  __int64 v30[12]; // [rsp+C8h] [rbp-108h] BYREF
  _QWORD v31[12]; // [rsp+128h] [rbp-A8h] BYREF

  v7 = (void (__stdcall *)(PVOID, PIRP))a1;
  v29 = a1;
  v8 = 0LL;
  v9 = *(_QWORD *)(a2 + 96);
  v26 = 0LL;
  updated = 0;
  v25 = 1;
  if ( (*(_DWORD *)(v9 + 4) & 0x2000002) != 0 )
    return 0;
  memset(v30, 0, 0x58uLL);
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v9 + 32) + 168LL) )
  {
    a3 = *(_QWORD *)(v9 + 232);
    Scb = *(_QWORD *)(v9 + 32);
    v28 = Scb;
    v8 = (void *)(a3 + 152);
    v7 = (void (__stdcall *)(PVOID, PIRP))v31;
    memset(v31, 0, 0x44uLL);
    v31[0] = *(_QWORD *)(a2 + 8);
    LOWORD(v31[8]) = 769;
    memmove((char *)&v31[8] + 2, L".", 2uLL);
    v12 = 0;
    goto LABEL_9;
  }
  if ( Scb && *(int *)(*(_QWORD *)(Scb + 168) + 176LL) < 0 || (*(_DWORD *)(a2 + 4) & 0x20000) != 0 )
  {
    updated = 1;
    goto LABEL_52;
  }
  if ( a3 )
  {
    if ( (*(_DWORD *)(a3 + 4) & 2) != 0 )
      goto LABEL_52;
    v8 = (void *)(a3 + 152);
    v7 = *(void (__stdcall **)(PVOID, PIRP))(a3 + 192);
    v12 = 0;
    goto LABEL_9;
  }
  v23 = NtfsLookupInFileRecord((__int64)v7, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v30);
  if ( !v23 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)v7, 2, 207729, v11, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv((__int64)v7, 256, 0LL, (_LIST_ENTRY *)0x3D00032B71LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)v7, 3221225730LL, 207729LL);
    NtfsRaiseStatusInternal((__int64)v7, -1073741566, a2 + 8, a2, 207729LL);
  }
  while ( 1 )
  {
    v7 = (void (__stdcall *)(PVOID, PIRP))(v30[0] + *(unsigned __int16 *)(v30[0] + 20));
    if ( Scb )
    {
      if ( *(_DWORD *)v7 == *(_DWORD *)(*(_QWORD *)(Scb + 168) + 8LL) )
        goto LABEL_26;
      goto LABEL_34;
    }
    if ( *(_DWORD *)v7 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 32) + 168LL) + 8LL) )
    {
      Scb = *(_QWORD *)(v9 + 32);
      v28 = Scb;
      v14 = a1;
LABEL_25:
      NtfsAcquireSharedScbForTransaction(v14);
      goto LABEL_26;
    }
    v16 = *(_DWORD *)(a2 + 8);
    if ( v16 == 5 || (v17 = *(_QWORD *)(a2 + 312), *(_DWORD *)(v17 + 88) == v16) )
      v17 = *(_QWORD *)(*(_QWORD *)(a2 + 96) + 6224LL);
    Fcb = NtfsCreateFcb(a1, v9, v17, *(_QWORD *)v7, 66, (__int64)&v25);
    v26 = Fcb;
    if ( *(int *)(Fcb + 176) >= 0 )
      break;
    NtfsReleaseFcbEx(a1, Fcb, 0);
    if ( (v25 & 1) == 0 )
    {
      LOBYTE(v19) = 1;
      NtfsTeardownStructures(a1, v26, 0, v19, 0LL);
      v26 = 0LL;
    }
LABEL_34:
    if ( v30[5] )
    {
      LODWORD(Size) = 0;
      v15 = NtfsLookupExternalAttribute(a1, 0LL, 0, 0LL, Size, (__int64)v30);
    }
    else
    {
      v15 = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v30);
    }
    v23 = v15;
    if ( !v15 )
      goto LABEL_26;
  }
  if ( (*(_DWORD *)(Fcb + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, Fcb, 0LL, 0LL);
    LODWORD(Fcb) = v26;
  }
  Scb = NtfsCreateScb(a1, Fcb, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
  v28 = Scb;
  v14 = a1;
  if ( (v25 & 1) != 0 )
    goto LABEL_25;
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, Scb, 0);
LABEL_26:
  v12 = v23;
  if ( !v23 )
  {
LABEL_27:
    LODWORD(v7) = a1;
    goto LABEL_52;
  }
LABEL_9:
  if ( !Scb )
    goto LABEL_27;
  if ( *(_QWORD *)(Scb + 168) != a2 && (*(_DWORD *)(a2 + 184) & 0xD000003C) != 0
    || a3 && (*(_DWORD *)(a3 + 180) & 0x10000000) != 0 )
  {
    v13 = 16;
    v27 = 16;
    if ( (*(_DWORD *)(a2 + 184) & 0x10000000) != 0 || a3 && (*(_DWORD *)(a3 + 180) & 0x10000000) != 0 )
    {
      v13 = 24;
      v27 = 24;
    }
    if ( FsRtlCheckOplockEx((POPLOCK)(Scb + 88), *(PIRP *)(a1 + 72), v13, 0LL, 0LL, 0LL) == -1073741670 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 207921LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 207921LL);
    }
  }
  CompletionRoutine = v7;
  LODWORD(v7) = a1;
  updated = NtfsUpdateFileNameInParent(a1, a2, v8, Scb, (__int64)CompletionRoutine, v12, 0);
LABEL_52:
  if ( v30[2] )
  {
    CcUnpinData((PVOID)v30[2]);
    v30[2] = 0LL;
  }
  if ( v30[5] )
  {
    CcUnpinData((PVOID)v30[5]);
    v30[5] = 0LL;
  }
  if ( v30[9] )
  {
    CcUnpinData((PVOID)v30[9]);
    v30[9] = 0LL;
  }
  if ( (v25 & 1) == 0 )
  {
    if ( v26 )
    {
      LOBYTE(v11) = 1;
      NtfsTeardownStructures((_DWORD)v7, v26, 0, v11, 0LL);
    }
  }
  return updated;
}
