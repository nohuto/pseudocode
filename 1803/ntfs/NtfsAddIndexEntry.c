/*
 * XREFs of NtfsAddIndexEntry @ 0x1C00DDFC0
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x1C0049898 (NtfsRepairRecoverOrphanFile.c)
 *     DeleteFromIndex @ 0x1C00DB498 (DeleteFromIndex.c)
 *     NtfsAddNameToParent @ 0x1C00DDB18 (NtfsAddNameToParent.c)
 *     NtfsAddDosOnlyName @ 0x1C01167DC (NtfsAddDosOnlyName.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C0197C34 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsUpdateFileNameFlags @ 0x1C019E6AC (NtfsUpdateFileNameFlags.c)
 *     NtfsSetShortNameInfo @ 0x1C01B9328 (NtfsSetShortNameInfo.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C01F3198 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01F35F8 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     TxfDoSetShortNameWork @ 0x1C020CD94 (TxfDoSetShortNameWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     FindNextIndexEntry @ 0x1C00D44D0 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00D49E0 (FindFirstIndexEntry.c)
 *     NtfsCleanupIndexContext @ 0x1C00DB3BC (NtfsCleanupIndexContext.c)
 *     AddToIndex @ 0x1C00DE260 (AddToIndex.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C014DDC4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A6C74 (NtfsAttachCorruptionSimple.c)
 */

void __fastcall NtfsAddIndexEntry(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6, __int64 a7)
{
  _QWORD *v10; // rdi
  __int64 v11; // rax
  int v12; // r8d
  int v13; // r9d
  __int64 v14; // rdx
  int v15; // [rsp+20h] [rbp-248h]
  int v16; // [rsp+28h] [rbp-240h]
  _QWORD v17[46]; // [rsp+B0h] [rbp-1B8h] BYREF

  if ( a6 )
  {
    v10 = a6;
  }
  else
  {
    v10 = v17;
    memset(v17, 0, sizeof(v17));
    v17[12] = &v17[14];
    LOWORD(v17[41]) = 3;
  }
  if ( !a6 )
  {
    FindFirstIndexEntry((_DWORD *)a1, a2, a3, (__int64)v10);
    if ( FindNextIndexEntry(a1, a2, a3, 0, 0, (__int64)v10, 0, 0LL) )
    {
      NtfsAttachCorruptionSimple(a1, 2, 2, 1312375, 0, v16);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11000140677LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1312375LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1312375LL);
    }
  }
  v11 = *(_QWORD *)(a2 + 512);
  if ( v11 )
    ++*(_DWORD *)(v11 + 224);
  v10[38] = v10[13];
  AddToIndex(a1, a2, a7, 0);
  v14 = *(_QWORD *)(a2 + 168);
  if ( (*(_DWORD *)(v14 + 4) & 0x200000) != 0 && !*(_QWORD *)(a1 + 360) && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
    TxfUpdateTxfDataAttributeMembers(a1, v14, v12, v13, v15, 2, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  if ( !a6 )
    NtfsCleanupIndexContext(a1, (__int64)v10);
}
