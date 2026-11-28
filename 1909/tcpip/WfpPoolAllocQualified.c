/*
 * XREFs of WfpPoolAllocQualified @ 0x1C00A85B8
 * Callers:
 *     WfpAleCaptureTokenIdByHandle @ 0x1C00A5B88 (WfpAleCaptureTokenIdByHandle.c)
 *     WfpAllowBfeGenericAll @ 0x1C00A7F64 (WfpAllowBfeGenericAll.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C00A81B0 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecSetupCryptoInfoOnSAConfInfo @ 0x1C024EA0C (IPSecSetupCryptoInfoOnSAConfInfo.c)
 *     IPSecCreateSaV4 @ 0x1C024EBE4 (IPSecCreateSaV4.c)
 *     IPSecCreateSaV6 @ 0x1C024EF14 (IPSecCreateSaV6.c)
 * Callees:
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpPoolAllocQualified(SIZE_T NumberOfBytes, POOL_TYPE PoolType, ULONG a3, _QWORD *a4)
{
  __int64 v5; // rdi
  PVOID PoolWithTag; // rax
  __int64 v7; // rcx
  __int64 v9; // rax

  v5 = 0LL;
  PoolWithTag = ExAllocatePoolWithTag(PoolType, NumberOfBytes, a3);
  *a4 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v9 = WfpReportSysErrorAsNtStatus(v7, (int)"ExAllocatePoolWithTag", -1073741801);
    v5 = v9;
    if ( v9 )
      WfpReportError(v9, (int)"WfpPoolAllocQualified");
  }
  return v5;
}
