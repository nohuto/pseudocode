/*
 * XREFs of IPSecDeRefItomIf @ 0x1C0175D0C
 * Callers:
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C01788A0 (IPsecFindAndDeleteSaFromSaList.c)
 *     IPsecIsChecksumOffloadCoexistenceSupported @ 0x1C0178964 (IPsecIsChecksumOffloadCoexistenceSupported.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C0178E50 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1C0179190 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     IPSecPauseOffloadOnInterface @ 0x1C017930C (IPSecPauseOffloadOnInterface.c)
 *     IPSecResumeOffloadOnInterface @ 0x1C0179428 (IPSecResumeOffloadOnInterface.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C01794DC (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPSecDestroyItomIfdb @ 0x1C02213F0 (IPSecDestroyItomIfdb.c)
 *     IPSecAttemptOffload @ 0x1C022A6F8 (IPSecAttemptOffload.c)
 *     IPSecIsOffloadStateValid @ 0x1C022ADDC (IPSecIsOffloadStateValid.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C022B570 (IPSecRebalanceOffloadedSas.c)
 *     IPSecUninitOffloadParams @ 0x1C022B894 (IPSecUninitOffloadParams.c)
 *     IPsecIsOptionsOffloadableOnInterface @ 0x1C022BE68 (IPsecIsOptionsOffloadableOnInterface.c)
 *     IPsecOffloadIfCapacity @ 0x1C022BEEC (IPsecOffloadIfCapacity.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0079E1C (WfpNamedPoolFree.c)
 *     IPSecDeRefNlInterface @ 0x1C0178D88 (IPSecDeRefNlInterface.c)
 */

__int64 __fastcall IPSecDeRefItomIf(__int64 a1, PVOID *a2)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)*a2 + 6, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    if ( *((_QWORD *)*a2 + 7) )
    {
      IPSecDeRefNlInterface();
      *((_QWORD *)*a2 + 7) = 0LL;
    }
    result = WfpNamedPoolFree(0x4D6F7449u, a2);
    *a2 = 0LL;
  }
  return result;
}
