/*
 * XREFs of NtfsAddIndexEntry @ 0x1C00E6914
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x1C004D6A4 (NtfsRepairRecoverOrphanFile.c)
 *     DeleteFromIndex @ 0x1C00D84A4 (DeleteFromIndex.c)
 *     NtfsAddNameToParent @ 0x1C00E6450 (NtfsAddNameToParent.c)
 *     NtfsAddDosOnlyName @ 0x1C0145260 (NtfsAddDosOnlyName.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01C5F28 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsUpdateFileNameFlags @ 0x1C01CC61C (NtfsUpdateFileNameFlags.c)
 *     NtfsSetShortNameInfo @ 0x1C01E8764 (NtfsSetShortNameInfo.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C0224B5C (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C0225000 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     TxfDoSetShortNameWork @ 0x1C0241148 (TxfDoSetShortNameWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupIndexContext @ 0x1C00DA080 (NtfsCleanupIndexContext.c)
 *     FindNextIndexEntry @ 0x1C00DDA00 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00DDE40 (FindFirstIndexEntry.c)
 *     AddToIndex @ 0x1C00E6BC8 (AddToIndex.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C010D314 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01D3D28 (NtfsAttachCorruptionSimple.c)
 */

void __fastcall NtfsAddIndexEntry(__int64 a1, __int64 a2, __int64 a3, __int16 a4, _QWORD *a5, _QWORD *a6, __int64 a7)
{
  _QWORD *v11; // rdi
  __int64 v12; // rax
  int v13; // r8d
  int v14; // r9d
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
