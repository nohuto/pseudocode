/*
 * XREFs of NtfsLoadSecurityDescriptor @ 0x1C015D228
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C002C880 (NtfsUpgradeFileSecurity.c)
 *     NtfsQuerySecurity @ 0x1C00E23A0 (NtfsQuerySecurity.c)
 *     NtfsSetLinkInfo @ 0x1C00F4C3C (NtfsSetLinkInfo.c)
 *     NtfsCheckFileForDelete @ 0x1C00FC6B4 (NtfsCheckFileForDelete.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C0101878 (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsModifySecurity @ 0x1C0102A64 (NtfsModifySecurity.c)
 *     NtfsAssignSecurity @ 0x1C012FDA8 (NtfsAssignSecurity.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x1C01346C4 (NtfsCacheSharedSecurityForCreate.c)
 *     NtfsAccessCheck @ 0x1C013DE40 (NtfsAccessCheck.c)
 *     NtfsOpenAttribute @ 0x1C013F700 (NtfsOpenAttribute.c)
 *     TxfAccessCheck @ 0x1C0140E70 (TxfAccessCheck.c)
 *     NtfsInitializeDirectory @ 0x1C018F618 (NtfsInitializeDirectory.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01916A0 (NtfsInitializeFileInDirectory.c)
 *     NtfsRepairPerFileQuota @ 0x1C023A170 (NtfsRepairPerFileQuota.c)
 *     NtfsCaseSensitiveInfoAccessCheck @ 0x1C02409F4 (NtfsCaseSensitiveInfoAccessCheck.c)
 *     NtfsNotifyTraverseCheck @ 0x1C0241590 (NtfsNotifyTraverseCheck.c)
 *     NtfsWriteCheck @ 0x1C0242C20 (NtfsWriteCheck.c)
 * Callees:
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00D9C08 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCFD0 (NtfsLookupInFileRecord.c)
 *     NtfsMapAttributeValue @ 0x1C011554C (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C011FCCC (NtfsCleanupAttributeContext.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C015DA38 (NtfsSetFcbSecurityFromDescriptor.c)
 */

void __fastcall NtfsLoadSecurityDescriptor(__int64 a1, __int64 a2)
{
  int v4; // r8d
  __int64 v5; // rdx
  int v6; // eax
  bool v7; // zf
  int v8; // r8d
  ULONG v9; // r9d
  __int64 v10; // rcx
  _QWORD v11[15]; // [rsp+50h] [rbp-78h] BYREF
  ULONG v12; // [rsp+D8h] [rbp+10h] BYREF
  PVOID v13; // [rsp+E0h] [rbp+18h] BYREF
  PVOID Bcb; // [rsp+E8h] [rbp+20h] BYREF

  v4 = *(_DWORD *)(a2 + 272);
  if ( v4 && (v5 = *(_QWORD *)(a2 + 96), *(_QWORD *)(v5 + 104)) )
  {
    *(_QWORD *)(a2 + 208) = NtfsCacheSharedSecurityBySecurityId(a1, v5, v4);
  }
  else
  {
    Bcb = 0LL;
    v13 = 0LL;
    v12 = 0;
    memset(v11, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x50u, 0LL, 0LL, 0, 0LL, 0, (__int64)v11)
      || ((v6 = 0, *(_BYTE *)(v11[0] + 8LL))
        ? (v7 = *(_QWORD *)(v11[0] + 56LL) == 0LL)
        : (v7 = *(_DWORD *)(v11[0] + 16LL) == 0),
          LOBYTE(v6) = v7,
          v6) )
    {
      v8 = (int)SecurityDescriptor;
      v13 = SecurityDescriptor;
      v9 = Length;
      v12 = Length;
    }
    else
    {
      NtfsMapAttributeValue(a1, a2, &v13, &v12, &Bcb, v11);
      v8 = (int)v13;
      v9 = v12;
    }
    NtfsSetFcbSecurityFromDescriptor(a1, a2, v8, v9, 0);
    NtfsCleanupAttributeContext(v10, v11);
    if ( Bcb )
      CcUnpinData(Bcb);
  }
}
