/*
 * XREFs of IPSecFindAndRefUpInterface @ 0x1C02214C0
 * Callers:
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C01788A0 (IPsecFindAndDeleteSaFromSaList.c)
 *     IPsecIsChecksumOffloadCoexistenceSupported @ 0x1C0178964 (IPsecIsChecksumOffloadCoexistenceSupported.c)
 *     IPSecAttemptOffload @ 0x1C022A6F8 (IPSecAttemptOffload.c)
 *     IPSecIsOffloadStateValid @ 0x1C022ADDC (IPSecIsOffloadStateValid.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C022B570 (IPSecRebalanceOffloadedSas.c)
 *     IPsecIsOptionsOffloadableOnInterface @ 0x1C022BE68 (IPsecIsOptionsOffloadableOnInterface.c)
 *     IPsecOffloadIfCapacity @ 0x1C022BEEC (IPsecOffloadIfCapacity.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C0143394 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 *     IPSecAcquireReadLockItomIfdb @ 0x1C0175CCC (IPSecAcquireReadLockItomIfdb.c)
 *     IPSecRefItomIf @ 0x1C0175F28 (IPSecRefItomIf.c)
 *     IPSecReleaseReadLockItomIfdb @ 0x1C0175F4C (IPSecReleaseReadLockItomIfdb.c)
 *     IPSecSearchItomInterfaceOnLuid @ 0x1C0175F94 (IPSecSearchItomInterfaceOnLuid.c)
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
