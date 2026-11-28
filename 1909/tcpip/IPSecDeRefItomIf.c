/*
 * XREFs of IPSecDeRefItomIf @ 0x1C00A7F1C
 * Callers:
 *     IPSecResumeOffloadOnInterface @ 0x1C00A7E64 (IPSecResumeOffloadOnInterface.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C00A81B0 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C00A84A4 (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C01A0604 (IPsecFindAndDeleteSaFromSaList.c)
 *     IPsecIsChecksumOffloadCoexistenceSupported @ 0x1C01A06E8 (IPsecIsChecksumOffloadCoexistenceSupported.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1C01A09C0 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     IPSecPauseOffloadOnInterface @ 0x1C01A0B58 (IPSecPauseOffloadOnInterface.c)
 *     IPSecDestroyItomIfdb @ 0x1C0246A84 (IPSecDestroyItomIfdb.c)
 *     IPSecAttemptOffload @ 0x1C024F5FC (IPSecAttemptOffload.c)
 *     IPSecIsOffloadStateValid @ 0x1C024FC70 (IPSecIsOffloadStateValid.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C0250460 (IPSecRebalanceOffloadedSas.c)
 *     IPSecUninitOffloadParams @ 0x1C0250784 (IPSecUninitOffloadParams.c)
 *     IPsecIsOptionsOffloadableOnInterface @ 0x1C0250D68 (IPsecIsOptionsOffloadableOnInterface.c)
 *     IPsecOffloadIfCapacity @ 0x1C0250DEC (IPsecOffloadIfCapacity.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00A8A2C (WfpNamedPoolFree.c)
 *     IPSecDeRefNlInterface @ 0x1C01A0950 (IPSecDeRefNlInterface.c)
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
