/*
 * XREFs of NtfsRemoveLink @ 0x1C0106FB0
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C00B1750 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C0103E94 (NtfsSetRenameInfo.c)
 *     NtfsRemoveSupersededTarget @ 0x1C0108F60 (NtfsRemoveSupersededTarget.c)
 *     TxfRemoveLink @ 0x1C010FCD8 (TxfRemoveLink.c)
 *     NtfsCommonCleanup @ 0x1C012DD40 (NtfsCommonCleanup.c)
 *     NtfsRenameToPrivateDir @ 0x1C014C92C (NtfsRenameToPrivateDir.c)
 *     NtfsUpgradeSecurity @ 0x1C0165D54 (NtfsUpgradeSecurity.c)
 *     NtfsInitializeExtendDirectory @ 0x1C0166170 (NtfsInitializeExtendDirectory.c)
 *     TxfDoAddRemoveNameWork @ 0x1C023F68C (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002F700 (memcmp.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00D8E6C (NtfsDeleteAttributeRecord.c)
 *     NtfsDeleteIndexEntry @ 0x1C00D92CC (NtfsDeleteIndexEntry.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C0101CD0 (NtfsGetObjectIdExtendedInfo.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C010D314 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsLookupExternalAttribute @ 0x1C0137B20 (NtfsLookupExternalAttribute.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C014813C (NtfsRemoveLinkViaFlags.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01D3D28 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01D4CAC (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C020B2E0 (NtfsGetIndexEntryValueFromHint.c)
 */

void __fastcall NtfsRemoveLink(__int64 a1, __int64 a2, __int64 a3, const void **a4, __int64 a5, __int64 a6)
{
  __int64 v7; // r15
  int v10; // r9d
  __int64 v11; // r14
  unsigned __int8 v12; // r13
  size_t v13; // r15
  size_t v14; // r8
  char v15; // r14
  __int64 v16; // rcx
  int v17; // r8d
  int v18; // r9d
  __int64 v19; // rdx
  char v20; // al
  void *v21; // rcx
  _OWORD *v22; // r8
  int v23; // edx
  int v24; // r9d
  PVOID v25; // r14
  __int64 v26; // rsi
  __int64 v27; // rcx
  int v28; // [rsp+20h] [rbp-188h]
  int v29; // [rsp+28h] [rbp-180h]
  size_t Size; // [rsp+38h] [rbp-170h]
  char v31; // [rsp+70h] [rbp-138h] BYREF
  char v32; // [rsp+71h] [rbp-137h] BYREF
  __int16 v33; // [rsp+74h] [rbp-134h] BYREF
  __int64 v34; // [rsp+78h] [rbp-130h] BYREF
  PVOID P; // [rsp+80h] [rbp-128h] BYREF
  __int64 v36; // [rsp+88h] [rbp-120h] BYREF
  _QWORD v37[6]; // [rsp+90h] [rbp-118h] BYREF
  __int64 v38[12]; // [rsp+C0h] [rbp-E8h] BYREF
  _QWORD v39[12]; // [rsp+120h] [rbp-88h] BYREF

  v7 = a3;
  memset(v38, 0, 0x58uLL);
  memset(v39, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v38) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 209564, v10, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3F0003329CLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 209564LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 209564LL);
  }
  while ( 1 )
  {
    v11 = v38[0] + *(unsigned __int16 *)(v38[0] + 20);
    v37[4] = v11;
    if ( *(_QWORD *)v11 == *(_QWORD *)(*(_QWORD *)(v7 + 168) + 8LL) )
      break;
LABEL_23:
    if ( v38[5] )
    {
      LODWORD(Size) = 0;
      v20 = NtfsLookupExternalAttribute(a1, a2, 48, 0LL, 0, 0LL, Size, (__int64)v38);
    }
    else
    {
      v20 = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v38);
    }
    if ( !v20 )
    {
      memset(v37, 0, 0x20uLL);
      LODWORD(v37[0]) = 1;
      v37[1] = v7;
      v37[2] = a4;
      LOBYTE(v37[3]) = 0;
      if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                               a1,
                               (unsigned int)v37,
                               (unsigned int)&v34,
                               (unsigned int)&v32,
                               (__int64)&P,
                               (__int64)&v33,
                               (__int64)&v31) )
      {
        v37[5] = 0x40000332CBLL;
        NtfsAttachCorruptionSimple(a1, 2, 2, 209611, 0, v29);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x40000332CBLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 209611LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 209611LL);
      }
      v25 = P;
      v26 = v34;
      NtfsAttachCorruption_IndexEntry(a1, v23, 209611, v24, v34, v33, P);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x40000332CBLL);
      if ( v31 )
        ExFreePoolWithTag(v25, 0);
      if ( v32 )
      {
        v36 = *(_QWORD *)(*(_QWORD *)(v26 + 168) + 8LL);
        ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 648LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v26 + 168) + 28LL));
        ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 648LL, 0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 209611LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)&v36, 0, 209611LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 209611LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v34 + 168) + 8, *(_QWORD *)(v34 + 168), 209611LL);
    }
  }
  v12 = *(_BYTE *)(v11 + 64);
  v13 = 2LL * v12;
  v14 = *(unsigned __int16 *)a4;
  if ( v13 != v14 || memcmp(a4[1], (const void *)(v11 + 66), v14) )
  {
    v7 = a3;
    goto LABEL_23;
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
        v21 = *(void **)(a5 + 24);
        if ( v21 != (void *)(a5 + 56) )
        {
          ExFreePoolWithTag(v21, 0);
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
  if ( a6 && NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 64, 0LL, 0LL, 0, 0LL, 0, (__int64)v39) )
  {
    *(_BYTE *)(a6 + 72) = 1;
    v22 = (_OWORD *)(v39[0] + *(unsigned __int16 *)(v39[0] + 20LL));
    *(_OWORD *)(a6 + 8) = *v22;
    NtfsGetObjectIdExtendedInfo(a1, *(_QWORD *)(a2 + 96), (__int64)v22, (_OWORD *)(a6 + 24));
  }
  NtfsDeleteIndexEntry(a1, a3, v11, a2 + 8, 0, 0LL);
  v15 = *(_BYTE *)(v11 + 65) & 3;
  NtfsDeleteAttributeRecord(a1, a2, 7, (PVOID *)v38);
  if ( (v15 & 3) != 0 && v15 != 3 )
    NtfsRemoveLinkViaFlags(a1, a2, a3, a5, 0LL);
  if ( !*(_QWORD *)(a1 + 392) && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
  {
    if ( (*(_DWORD *)(a2 + 4) & 0x100000) != 0 )
      TxfUpdateTxfDataAttributeMembers(a1, a2, v17, v18, v28, 1, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v19 = *(_QWORD *)(a3 + 168);
    if ( (*(_DWORD *)(v19 + 4) & 0x200000) != 0 )
      TxfUpdateTxfDataAttributeMembers(a1, v19, v17, v18, v28, 2, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  }
  NtfsCleanupAttributeContext(v16, v38);
  NtfsCleanupAttributeContext(v27, v39);
}
