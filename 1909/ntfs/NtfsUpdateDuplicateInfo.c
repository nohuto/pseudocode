/*
 * XREFs of NtfsUpdateDuplicateInfo @ 0x1C00F73F0
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00E74B0 (NtfsCreateNewFile.c)
 *     NtfsUpdateAllInformation @ 0x1C00F3734 (NtfsUpdateAllInformation.c)
 *     NtfsUpdateFileDupInfo @ 0x1C00F6FE8 (NtfsUpdateFileDupInfo.c)
 *     NtfsCommonFlushBuffers @ 0x1C00FA9C0 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonCleanup @ 0x1C012DD40 (NtfsCommonCleanup.c)
 *     NtfsInitializeSecurity @ 0x1C016D920 (NtfsInitializeSecurity.c)
 *     NtfsSetupUsnJournal @ 0x1C0180734 (NtfsSetupUsnJournal.c)
 *     NtfsSetEncryption @ 0x1C02012C0 (NtfsSetEncryption.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsTeardownStructures @ 0x1C00CA110 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00CAE20 (NtfsCreateFcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DEB30 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00F79D0 (NtfsUpdateFileNameInParent.c)
 *     NtfsCreateScb @ 0x1C0124C90 (NtfsCreateScb.c)
 *     NtfsLookupExternalAttribute @ 0x1C0137B20 (NtfsLookupExternalAttribute.c)
 *     NtfsAcquireSharedScbForTransaction @ 0x1C017EF18 (NtfsAcquireSharedScbForTransaction.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsUpdateDuplicateInfo(__int64 a1, __int64 a2, __int64 a3, __int64 Scb)
{
  __int64 v7; // r15
  __int64 v8; // r13
  char updated; // r14
  __int64 *v10; // r15
  char v11; // r13
  ULONG v12; // r8d
  int v13; // r9d
  __int64 v14; // rcx
  char v15; // al
  int v16; // eax
  __int64 v17; // r8
  __int64 v18; // rax
  int v19; // ecx
  int CompletionRoutine; // [rsp+58h] [rbp-178h]
  size_t Size; // [rsp+70h] [rbp-160h]
  char v23; // [rsp+88h] [rbp-148h]
  int v25; // [rsp+98h] [rbp-138h] BYREF
  __int64 v26; // [rsp+A0h] [rbp-130h]
  int v27; // [rsp+A8h] [rbp-128h]
  __int64 v28; // [rsp+B0h] [rbp-120h]
  __int64 v29; // [rsp+B8h] [rbp-118h]
  __int64 v30[12]; // [rsp+C8h] [rbp-108h] BYREF
  _QWORD v31[12]; // [rsp+128h] [rbp-A8h] BYREF

  v7 = a1;
  v29 = a1;
  v8 = *(_QWORD *)(a2 + 96);
  v26 = 0LL;
  memset(v31, 0, 0x5CuLL);
  updated = 0;
  v25 = 1;
  if ( (*(_DWORD *)(v8 + 4) & 0x2000002) != 0 )
    return 0;
  memset(v30, 0, 0x58uLL);
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v8 + 32) + 168LL) )
  {
    a3 = *(_QWORD *)(v8 + 240);
    Scb = *(_QWORD *)(v8 + 32);
    v28 = Scb;
    v10 = v31;
    v31[0] = *(_QWORD *)(a2 + 8);
    LOWORD(v31[8]) = 769;
    memmove((char *)&v31[8] + 2, L".", 2uLL);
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
    v10 = *(__int64 **)(a3 + 192);
    v11 = 0;
    goto LABEL_9;
  }
  v23 = NtfsLookupInFileRecord(v7, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v30);
  if ( !v23 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(v7, 2, 207722, v13, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(v7, 256, 0LL, (_LIST_ENTRY *)0x3D00032B6ALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v7, 3221225730LL, 207722LL);
    NtfsRaiseStatusInternal(v7, -1073741566, a2 + 8, a2, 207722LL);
  }
  while ( 1 )
  {
    v10 = (__int64 *)(v30[0] + *(unsigned __int16 *)(v30[0] + 20));
    if ( Scb )
    {
      if ( *(_DWORD *)v10 == *(_DWORD *)(*(_QWORD *)(Scb + 168) + 8LL) )
        goto LABEL_26;
      goto LABEL_34;
    }
    if ( *(_DWORD *)v10 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 32) + 168LL) + 8LL) )
    {
      Scb = *(_QWORD *)(v8 + 32);
      v28 = Scb;
      v14 = a1;
LABEL_25:
      NtfsAcquireSharedScbForTransaction(v14);
      goto LABEL_26;
    }
    v16 = *(_DWORD *)(a2 + 8);
    if ( v16 == 5 || (v17 = *(_QWORD *)(a2 + 312), *(_DWORD *)(v17 + 88) == v16) )
      v17 = *(_QWORD *)(*(_QWORD *)(a2 + 96) + 6224LL);
    v18 = NtfsCreateFcb(a1, v8, (volatile signed __int32 *)v17, *v10, 66, &v25);
    v19 = v18;
    v26 = v18;
    if ( *(int *)(v18 + 176) >= 0 )
      break;
    NtfsReleaseFcbEx(a1, v18, 0);
    if ( (v25 & 1) == 0 )
    {
      NtfsTeardownStructures(a1, v26, 0LL, 1, 0LL);
      v26 = 0LL;
    }
LABEL_34:
    if ( v30[5] )
    {
      LODWORD(Size) = 0;
      v15 = NtfsLookupExternalAttribute(a1, a2, 48, 0LL, 0, 0LL, Size, (__int64)v30);
    }
    else
    {
      v15 = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v30);
    }
    v23 = v15;
    if ( !v15 )
      goto LABEL_26;
  }
  if ( (*(_DWORD *)(v18 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v18, 0LL, 0LL);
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
    v7 = a1;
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
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 207914LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 207914LL);
    }
  }
  CompletionRoutine = (int)v10;
  v7 = a1;
  updated = NtfsUpdateFileNameInParent(a1, a2, CompletionRoutine, v11, 0);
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
      NtfsTeardownStructures(v7, v26, 0LL, 1, 0LL);
  }
  return updated;
}
