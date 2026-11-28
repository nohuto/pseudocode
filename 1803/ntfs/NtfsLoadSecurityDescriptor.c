/*
 * XREFs of NtfsLoadSecurityDescriptor @ 0x1C011BD4C
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C0026C44 (NtfsUpgradeFileSecurity.c)
 *     NtfsInitializeDirectory @ 0x1C0029044 (NtfsInitializeDirectory.c)
 *     NtfsCaseSensitiveInfoAccessCheck @ 0x1C00A3398 (NtfsCaseSensitiveInfoAccessCheck.c)
 *     NtfsWriteCheck @ 0x1C00A5B50 (NtfsWriteCheck.c)
 *     NtfsCheckFileForDelete @ 0x1C00A5D88 (NtfsCheckFileForDelete.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C00A9AC0 (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsSetLinkInfo @ 0x1C00AB80C (NtfsSetLinkInfo.c)
 *     NtfsQuerySecurity @ 0x1C00D0E6C (NtfsQuerySecurity.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x1C00DD104 (NtfsCacheSharedSecurityForCreate.c)
 *     NtfsAssignSecurity @ 0x1C00DFD68 (NtfsAssignSecurity.c)
 *     NtfsAccessCheck @ 0x1C00F6090 (NtfsAccessCheck.c)
 *     NtfsOpenAttribute @ 0x1C00F7700 (NtfsOpenAttribute.c)
 *     NtfsModifySecurity @ 0x1C011B9C8 (NtfsModifySecurity.c)
 *     NtfsInitializeFileInDirectory @ 0x1C014A0F4 (NtfsInitializeFileInDirectory.c)
 *     NtfsRepairPerFileQuota @ 0x1C01DDC70 (NtfsRepairPerFileQuota.c)
 *     NtfsNotifyTraverseCheck @ 0x1C01E6840 (NtfsNotifyTraverseCheck.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsMapAttributeValue @ 0x1C00B2A78 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C011BDA4 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C015A7C8 (NtfsSetFcbSecurityFromDescriptor.c)
 */

void __fastcall NtfsLoadSecurityDescriptor(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // rdx
  int v6; // eax
  bool v7; // zf
  int v8; // r8d
  ULONG v9; // r9d
  __int64 v10; // rcx
  int *v11[13]; // [rsp+50h] [rbp-68h] BYREF
  ULONG v12; // [rsp+C8h] [rbp+10h] BYREF
  PSECURITY_DESCRIPTOR v13; // [rsp+D0h] [rbp+18h] BYREF
  PVOID Bcb; // [rsp+D8h] [rbp+20h] BYREF

  v4 = *(unsigned int *)(a2 + 256);
  if ( (_DWORD)v4 && (v5 = *(_QWORD *)(a2 + 88), *(_QWORD *)(v5 + 104)) )
  {
    *(_QWORD *)(a2 + 192) = NtfsCacheSharedSecurityBySecurityId(a1, v5, v4);
  }
  else
  {
    Bcb = 0LL;
    memset(v11, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x50u, 0LL, 0LL, 0, 0LL, 0, (__int64)v11)
      || ((v6 = 0, *((_BYTE *)v11[0] + 8)) ? (v7 = *((_QWORD *)v11[0] + 7) == 0LL) : (v7 = v11[0][4] == 0),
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
