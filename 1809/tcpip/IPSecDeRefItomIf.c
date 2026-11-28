/*
 * XREFs of IPSecDeRefItomIf @ 0x1C00B5CF8
 * Callers:
 *     IPSecPauseOffloadOnInterface @ 0x1C00B55D0 (IPSecPauseOffloadOnInterface.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C00B58A0 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C00B5B84 (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPSecResumeOffloadOnInterface @ 0x1C00B5C5C (IPSecResumeOffloadOnInterface.c)
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C019F478 (IPsecFindAndDeleteSaFromSaList.c)
 *     IPsecIsChecksumOffloadCoexistenceSupported @ 0x1C019F548 (IPsecIsChecksumOffloadCoexistenceSupported.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1C019F820 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     IPSecDestroyItomIfdb @ 0x1C024281C (IPSecDestroyItomIfdb.c)
 *     IPSecAttemptOffload @ 0x1C024B27C (IPSecAttemptOffload.c)
 *     IPSecIsOffloadStateValid @ 0x1C024B8D4 (IPSecIsOffloadStateValid.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C024C090 (IPSecRebalanceOffloadedSas.c)
 *     IPSecUninitOffloadParams @ 0x1C024C3A0 (IPSecUninitOffloadParams.c)
 *     IPsecIsOptionsOffloadableOnInterface @ 0x1C024C978 (IPsecIsOptionsOffloadableOnInterface.c)
 *     IPsecOffloadIfCapacity @ 0x1C024C9FC (IPsecOffloadIfCapacity.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0041D30 (WfpNamedPoolFree.c)
 *     IPSecDeRefNlInterface @ 0x1C019F7B0 (IPSecDeRefNlInterface.c)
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
