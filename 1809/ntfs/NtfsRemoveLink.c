/*
 * XREFs of NtfsRemoveLink @ 0x1C00EE9B0
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00B1BF4 (NtfsRemoveSupersededTarget.c)
 *     NtfsSetRenameInfo @ 0x1C00EAF98 (NtfsSetRenameInfo.c)
 *     NtfsCommonCleanup @ 0x1C00FE220 (NtfsCommonCleanup.c)
 *     NtfsSetLinkInfo @ 0x1C0129594 (NtfsSetLinkInfo.c)
 *     TxfRemoveLink @ 0x1C014C618 (TxfRemoveLink.c)
 *     NtfsInitializeExtendDirectory @ 0x1C0150ED4 (NtfsInitializeExtendDirectory.c)
 *     NtfsUpgradeSecurity @ 0x1C0151470 (NtfsUpgradeSecurity.c)
 *     NtfsRenameToPrivateDir @ 0x1C01BF33C (NtfsRenameToPrivateDir.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0234478 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0031950 (memcmp.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EA120 (NtfsLookupExternalAttribute.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00EF058 (NtfsRemoveLinkViaFlags.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C00EF998 (NtfsGetObjectIdExtendedInfo.c)
 *     NtfsReleaseFcbTable @ 0x1C00F9E24 (NtfsReleaseFcbTable.c)
 *     NtfsDeleteIndexEntry @ 0x1C0115360 (NtfsDeleteIndexEntry.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01161AC (NtfsDeleteAttributeRecord.c)
 *     NtfsAcquireFcbTableShared @ 0x1C0117A20 (NtfsAcquireFcbTableShared.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0158BB4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01C24F0 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01C3494 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01F8E1C (NtfsGetIndexEntryValueFromHint.c)
 */

void __fastcall NtfsRemoveLink(__int64 a1, __int64 a2, __int64 a3, const void **a4, __int64 a5, __int64 a6)
{
  __int64 v7; // r15
  int v10; // r9d
  __int64 v11; // r14
  unsigned __int8 v12; // r12
  size_t v13; // r15
  size_t v14; // r8
  void *v15; // rcx
  __int64 v16; // rax
  char v17; // r14
  __int64 v18; // rcx
  int v19; // r8d
  int v20; // r9d
  __int64 v21; // rdx
  __int64 v22; // rcx
  char v23; // al
  int v24; // edx
  int v25; // r9d
  PVOID v26; // r14
  __int64 v27; // rsi
  __int64 v28; // rcx
  int v29; // [rsp+20h] [rbp-188h]
  int v30; // [rsp+28h] [rbp-180h]
  size_t Size; // [rsp+38h] [rbp-170h]
  char v32; // [rsp+70h] [rbp-138h] BYREF
  char v33; // [rsp+71h] [rbp-137h] BYREF
  __int16 v34; // [rsp+74h] [rbp-134h] BYREF
  __int64 v35; // [rsp+78h] [rbp-130h] BYREF
  PVOID P; // [rsp+80h] [rbp-128h] BYREF
  __int64 v37; // [rsp+88h] [rbp-120h] BYREF
  int v38; // [rsp+90h] [rbp-118h] BYREF
  __int64 v39; // [rsp+98h] [rbp-110h]
  const void **v40; // [rsp+A0h] [rbp-108h]
  char v41; // [rsp+A8h] [rbp-100h]
  __int64 v42; // [rsp+B0h] [rbp-F8h]
  __int64 v43; // [rsp+B8h] [rbp-F0h]
  __int64 v44[12]; // [rsp+C0h] [rbp-E8h] BYREF
  _QWORD v45[12]; // [rsp+120h] [rbp-88h] BYREF

  v7 = a3;
  memset(v44, 0, 0x58uLL);
  memset(v45, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v44) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 209571, v10, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3F000332A3LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 209571LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 209571LL);
  }
  while ( 1 )
  {
    v11 = v44[0] + *(unsigned __int16 *)(v44[0] + 20);
    v42 = v11;
    if ( *(_QWORD *)v11 == *(_QWORD *)(*(_QWORD *)(v7 + 168) + 8LL) )
      break;
LABEL_33:
    if ( v44[5] )
    {
      LODWORD(Size) = 0;
      v23 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v44);
    }
    else
    {
      v23 = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v44);
    }
    if ( !v23 )
    {
      v38 = 1;
      v39 = v7;
      v40 = a4;
      v41 = 0;
      if ( (unsigned __int8)NtfsGetIndexEntryValueFromHint(
                              a1,
                              (unsigned int)&v38,
                              (unsigned int)&v35,
                              (unsigned int)&v33,
                              (__int64)&P,
                              (__int64)&v34,
                              (__int64)&v32) )
      {
        v26 = P;
        v27 = v35;
        NtfsAttachCorruption_IndexEntry(a1, v24, 209618, v25, v35, v34, P);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x40000332D2LL);
        if ( v32 )
          ExFreePoolWithTag(v26, 0);
        if ( v33 )
        {
          v37 = *(_QWORD *)(*(_QWORD *)(v27 + 168) + 8LL);
          NtfsAcquireFcbTableShared(v37, *(_QWORD *)(a1 + 64));
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v27 + 168) + 28LL));
          NtfsReleaseFcbTable(v28, *(_QWORD *)(a1 + 64));
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 209618LL);
          NtfsRaiseStatusInternal(a1, -1073741566, (int)&v37, 0, 209618LL);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 209618LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v35 + 168) + 8, *(_QWORD *)(v35 + 168), 209618LL);
      }
      v43 = 0x40000332D2LL;
      NtfsAttachCorruptionSimple(a1, 2, 2, 209618, 0, v30);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x40000332D2LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 209618LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 209618LL);
    }
  }
  v12 = *(_BYTE *)(v11 + 64);
  v13 = 2LL * v12;
  v14 = *(unsigned __int16 *)a4;
  if ( v13 != v14 || memcmp(a4[1], (const void *)(v11 + 66), v14) )
  {
    v7 = a3;
    goto LABEL_33;
  }
  if ( a5 )
  {
    if ( (*(_BYTE *)(v11 + 65) & 2) != 0 )
    {
      if ( !*(_WORD *)a5 )
      {
        memmove(*(void **)(a5 + 8), (const void *)(v11 + 66), v13);
        *(_WORD *)a5 = 2 * *(unsigned __int8 *)(v11 + 64);
      }
    }
    else if ( !*(_WORD *)(a5 + 16) )
    {
      if ( *(unsigned __int16 *)(a5 + 18) < v13 )
      {
        v15 = *(void **)(a5 + 24);
        if ( v15 != (void *)(a5 + 56) )
        {
          ExFreePoolWithTag(v15, 0);
          *(_QWORD *)(a5 + 24) = a5 + 56;
          *(_WORD *)(a5 + 18) = 52;
          v12 = *(_BYTE *)(v11 + 64);
        }
        *(_QWORD *)(a5 + 24) = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * v12, 0x4146744Eu);
        *(_WORD *)(a5 + 18) = 2 * *(unsigned __int8 *)(v11 + 64);
        v12 = *(_BYTE *)(v11 + 64);
      }
      memmove(*(void **)(a5 + 24), (const void *)(v11 + 66), 2LL * v12);
      *(_WORD *)(a5 + 16) = 2 * *(unsigned __int8 *)(v11 + 64);
    }
  }
  if ( a6 && NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 64, 0LL, 0LL, 0, 0LL, 0, (__int64)v45) )
  {
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_2549317947_62694075_FeatureDescriptorDetails) )
    {
      v16 = v45[0];
      if ( *(_DWORD *)(v45[0] + 16LL) == 16 )
      {
        *(_BYTE *)(a6 + 72) = 1;
        goto LABEL_21;
      }
    }
    else
    {
      *(_BYTE *)(a6 + 72) = 1;
      v16 = v45[0];
LABEL_21:
      *(_OWORD *)(a6 + 8) = *(_OWORD *)(v16 + *(unsigned __int16 *)(v16 + 20));
      NtfsGetObjectIdExtendedInfo(a1);
    }
  }
  NtfsDeleteIndexEntry(a1, a3, v11, a2 + 8, 0, 0LL);
  v17 = *(_BYTE *)(v11 + 65) & 3;
  NtfsDeleteAttributeRecord(a1);
  if ( (v17 & 3) != 0 && v17 != 3 )
    NtfsRemoveLinkViaFlags(a1, a5, 0LL);
  if ( !*(_QWORD *)(a1 + 360) && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
  {
    if ( (*(_DWORD *)(a2 + 4) & 0x100000) != 0 )
      TxfUpdateTxfDataAttributeMembers(a1, a2, v19, v20, v29, 1, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v21 = *(_QWORD *)(a3 + 168);
    if ( (*(_DWORD *)(v21 + 4) & 0x200000) != 0 )
      TxfUpdateTxfDataAttributeMembers(a1, v21, v19, v20, v29, 2, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  }
  NtfsCleanupAttributeContext(v18, v44);
  NtfsCleanupAttributeContext(v22, v45);
}
