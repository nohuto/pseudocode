/*
 * XREFs of NtfsUpgradeFileSecurity @ 0x1C002C880
 * Callers:
 *     TxfOverwriteAttribute @ 0x1C0055E74 (TxfOverwriteAttribute.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C01025C0 (NtfsCommonSetSecurityInfo.c)
 *     TxfOpenFileProcessing @ 0x1C01414E0 (TxfOpenFileProcessing.c)
 *     NtfsDeleteReparsePoint @ 0x1C023C084 (NtfsDeleteReparsePoint.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C0006C60 (NtfsDereferenceSharedSecurity.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCFD0 (NtfsLookupInFileRecord.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00EDC80 (NtfsCommitCurrentTransaction.c)
 *     NtfsDeleteAttributeRecord @ 0x1C010A610 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C011FCCC (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateStandardInformation @ 0x1C01272E0 (NtfsUpdateStandardInformation.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C0134860 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsCreateScb @ 0x1C013AFE0 (NtfsCreateScb.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C015D228 (NtfsLoadSecurityDescriptor.c)
 *     NtfsGrowStandardInformation @ 0x1C016F5F0 (NtfsGrowStandardInformation.c)
 */

__int64 __fastcall NtfsUpgradeFileSecurity(__int64 a1, __int64 a2)
{
  __int64 v5; // r14
  int v6; // esi
  __int64 Scb; // rax
  __int64 v8; // rcx
  _QWORD v9[3]; // [rsp+58h] [rbp-A0h] BYREF
  _BYTE v10[136]; // [rsp+70h] [rbp-88h] BYREF
  volatile signed __int32 *v11; // [rsp+110h] [rbp+18h] BYREF
  __int64 v12; // [rsp+118h] [rbp+20h]

  v11 = 0LL;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 2033230LL);
  if ( !*(_QWORD *)(a2 + 208) )
    NtfsLoadSecurityDescriptor(a1, a2);
  if ( !*(_DWORD *)(a2 + 272) || (*(_DWORD *)(a2 + 4) & 0x800) == 0 )
  {
    if ( !*(_QWORD *)(*(_QWORD *)(a2 + 96) + 104LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 2033266LL);
      NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 2033266LL);
    }
    if ( !RtlLengthSecurityDescriptor((PSECURITY_DESCRIPTOR)(*(_QWORD *)(a2 + 208) + 28LL)) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 2033279LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2033279LL);
    }
    v5 = NtfsCacheSharedSecurityByDescriptor(a1);
    v12 = v5;
    memset(v10, 0, 0x58uLL);
    v11 = *(volatile signed __int32 **)(a2 + 208);
    v6 = *(_DWORD *)(a2 + 272);
    *(_QWORD *)(a2 + 208) = v5;
    *(_DWORD *)(a2 + 272) = *(_DWORD *)(v5 + 12);
    if ( (*(_DWORD *)(a2 + 4) & 0x800) == 0 )
      NtfsGrowStandardInformation(a1, a2);
    if ( !v6 )
    {
      if ( (unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v10) )
      {
        v9[0] = 0x20000LL;
        v9[1] = &word_1C0069A2C;
        NtfsDeleteAttributeRecord(a1, a2, 7LL, v10);
        Scb = NtfsCreateScb(a1, a2, 80, (unsigned int)v9, 1, 0LL, 0LL);
        if ( Scb )
          *(_DWORD *)(Scb + 496) |= 0x40u;
      }
    }
    NtfsUpdateStandardInformation(a1, a2, 0LL);
    NtfsCommitCurrentTransaction(a1);
    NtfsCleanupAttributeContext(v8, v10);
    NtfsDereferenceSharedSecurity(&v11);
  }
  return 0LL;
}
