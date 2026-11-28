/*
 * XREFs of NtfsLoadSecurityDescriptor @ 0x1C014A684
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C002729C (NtfsUpgradeFileSecurity.c)
 *     NtfsSetLinkInfo @ 0x1C00B1244 (NtfsSetLinkInfo.c)
 *     NtfsModifySecurity @ 0x1C00CD1B0 (NtfsModifySecurity.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C00D0264 (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsCheckFileForDelete @ 0x1C00D1B18 (NtfsCheckFileForDelete.c)
 *     NtfsAccessCheck @ 0x1C00F4150 (NtfsAccessCheck.c)
 *     NtfsOpenAttribute @ 0x1C00F5970 (NtfsOpenAttribute.c)
 *     TxfAccessCheck @ 0x1C00F6EB0 (TxfAccessCheck.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x1C00F8F4C (NtfsCacheSharedSecurityForCreate.c)
 *     NtfsQuerySecurity @ 0x1C0109E40 (NtfsQuerySecurity.c)
 *     NtfsAssignSecurity @ 0x1C0143B6C (NtfsAssignSecurity.c)
 *     NtfsInitializeDirectory @ 0x1C016705C (NtfsInitializeDirectory.c)
 *     NtfsInitializeFileInDirectory @ 0x1C016A124 (NtfsInitializeFileInDirectory.c)
 *     NtfsRepairPerFileQuota @ 0x1C0212340 (NtfsRepairPerFileQuota.c)
 *     NtfsCaseSensitiveInfoAccessCheck @ 0x1C0217644 (NtfsCaseSensitiveInfoAccessCheck.c)
 *     NtfsNotifyTraverseCheck @ 0x1C0218100 (NtfsNotifyTraverseCheck.c)
 *     NtfsWriteCheck @ 0x1C0219658 (NtfsWriteCheck.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C01072C0 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsMapAttributeValue @ 0x1C012F5F0 (NtfsMapAttributeValue.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C017A0B0 (NtfsSetFcbSecurityFromDescriptor.c)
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
  __int64 v11[13]; // [rsp+50h] [rbp-68h] BYREF
  ULONG v12; // [rsp+C8h] [rbp+10h] BYREF
  PVOID v13; // [rsp+D0h] [rbp+18h] BYREF
  PVOID Bcb; // [rsp+D8h] [rbp+20h] BYREF

  v4 = *(_DWORD *)(a2 + 272);
  if ( v4 && (v5 = *(_QWORD *)(a2 + 96), *(_QWORD *)(v5 + 104)) )
  {
    *(_QWORD *)(a2 + 208) = NtfsCacheSharedSecurityBySecurityId(a1, v5, v4);
  }
  else
  {
    Bcb = 0LL;
    memset(v11, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 80, 0LL, 0LL, 0, 0LL, 0, (__int64)v11)
      || ((v6 = 0, *(_BYTE *)(v11[0] + 8))
        ? (v7 = *(_QWORD *)(v11[0] + 56) == 0LL)
        : (v7 = *(_DWORD *)(v11[0] + 16) == 0),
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
