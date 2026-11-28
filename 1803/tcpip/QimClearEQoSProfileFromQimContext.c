/*
 * XREFs of QimClearEQoSProfileFromQimContext @ 0x1C0139430
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C00133B0 (IppInspectLocalDatagramsOut.c)
 *     QimInspectBindEndpoint @ 0x1C0047C14 (QimInspectBindEndpoint.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C01399D4 (QimUpdateUDPEndpointOnPolicyChange.c)
 * Callees:
 *     QimIsEndpointQoSContextEmpty @ 0x1C01396F4 (QimIsEndpointQoSContextEmpty.c)
 */

void __fastcall QimClearEQoSProfileFromQimContext(__int64 a1)
{
  __int64 v2; // rcx

  *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) = 0LL;
  if ( (unsigned __int8)QimIsEndpointQoSContextEmpty() )
  {
    ExFreePoolWithTag(*(PVOID *)(v2 + 24), 0x65535145u);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
}
