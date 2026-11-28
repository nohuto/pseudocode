/*
 * XREFs of IPSecFindAndRefUpInterface @ 0x1C02428EC
 * Callers:
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C019F478 (IPsecFindAndDeleteSaFromSaList.c)
 *     IPsecIsChecksumOffloadCoexistenceSupported @ 0x1C019F548 (IPsecIsChecksumOffloadCoexistenceSupported.c)
 *     IPSecAttemptOffload @ 0x1C024B27C (IPSecAttemptOffload.c)
 *     IPSecIsOffloadStateValid @ 0x1C024B8D4 (IPSecIsOffloadStateValid.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C024C090 (IPSecRebalanceOffloadedSas.c)
 *     IPsecIsOptionsOffloadableOnInterface @ 0x1C024C978 (IPsecIsOptionsOffloadableOnInterface.c)
 *     IPsecOffloadIfCapacity @ 0x1C024C9FC (IPsecOffloadIfCapacity.c)
 * Callees:
 *     IPSecSearchItomInterfaceOnLuid @ 0x1C00B5D40 (IPSecSearchItomInterfaceOnLuid.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0174EB8 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C0174ECC (WfpReportErrorIPSec.c)
 *     IPSecAcquireReadLockItomIfdb @ 0x1C019CBA8 (IPSecAcquireReadLockItomIfdb.c)
 *     IPSecRefItomIf @ 0x1C019CC18 (IPSecRefItomIf.c)
 *     IPSecReleaseReadLockItomIfdb @ 0x1C019CC24 (IPSecReleaseReadLockItomIfdb.c)
 */

__int64 __fastcall IPSecFindAndRefUpInterface(__int64 *a1, int a2, __int64 **a3)
{
  __int64 v4; // rdi
  __int64 *v6; // rax
  __int64 v7; // rcx
  int v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = a2;
  v4 = 0LL;
  *a3 = 0LL;
  IPSecAcquireReadLockItomIfdb((struct _LOCK_STATE_EX *)&v9);
  v6 = IPSecSearchItomInterfaceOnLuid(a1);
  *a3 = v6;
  if ( !v6 || *((_DWORD *)v6 + 28) )
  {
    *a3 = 0LL;
    v4 = WfpReportAppErrorAsNtStatus(v7, (int)"IPSecFindAndRefUpInterface", -1073741275);
  }
  else
  {
    IPSecRefItomIf(v7, (__int64)v6);
  }
  IPSecReleaseReadLockItomIfdb((struct _LOCK_STATE_EX *)&v9);
  if ( v4 )
    WfpReportErrorIPSec(v4, "IPSecFindAndRefUpInterface");
  return v4;
}
