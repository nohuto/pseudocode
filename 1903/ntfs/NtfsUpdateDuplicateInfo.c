/*
 * XREFs of NtfsUpdateDuplicateInfo @ 0x1C00E6800
 * Callers:
 *     NtfsUpdateFileDupInfo @ 0x1C000AF9C (NtfsUpdateFileDupInfo.c)
 *     NtfsUpdateAllInformation @ 0x1C00E8AF0 (NtfsUpdateAllInformation.c)
 *     NtfsCreateNewFile @ 0x1C010C600 (NtfsCreateNewFile.c)
 *     NtfsCommonCleanup @ 0x1C011B520 (NtfsCommonCleanup.c)
 *     NtfsCommonFlushBuffers @ 0x1C012A4A0 (NtfsCommonFlushBuffers.c)
 *     NtfsInitializeSecurity @ 0x1C01743B8 (NtfsInitializeSecurity.c)
 *     NtfsSetupUsnJournal @ 0x1C017F284 (NtfsSetupUsnJournal.c)
 *     NtfsSetEncryption @ 0x1C0201A34 (NtfsSetEncryption.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00E6DE0 (NtfsUpdateFileNameInParent.c)
 *     NtfsTeardownStructures @ 0x1C00EF3E0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00F00F0 (NtfsCreateFcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C0103B60 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C01120F0 (NtfsCreateScb.c)
 *     NtfsLookupExternalAttribute @ 0x1C01398A0 (NtfsLookupExternalAttribute.c)
 *     NtfsAcquireSharedScbForTransaction @ 0x1C017DA68 (NtfsAcquireSharedScbForTransaction.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsUpdateDuplicateInfo(__int64 a1, __int64 a2, __int64 a3, __int64 Scb)
{
  void (__stdcall *v7)(PVOID, PIRP); // r15
  __int64 v8; // r13
  char updated; // r14
  char v10; // r13
  ULONG v11; // r8d
  int v12; // r9d
  __int64 v13; // rcx
  char v14; // al
  int v15; // eax
  __int64 v16; // r8
  __int64 Fcb; // rax
  int v18; // ecx
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+58h] [rbp-178h]
  size_t Size; // [rsp+70h] [rbp-160h]
  char v22; // [rsp+88h] [rbp-148h]
  int v24; // [rsp+98h] [rbp-138h] BYREF
  __int64 v25; // [rsp+A0h] [rbp-130h]
  int v26; // [rsp+A8h] [rbp-128h]
  __int64 v27; // [rsp+B0h] [rbp-120h]
  __int64 v28; // [rsp+B8h] [rbp-118h]
  __int64 v29[12]; // [rsp+C8h] [rbp-108h] BYREF
  _QWORD v30[12]; // [rsp+128h] [rbp-A8h] BYREF

  v7 = (void (__stdcall *)(PVOID, PIRP))a1;
  v28 = a1;
  v8 = *(_QWORD *)(a2 + 96);
  v25 = 0LL;
  memset(v30, 0, 0x5CuLL);
  updated = 0;
  v24 = 1;
  if ( (*(_DWORD *)(v8 + 4) & 0x2000002) != 0 )
    return 0;
  memset(v29, 0, 0x58uLL);
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v8 + 32) + 168LL) )
  {
    a3 = *(_QWORD *)(v8 + 240);
    Scb = *(_QWORD *)(v8 + 32);
    v27 = Scb;
    v7 = (void (__stdcall *)(PVOID, PIRP))v30;
    v30[0] = *(_QWORD *)(a2 + 8);
    LOWORD(v30[8]) = 769;
    memmove((char *)&v30[8] + 2, L".", 2uLL);
    v10 = 0;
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
    v7 = *(void (__stdcall **)(PVOID, PIRP))(a3 + 192);
    v10 = 0;
    goto LABEL_9;
  }
  v22 = NtfsLookupInFileRecord((_DWORD)v7, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v29);
  if ( !v22 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)v7, 2, 207715, v12, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv((__int64)v7, 256, 0LL, (_LIST_ENTRY *)0x3D00032B63LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)v7, 3221225730LL, 207715LL);
    NtfsRaiseStatusInternal((__int64)v7, -1073741566, a2 + 8, a2, 207715LL);
  }
  while ( 1 )
  {
    v7 = (void (__stdcall *)(PVOID, PIRP))(v29[0] + *(unsigned __int16 *)(v29[0] + 20));
    if ( Scb )
    {
      if ( *(_DWORD *)v7 == *(_DWORD *)(*(_QWORD *)(Scb + 168) + 8LL) )
        goto LABEL_26;
      goto LABEL_34;
    }
    if ( *(_DWORD *)v7 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 32) + 168LL) + 8LL) )
    {
      Scb = *(_QWORD *)(v8 + 32);
      v27 = Scb;
      v13 = a1;
LABEL_25:
      NtfsAcquireSharedScbForTransaction(v13);
      goto LABEL_26;
    }
    v15 = *(_DWORD *)(a2 + 8);
    if ( v15 == 5 || (v16 = *(_QWORD *)(a2 + 312), *(_DWORD *)(v16 + 88) == v15) )
      v16 = *(_QWORD *)(*(_QWORD *)(a2 + 96) + 6224LL);
    Fcb = NtfsCreateFcb(a1, v8, v16, *(_QWORD *)v7, 66, (__int64)&v24);
    v18 = Fcb;
    v25 = Fcb;
    if ( *(int *)(Fcb + 176) >= 0 )
      break;
    NtfsReleaseFcbEx(a1, Fcb, 0);
    if ( (v24 & 1) == 0 )
    {
      NtfsTeardownStructures(a1, v25, 0LL);
      v25 = 0LL;
    }
LABEL_34:
    if ( v29[5] )
    {
      LODWORD(Size) = 0;
      v14 = NtfsLookupExternalAttribute(a1, a2, 48, 0LL, 0, 0LL, Size, (__int64)v29);
    }
    else
    {
      v14 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v29);
    }
    v22 = v14;
    if ( !v14 )
      goto LABEL_26;
  }
  if ( (*(_DWORD *)(Fcb + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
    v18 = v25;
  }
  Scb = NtfsCreateScb(a1, v18, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
  v27 = Scb;
  v13 = a1;
  if ( (v24 & 1) != 0 )
    goto LABEL_25;
  NtfsAcquireExclusiveScbEx(a1, Scb, 0);
LABEL_26:
  v10 = v22;
  if ( !v22 )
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
    v11 = 16;
    v26 = 16;
    if ( (*(_DWORD *)(a2 + 184) & 0x10000000) != 0 || a3 && (*(_DWORD *)(a3 + 180) & 0x10000000) != 0 )
    {
      v11 = 24;
      v26 = 24;
    }
    if ( FsRtlCheckOplockEx((POPLOCK)(Scb + 88), *(PIRP *)(a1 + 104), v11, 0LL, 0LL, 0LL) == -1073741670 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 207905LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 207905LL);
    }
  }
  CompletionRoutine = v7;
  LODWORD(v7) = a1;
  updated = NtfsUpdateFileNameInParent(a1, a2, (__int64)CompletionRoutine, v10, 0);
LABEL_52:
  if ( v29[2] )
  {
    CcUnpinData((PVOID)v29[2]);
    v29[2] = 0LL;
  }
  if ( v29[5] )
  {
    CcUnpinData((PVOID)v29[5]);
    v29[5] = 0LL;
  }
  if ( v29[9] )
  {
    CcUnpinData((PVOID)v29[9]);
    v29[9] = 0LL;
  }
  if ( (v24 & 1) == 0 )
  {
    if ( v25 )
      NtfsTeardownStructures((_DWORD)v7, v25, 0LL);
  }
  return updated;
}
