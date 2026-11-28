/*
 * XREFs of NtfsAddIndexEntry @ 0x1C010BA64
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x1C004DC64 (NtfsRepairRecoverOrphanFile.c)
 *     DeleteFromIndex @ 0x1C00FD4DC (DeleteFromIndex.c)
 *     NtfsAddNameToParent @ 0x1C010B5A0 (NtfsAddNameToParent.c)
 *     NtfsAddDosOnlyName @ 0x1C01436C0 (NtfsAddDosOnlyName.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01C6DE8 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsUpdateFileNameFlags @ 0x1C01CD4DC (NtfsUpdateFileNameFlags.c)
 *     NtfsSetShortNameInfo @ 0x1C01E95E4 (NtfsSetShortNameInfo.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C02252CC (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C0225770 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     TxfDoSetShortNameWork @ 0x1C02418A8 (TxfDoSetShortNameWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C00D6308 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCleanupIndexContext @ 0x1C00FF0B0 (NtfsCleanupIndexContext.c)
 *     FindNextIndexEntry @ 0x1C0102A30 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C0102E70 (FindFirstIndexEntry.c)
 *     AddToIndex @ 0x1C010BD18 (AddToIndex.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01D4BE8 (NtfsAttachCorruptionSimple.c)
 */

void __fastcall NtfsAddIndexEntry(__int64 a1, __int64 a2, __int64 a3, __int16 a4, _QWORD *a5, _QWORD *a6, __int64 a7)
{
  _QWORD *v11; // rdi
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // [rsp+20h] [rbp-248h]
  int v17; // [rsp+28h] [rbp-240h]
  _QWORD v18[4]; // [rsp+90h] [rbp-1D8h] BYREF
  _QWORD v19[46]; // [rsp+B0h] [rbp-1B8h] BYREF

  memset(v19, 0, sizeof(v19));
  memset(v18, 0, sizeof(v18));
  if ( a6 )
  {
    v11 = a6;
  }
  else
  {
    v11 = v19;
    v19[12] = &v19[14];
    LOWORD(v19[41]) = 3;
  }
  if ( !a6 )
  {
    FindFirstIndexEntry((_DWORD *)a1, a2, a3, (__int64)v11);
    if ( FindNextIndexEntry(a1, a2, a3, 0, 0, (__int64)v11, 0, 0LL) )
    {
      NtfsAttachCorruptionSimple(a1, 2, 2, 1312371, 0, v17);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11000140673LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1312371LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1312371LL);
    }
  }
  v18[0] = *a5;
  LOWORD(v18[1]) = ((a4 + 7) & 0xFFF8) + 16;
  WORD1(v18[1]) = a4;
  HIDWORD(v18[1]) = 0x8000;
  v18[2] = a3;
  v18[3] = 0LL;
  v12 = *(_QWORD *)(a2 + 512);
  if ( v12 )
    ++*(_DWORD *)(v12 + 224);
  v11[38] = v11[13];
  AddToIndex(a1, a2, a7, 0);
  v15 = *(_QWORD *)(a2 + 168);
  if ( (*(_DWORD *)(v15 + 4) & 0x200000) != 0 && !*(_QWORD *)(a1 + 392) && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
    TxfUpdateTxfDataAttributeMembers(a1, v15, v13, v14, v16, 2, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  if ( !a6 )
    NtfsCleanupIndexContext(a1, (__int64)v11);
}
