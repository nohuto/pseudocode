/*
 * XREFs of NtfsUpdateDuplicateInfo @ 0x1C01389E0
 * Callers:
 *     NtfsCommonCleanup @ 0x1C00EE3F0 (NtfsCommonCleanup.c)
 *     NtfsCommonFlushBuffers @ 0x1C012F92C (NtfsCommonFlushBuffers.c)
 *     NtfsUpdateFileDupInfo @ 0x1C01392A0 (NtfsUpdateFileDupInfo.c)
 *     NtfsUpdateAllInformation @ 0x1C0142F90 (NtfsUpdateAllInformation.c)
 *     NtfsCreateNewFile @ 0x1C0149AF0 (NtfsCreateNewFile.c)
 *     NtfsInitializeSecurity @ 0x1C019B668 (NtfsInitializeSecurity.c)
 *     NtfsSetupUsnJournal @ 0x1C01A3B90 (NtfsSetupUsnJournal.c)
 *     NtfsSetEncryption @ 0x1C02254C0 (NtfsSetEncryption.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9210 (NtfsLookupExternalAttribute.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DB460 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateFileNameInParent @ 0x1C0137F80 (NtfsUpdateFileNameInParent.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     NtfsTeardownStructures @ 0x1C0150930 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C0152610 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C0154220 (NtfsCreateScb.c)
 *     NtfsAcquireSharedScbForTransaction @ 0x1C01A34EC (NtfsAcquireSharedScbForTransaction.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsUpdateDuplicateInfo(__int64 a1, __int64 a2, __int64 a3, __int64 Scb)
{
  void (__stdcall *v7)(PVOID, PIRP); // r15
  void *v8; // r12
  __int64 v9; // r13
  char updated; // r14
  char v11; // r13
  ULONG v12; // r8d
  int v13; // r9d
  __int64 v14; // rcx
  char v15; // al
  int v16; // eax
  __int64 v17; // r8
  __int64 Fcb; // rax
  int v19; // ecx
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+58h] [rbp-178h]
  size_t v22; // [rsp+70h] [rbp-160h]
  char v23; // [rsp+88h] [rbp-148h]
  int v25; // [rsp+98h] [rbp-138h] BYREF
  __int64 v26; // [rsp+A0h] [rbp-130h]
  int v27; // [rsp+A8h] [rbp-128h]
  __int64 v28; // [rsp+B0h] [rbp-120h]
  __int64 v29; // [rsp+B8h] [rbp-118h]
  _QWORD v30[12]; // [rsp+C8h] [rbp-108h] BYREF
  _QWORD v31[12]; // [rsp+128h] [rbp-A8h] BYREF

  v7 = (void (__stdcall *)(PVOID, PIRP))a1;
  v29 = a1;
  v8 = 0LL;
  v9 = *(_QWORD *)(a2 + 96);
  v26 = 0LL;
  memset(v31, 0, 0x5CuLL);
  updated = 0;
  v25 = 1;
  if ( (*(_DWORD *)(v9 + 4) & 0x2000002) != 0 )
    return 0;
  memset(v30, 0, 0x58uLL);
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v9 + 32) + 168LL) )
  {
    a3 = *(_QWORD *)(v9 + 240);
    Scb = *(_QWORD *)(v9 + 32);
    v28 = Scb;
    v8 = (void *)(a3 + 152);
    v7 = (void (__stdcall *)(PVOID, PIRP))v31;
    v31[0] = *(_QWORD *)(a2 + 8);
    LOWORD(v31[8]) = 769;
    WORD1(v31[8]) = asc_1C0068AC4[0];
    v11 = 0;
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
    v11 = 0;
    goto LABEL_9;
  }
  v23 = NtfsLookupInFileRecord((__int64)v7, a2, (_DWORD *)(a2 + 8), 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v30);
  if ( !v23 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)v7, 2, 207786, v13, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv((__int64)v7, 256, 0LL, (_LIST_ENTRY *)0x3D00032BAALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)v7, 3221225730LL, 207786LL);
    NtfsRaiseStatusInternal((__int64)v7, -1073741566, a2 + 8, a2, 207786LL);
  }
  while ( 1 )
  {
    v7 = (void (__stdcall *)(PVOID, PIRP))(v30[0] + *(unsigned __int16 *)(v30[0] + 20LL));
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
      v17 = *(_QWORD *)(*(_QWORD *)(a2 + 96) + 6296LL);
    Fcb = NtfsCreateFcb(a1, v9, v17, *(_QWORD *)v7, 66, (__int64)&v25);
    v19 = Fcb;
    v26 = Fcb;
    if ( *(int *)(Fcb + 176) >= 0 )
      break;
    NtfsReleaseFcbEx(a1, Fcb, 0);
    if ( (v25 & 1) == 0 )
    {
      NtfsTeardownStructures(a1, v26, 0LL);
      v26 = 0LL;
    }
LABEL_34:
    if ( v30[5] )
    {
      LODWORD(v22) = 0;
      v15 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, v22, (__int64)v30);
    }
    else
    {
      v15 = NtfsLookupInFileRecord(a1, a2, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v30);
    }
    v23 = v15;
    if ( !v15 )
      goto LABEL_26;
  }
  if ( (*(_DWORD *)(Fcb + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, Fcb, 0LL, 0LL);
    v19 = v26;
  }
  Scb = NtfsCreateScb(a1, v19, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
  v28 = Scb;
  v14 = a1;
  if ( (v25 & 1) != 0 )
    goto LABEL_25;
  NtfsAcquireExclusiveScbEx(a1, Scb, 0);
LABEL_26:
  v11 = v23;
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
    v12 = 16;
    v27 = 16;
    if ( (*(_DWORD *)(a2 + 184) & 0x10000000) != 0 || a3 && (*(_DWORD *)(a3 + 180) & 0x10000000) != 0 )
    {
      v12 = 24;
      v27 = 24;
    }
    if ( FsRtlCheckOplockEx((POPLOCK)(Scb + 88), *(PIRP *)(a1 + 104), v12, 0LL, 0LL, 0LL) == -1073741670 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 207978LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 207978LL);
    }
  }
  CompletionRoutine = v7;
  LODWORD(v7) = a1;
  updated = NtfsUpdateFileNameInParent(a1, a2, v8, Scb, (__int64)CompletionRoutine, v11, 0);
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
      NtfsTeardownStructures((_DWORD)v7, v26, 0LL);
  }
  return updated;
}
