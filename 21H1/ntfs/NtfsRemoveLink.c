/*
 * XREFs of NtfsRemoveLink @ 0x1C0146ACC
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00D2D78 (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1C00EF2F0 (NtfsCommonCleanup.c)
 *     NtfsSetLinkInfo @ 0x1C00F561C (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C014364C (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C0147894 (NtfsRenameToPrivateDir.c)
 *     TxfRemoveLink @ 0x1C0165D24 (TxfRemoveLink.c)
 *     NtfsInitializeExtendDirectory @ 0x1C019BA60 (NtfsInitializeExtendDirectory.c)
 *     NtfsUpgradeSecurity @ 0x1C019C028 (NtfsUpgradeSecurity.c)
 *     TxfDoAddRemoveNameWork @ 0x1C026B6B4 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     memcmp @ 0x1C0033C60 (memcmp.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9C30 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteIndexEntry @ 0x1C0114A0C (NtfsDeleteIndexEntry.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01399A4 (NtfsDeleteAttributeRecord.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C014260C (NtfsGetObjectIdExtendedInfo.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C01471E4 (NtfsRemoveLinkViaFlags.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0183D7C (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FE454 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01FF2B4 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C0231154 (NtfsGetIndexEntryValueFromHint.c)
 */

void __fastcall NtfsRemoveLink(__int64 a1, __int64 a2, __int64 a3, const void **a4, __int64 a5, __int64 a6)
{
  int v10; // r9d
  __int64 v11; // r14
  size_t v12; // r15
  size_t v13; // r8
  unsigned __int8 v14; // al
  char v15; // r14
  __int64 v16; // rcx
  int v17; // r8d
  int v18; // r9d
  __int64 v19; // rdx
  char v20; // al
  void *v21; // rcx
  unsigned __int8 v22; // al
  _OWORD *v23; // r8
  int v24; // edx
  int v25; // r9d
  PVOID v26; // r14
  __int64 v27; // rsi
  __int64 v28; // rcx
  int v29; // [rsp+20h] [rbp-178h]
  int v30; // [rsp+28h] [rbp-170h]
  size_t v31; // [rsp+38h] [rbp-160h]
  char v32; // [rsp+70h] [rbp-128h] BYREF
  char v33; // [rsp+71h] [rbp-127h] BYREF
  __int16 v34; // [rsp+74h] [rbp-124h] BYREF
  int v35[2]; // [rsp+78h] [rbp-120h] BYREF
  PVOID P; // [rsp+80h] [rbp-118h] BYREF
  __int64 v37; // [rsp+88h] [rbp-110h] BYREF
  _QWORD v38[2]; // [rsp+90h] [rbp-108h] BYREF
  __int128 v39; // [rsp+A0h] [rbp-F8h]
  __int64 v40; // [rsp+B0h] [rbp-E8h]
  __int64 v41; // [rsp+B8h] [rbp-E0h]
  _QWORD v42[12]; // [rsp+C0h] [rbp-D8h] BYREF
  _QWORD v43[12]; // [rsp+120h] [rbp-78h] BYREF

  memset(v42, 0, 0x58uLL);
  memset(v43, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v42) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 209561, v10, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3F00033299LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 209561LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 209561LL);
  }
  while ( 1 )
  {
    v11 = v42[0] + *(unsigned __int16 *)(v42[0] + 20LL);
    v40 = v11;
    if ( *(_QWORD *)v11 == *(_QWORD *)(*(_QWORD *)(a3 + 168) + 8LL) )
    {
      *(_QWORD *)v35 = *(unsigned __int8 *)(v11 + 64);
      v12 = 2LL * (unsigned int)v35[0];
      v13 = *(unsigned __int16 *)a4;
      if ( v12 == v13 && !memcmp(a4[1], (const void *)(v11 + 66), v13) )
        break;
    }
    if ( v42[5] )
    {
      LODWORD(v31) = 0;
      v20 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, v31, (__int64)v42);
    }
    else
    {
      v20 = NtfsLookupInFileRecord(a1, a2, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v42);
    }
    if ( !v20 )
    {
      v38[0] = 1LL;
      v38[1] = a3;
      v39 = (unsigned __int64)a4;
      *(_QWORD *)v35 = 0LL;
      P = 0LL;
      v34 = 0;
      v33 = 0;
      v32 = 0;
      if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                               a1,
                               (unsigned int)v38,
                               (unsigned int)v35,
                               (unsigned int)&v33,
                               (__int64)&P,
                               (__int64)&v34,
                               (__int64)&v32) )
      {
        v41 = 0x40000332C8LL;
        NtfsAttachCorruptionSimple(a1, 2, 2, 209608, 0, v30);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x40000332C8LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 209608LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 209608LL);
      }
      v26 = P;
      v27 = *(_QWORD *)v35;
      NtfsAttachCorruption_IndexEntry(a1, v24, 209608, v25, v35[0], v34, P);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x40000332C8LL);
      if ( v32 )
        ExFreePoolWithTag(v26, 0);
      if ( v33 )
      {
        v37 = *(_QWORD *)(*(_QWORD *)(v27 + 168) + 8LL);
        ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v27 + 168) + 28LL));
        ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 209608LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)&v37, 0, 209608LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 209608LL);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)v35 + 168LL) + 8,
        *(_QWORD *)(*(_QWORD *)v35 + 168LL),
        209608LL);
    }
  }
  if ( a5 )
  {
    if ( (*(_BYTE *)(v11 + 65) & 2) != 0 )
    {
      if ( !*(_WORD *)a5 )
      {
        memmove(*(void **)(a5 + 8), (const void *)(v11 + 66), v12);
        *(_WORD *)a5 = 2 * *(unsigned __int8 *)(v11 + 64);
      }
    }
    else if ( !*(_WORD *)(a5 + 16) )
    {
      if ( *(unsigned __int16 *)(a5 + 18) < v12 )
      {
        v21 = *(void **)(a5 + 24);
        if ( v21 == (void *)(a5 + 56) )
        {
          v22 = v35[0];
        }
        else
        {
          ExFreePoolWithTag(v21, 0);
          *(_QWORD *)(a5 + 24) = a5 + 56;
          *(_WORD *)(a5 + 18) = 52;
          v22 = *(_BYTE *)(v11 + 64);
        }
        *(_QWORD *)(a5 + 24) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * v22, 0x4146744Eu);
        *(_WORD *)(a5 + 18) = 2 * *(unsigned __int8 *)(v11 + 64);
        v14 = *(_BYTE *)(v11 + 64);
      }
      else
      {
        v14 = v35[0];
      }
      memmove(*(void **)(a5 + 24), (const void *)(v11 + 66), 2LL * v14);
      *(_WORD *)(a5 + 16) = 2 * *(unsigned __int8 *)(v11 + 64);
    }
  }
  if ( a6 && NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x40u, 0LL, 0LL, 0, 0LL, 0, (__int64)v43) )
  {
    *(_BYTE *)(a6 + 72) = 1;
    v23 = (_OWORD *)(v43[0] + *(unsigned __int16 *)(v43[0] + 20LL));
    *(_OWORD *)(a6 + 8) = *v23;
    NtfsGetObjectIdExtendedInfo((_QWORD *)a1, *(_QWORD *)(a2 + 96), (__int64)v23, (_OWORD *)(a6 + 24));
  }
  NtfsDeleteIndexEntry(a1, a3, v11, a2 + 8, 0, 0LL);
  v15 = *(_BYTE *)(v11 + 65) & 3;
  NtfsDeleteAttributeRecord(a1, a2, 7, (__int64)v42);
  if ( (v15 & 3) != 0 && v15 != 3 )
    NtfsRemoveLinkViaFlags(a1, a5, 0LL);
  if ( !*(_QWORD *)(a1 + 392) && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
  {
    if ( (*(_DWORD *)(a2 + 4) & 0x100000) != 0 )
      TxfUpdateTxfDataAttributeMembers(a1, a2, v17, v18, v29, 1, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v19 = *(_QWORD *)(a3 + 168);
    if ( (*(_DWORD *)(v19 + 4) & 0x200000) != 0 )
      TxfUpdateTxfDataAttributeMembers(a1, v19, v17, v18, v29, 2, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  }
  NtfsCleanupAttributeContext(v16, v42);
  NtfsCleanupAttributeContext(v28, v43);
}
