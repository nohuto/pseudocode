/*
 * XREFs of WfpPoolAllocQualified @ 0x1C014C91C
 * Callers:
 *     WfpAleCaptureTokenIdByHandle @ 0x1C0002CAC (WfpAleCaptureTokenIdByHandle.c)
 *     WfpAllowBfeGenericAll @ 0x1C014D880 (WfpAllowBfeGenericAll.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C0187570 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecSetupCryptoInfoOnSAConfInfo @ 0x1C024E58C (IPSecSetupCryptoInfoOnSAConfInfo.c)
 *     IPSecCreateSaV4 @ 0x1C024E770 (IPSecCreateSaV4.c)
 *     IPSecCreateSaV6 @ 0x1C024EAA0 (IPSecCreateSaV6.c)
 * Callees:
 *     WfpReportError @ 0x1C00197F4 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpPoolAllocQualified(SIZE_T NumberOfBytes, POOL_TYPE PoolType, ULONG a3, _QWORD *a4)
{
  __int64 v5; // rdi
  PVOID PoolWithTag; // rax
  __int64 v7; // rcx
  __int64 v8; // rax

  v5 = 0LL;
  PoolWithTag = ExAllocatePoolWithTag(PoolType, NumberOfBytes, a3);
  *a4 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v8 = WfpReportSysErrorAsNtStatus(v7, (int)"ExAllocatePoolWithTag", -1073741801);
    v5 = v8;
    if ( v8 )
      WfpReportError(v8, (int)"WfpPoolAllocQualified");
  }
  return v5;
}
