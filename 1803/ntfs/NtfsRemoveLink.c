/*
 * XREFs of NtfsRemoveLink @ 0x1C00A9C60
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00A613C (NtfsRemoveSupersededTarget.c)
 *     NtfsSetRenameInfo @ 0x1C00A6F34 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C00AB80C (NtfsSetLinkInfo.c)
 *     NtfsCommonCleanup @ 0x1C0106BB0 (NtfsCommonCleanup.c)
 *     TxfRemoveLink @ 0x1C0120FB8 (TxfRemoveLink.c)
 *     NtfsUpgradeSecurity @ 0x1C0152E90 (NtfsUpgradeSecurity.c)
 *     NtfsInitializeExtendDirectory @ 0x1C01532C8 (NtfsInitializeExtendDirectory.c)
 *     NtfsRenameToPrivateDir @ 0x1C01A3D8C (NtfsRenameToPrivateDir.c)
 *     TxfDoAddRemoveNameWork @ 0x1C020B3DC (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002CED0 (memcmp.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00AABFC (NtfsRemoveLinkViaFlags.c)
 *     NtfsLookupExternalAttribute @ 0x1C00AD004 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteIndexEntry @ 0x1C00DB058 (NtfsDeleteIndexEntry.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DBDC8 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C011B4B8 (NtfsGetObjectIdExtendedInfo.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C014DDC4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A6C74 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01A7C0C (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01D7A28 (NtfsGetIndexEntryValueFromHint.c)
 */

__int64 __fastcall NtfsRemoveLink(__int64 a1, __int64 a2, __int64 a3, const void **a4, __int64 a5, __int64 a6)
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
  int v23; // edx
  int v24; // r9d
  PVOID v25; // r14
  __int64 v26; // rsi
  __int64 v27; // rcx
  int v29; // [rsp+20h] [rbp-178h]
  int v30; // [rsp+28h] [rbp-170h]
  size_t v31; // [rsp+38h] [rbp-160h]
  char v32; // [rsp+70h] [rbp-128h] BYREF
  char v33; // [rsp+71h] [rbp-127h] BYREF
  __int16 v34; // [rsp+74h] [rbp-124h] BYREF
  __int64 v35; // [rsp+78h] [rbp-120h] BYREF
  PVOID P; // [rsp+80h] [rbp-118h] BYREF
  __int64 v37; // [rsp+88h] [rbp-110h] BYREF
  int v38; // [rsp+90h] [rbp-108h] BYREF
  __int64 v39; // [rsp+98h] [rbp-100h]
  const void **v40; // [rsp+A0h] [rbp-F8h]
  char v41; // [rsp+A8h] [rbp-F0h]
  __int64 v42; // [rsp+B0h] [rbp-E8h]
  __int64 v43; // [rsp+B8h] [rbp-E0h]
  _QWORD v44[12]; // [rsp+C0h] [rbp-D8h] BYREF
  _QWORD v45[12]; // [rsp+120h] [rbp-78h] BYREF

  memset(v44, 0, 0x58uLL);
  memset(v45, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v44) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 208589, v10, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3F00032ECDLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 208589LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 208589LL);
  }
  while ( 1 )
  {
    v11 = v44[0] + *(unsigned __int16 *)(v44[0] + 20LL);
    v42 = v11;
    if ( *(_QWORD *)v11 == *(_QWORD *)(*(_QWORD *)(a3 + 168) + 8LL) )
    {
      v35 = *(unsigned __int8 *)(v11 + 64);
      v12 = 2LL * (unsigned int)v35;
      v13 = *(unsigned __int16 *)a4;
      if ( v12 == v13 && !memcmp(a4[1], (const void *)(v11 + 66), v13) )
        break;
    }
    if ( v44[5] )
    {
      LODWORD(v31) = 0;
      v20 = NtfsLookupExternalAttribute(a1, a2, 0LL, 0, 0LL, v31, (__int64)v44);
    }
    else
    {
      v20 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v44);
    }
    if ( !v20 )
    {
      v38 = 1;
      v39 = a3;
      v40 = a4;
      v41 = 0;
      if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                               a1,
                               (unsigned int)&v38,
                               (unsigned int)&v35,
                               (unsigned int)&v33,
                               (__int64)&P,
                               (__int64)&v34,
                               (__int64)&v32) )
      {
        v43 = 0x4000032EFCLL;
        NtfsAttachCorruptionSimple(a1, 2, 2, 208636, 0, v30);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4000032EFCLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 208636LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 208636LL);
      }
      v25 = P;
      v26 = v35;
      NtfsAttachCorruption_IndexEntry(a1, v23, 208636, v24, v35, v34, P);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4000032EFCLL);
      if ( v32 )
        ExFreePoolWithTag(v25, 0);
      if ( v33 )
      {
        v37 = *(_QWORD *)(*(_QWORD *)(v26 + 168) + 8LL);
        ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v26 + 168) + 28LL));
        ExReleasePushLockEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 208636LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)&v37, 0, 208636LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 208636LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v35 + 168) + 8, *(_QWORD *)(v35 + 168), 208636LL);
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
          v22 = v35;
        }
        else
        {
          ExFreePoolWithTag(v21, 0);
          *(_QWORD *)(a5 + 24) = a5 + 56;
          *(_WORD *)(a5 + 18) = 52;
          v22 = *(_BYTE *)(v11 + 64);
        }
        *(_QWORD *)(a5 + 24) = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * v22, 0x4146744Eu);
        *(_WORD *)(a5 + 18) = 2 * *(unsigned __int8 *)(v11 + 64);
        v14 = *(_BYTE *)(v11 + 64);
      }
      else
      {
        v14 = v35;
      }
      memmove(*(void **)(a5 + 24), (const void *)(v11 + 66), 2LL * v14);
      *(_WORD *)(a5 + 16) = 2 * *(unsigned __int8 *)(v11 + 64);
    }
  }
  if ( a6 && (unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v45) )
  {
    *(_BYTE *)(a6 + 72) = 1;
    *(_OWORD *)(a6 + 8) = *(_OWORD *)(v45[0] + *(unsigned __int16 *)(v45[0] + 20LL));
    NtfsGetObjectIdExtendedInfo(a1);
  }
  NtfsDeleteIndexEntry(a1, a3, v11, a2 + 8, 0, 0LL);
  v15 = *(_BYTE *)(v11 + 65) & 3;
  NtfsDeleteAttributeRecord(a1, a2, 7LL, v44);
  if ( (v15 & 3) != 0 && v15 != 3 )
    NtfsRemoveLinkViaFlags(a1, a5, 0LL);
  if ( !*(_QWORD *)(a1 + 360) && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
  {
    if ( (*(_DWORD *)(a2 + 4) & 0x100000) != 0 )
      TxfUpdateTxfDataAttributeMembers(a1, a2, v17, v18, v29, 1, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v19 = *(_QWORD *)(a3 + 168);
    if ( (*(_DWORD *)(v19 + 4) & 0x200000) != 0 )
      TxfUpdateTxfDataAttributeMembers(a1, v19, v17, v18, v29, 2, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  }
  NtfsCleanupAttributeContext(v16, v44);
  return NtfsCleanupAttributeContext(v27, v45);
}
