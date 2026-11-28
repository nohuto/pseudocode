/*
 * XREFs of NtfsUpgradeFileSecurity @ 0x1C0029C80
 * Callers:
 *     TxfOverwriteAttribute @ 0x1C0051670 (TxfOverwriteAttribute.c)
 *     TxfOpenFileProcessing @ 0x1C00CA800 (TxfOpenFileProcessing.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C00ED980 (NtfsCommonSetSecurityInfo.c)
 *     NtfsDeleteReparsePoint @ 0x1C0201804 (NtfsDeleteReparsePoint.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsDereferenceSharedSecurity @ 0x1C0013A48 (NtfsDereferenceSharedSecurity.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D3EA0 (NtfsCommitCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DE060 (NtfsUpdateStandardInformation.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01161AC (NtfsDeleteAttributeRecord.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C01171FC (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C012DE30 (NtfsLoadSecurityDescriptor.c)
 *     NtfsGrowStandardInformation @ 0x1C0142788 (NtfsGrowStandardInformation.c)
 */

__int64 __fastcall NtfsUpgradeFileSecurity(__int64 a1, __int64 a2)
{
  __int64 v5; // rsi
  ULONG v6; // eax
  __int64 v7; // r9
  __int64 v8; // r15
  int v9; // esi
  __int64 Scb; // rax
  __int64 v11; // rcx
  int v12; // [rsp+58h] [rbp-A0h] BYREF
  const WCHAR *v13; // [rsp+60h] [rbp-98h]
  _BYTE v14[136]; // [rsp+70h] [rbp-88h] BYREF
  volatile signed __int32 *v15; // [rsp+110h] [rbp+18h] BYREF
  __int64 v16; // [rsp+118h] [rbp+20h]

  v15 = 0LL;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 2033758LL);
  if ( !*(_QWORD *)(a2 + 208) )
    NtfsLoadSecurityDescriptor(a1);
  if ( !*(_DWORD *)(a2 + 272) || (*(_DWORD *)(a2 + 4) & 0x800) == 0 )
  {
    if ( !*(_QWORD *)(*(_QWORD *)(a2 + 96) + 104LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 2033794LL);
      NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 2033794LL);
    }
    v5 = *(_QWORD *)(a2 + 208);
    v6 = RtlLengthSecurityDescriptor((PSECURITY_DESCRIPTOR)(v5 + 28));
    if ( !v6 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 2033807LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2033807LL);
    }
    LOBYTE(v7) = 1;
    v8 = NtfsCacheSharedSecurityByDescriptor(a1, v5 + 28, v6, v7);
    v16 = v8;
    memset(v14, 0, 0x58uLL);
    ExAcquirePushLockExclusiveEx(a2 + 216, 0LL);
    v15 = *(volatile signed __int32 **)(a2 + 208);
    v9 = *(_DWORD *)(a2 + 272);
    *(_QWORD *)(a2 + 208) = v8;
    *(_DWORD *)(a2 + 272) = *(_DWORD *)(v8 + 12);
    if ( (*(_DWORD *)(a2 + 4) & 0x800) == 0 )
      NtfsGrowStandardInformation(a1, a2);
    if ( !v9 )
    {
      if ( (unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v14) )
      {
        v12 = 0x20000;
        v13 = &word_1C0063D40;
        NtfsDeleteAttributeRecord(a1);
        Scb = NtfsCreateScb(a1, a2, 80, (unsigned int)&v12, 1, 0LL, 0LL);
        if ( Scb )
          *(_DWORD *)(Scb + 496) |= 0x40u;
      }
    }
    NtfsUpdateStandardInformation(a1, a2, 0LL);
    NtfsCommitCurrentTransaction(a1);
    NtfsCleanupAttributeContext(v11, v14);
    NtfsDereferenceSharedSecurity(&v15);
    ExReleasePushLockEx(a2 + 216, 0LL);
  }
  return 0LL;
}
