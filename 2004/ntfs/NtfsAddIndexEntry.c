/*
 * XREFs of NtfsAddIndexEntry @ 0x1C014E99C
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x1C0051790 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsSetShortNameInfo @ 0x1C00CF3F8 (NtfsSetShortNameInfo.c)
 *     NtfsUpdateFileNameFlags @ 0x1C00D06CC (NtfsUpdateFileNameFlags.c)
 *     NtfsAddDosOnlyName @ 0x1C01094EC (NtfsAddDosOnlyName.c)
 *     DeleteFromIndex @ 0x1C0144C04 (DeleteFromIndex.c)
 *     NtfsAddNameToParent @ 0x1C014E4D8 (NtfsAddNameToParent.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01EC214 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C024D9A4 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C024DE38 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     TxfDoSetShortNameWork @ 0x1C026B8E8 (TxfDoSetShortNameWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     FindFirstIndexEntry @ 0x1C00DA770 (FindFirstIndexEntry.c)
 *     FindNextIndexEntry @ 0x1C00E0F60 (FindNextIndexEntry.c)
 *     NtfsCleanupIndexContext @ 0x1C0144AA0 (NtfsCleanupIndexContext.c)
 *     AddToIndex @ 0x1C014EC50 (AddToIndex.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C017ED20 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FCA94 (NtfsAttachCorruptionSimple.c)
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

  memset(v17, 0, sizeof(v17));
  if ( a6 )
  {
    v10 = a6;
  }
  else
  {
    v10 = v17;
    v17[12] = &v17[14];
    LOWORD(v17[41]) = 3;
  }
  if ( !a6 )
  {
    FindFirstIndexEntry((_DWORD *)a1, a2, a3, (__int64)v10);
    if ( FindNextIndexEntry(a1, a2, a3, 0, 0, (__int64)v10, 0, 0LL) )
    {
      NtfsAttachCorruptionSimple(a1, 2, 2, 1312371, 0, v16);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11000140673LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1312371LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1312371LL);
    }
  }
  v11 = *(_QWORD *)(a2 + 512);
  if ( v11 )
    ++*(_DWORD *)(v11 + 224);
  v10[38] = v10[13];
  AddToIndex(a1, a2, a7, 0);
  v14 = *(_QWORD *)(a2 + 168);
  if ( (*(_DWORD *)(v14 + 4) & 0x200000) != 0 && !*(_QWORD *)(a1 + 392) && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
    TxfUpdateTxfDataAttributeMembers(a1, v14, v12, v13, v15, 2, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  if ( !a6 )
    NtfsCleanupIndexContext(a1, (__int64)v10);
}
