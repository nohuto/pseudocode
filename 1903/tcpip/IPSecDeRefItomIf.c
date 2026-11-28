/*
 * XREFs of IPSecDeRefItomIf @ 0x1C00A684C
 * Callers:
 *     IPSecResumeOffloadOnInterface @ 0x1C00A6794 (IPSecResumeOffloadOnInterface.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C00A6AE0 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C00A6DD4 (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C01A0C14 (IPsecFindAndDeleteSaFromSaList.c)
 *     IPsecIsChecksumOffloadCoexistenceSupported @ 0x1C01A0CF8 (IPsecIsChecksumOffloadCoexistenceSupported.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1C01A0FD0 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     IPSecPauseOffloadOnInterface @ 0x1C01A1168 (IPSecPauseOffloadOnInterface.c)
 *     IPSecDestroyItomIfdb @ 0x1C0246A84 (IPSecDestroyItomIfdb.c)
 *     IPSecAttemptOffload @ 0x1C024F5FC (IPSecAttemptOffload.c)
 *     IPSecIsOffloadStateValid @ 0x1C024FC70 (IPSecIsOffloadStateValid.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C0250460 (IPSecRebalanceOffloadedSas.c)
 *     IPSecUninitOffloadParams @ 0x1C0250784 (IPSecUninitOffloadParams.c)
 *     IPsecIsOptionsOffloadableOnInterface @ 0x1C0250D68 (IPsecIsOptionsOffloadableOnInterface.c)
 *     IPsecOffloadIfCapacity @ 0x1C0250DEC (IPsecOffloadIfCapacity.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00A735C (WfpNamedPoolFree.c)
 *     IPSecDeRefNlInterface @ 0x1C01A0F60 (IPSecDeRefNlInterface.c)
 */

__int64 __fastcall IPSecDeRefItomIf(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)a2 + 24LL), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    if ( *(_QWORD *)(*(_QWORD *)a2 + 56LL) )
    {
      IPSecDeRefNlInterface();
      *(_QWORD *)(*(_QWORD *)a2 + 56LL) = 0LL;
    }
    result = WfpNamedPoolFree(0x4D6F7449u);
    *(_QWORD *)a2 = 0LL;
  }
  return result;
}
