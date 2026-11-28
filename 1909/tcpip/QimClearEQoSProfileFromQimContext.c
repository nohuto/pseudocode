/*
 * XREFs of QimClearEQoSProfileFromQimContext @ 0x1C016D0E0
 * Callers:
 *     QimInspectBindEndpoint @ 0x1C001C4D0 (QimInspectBindEndpoint.c)
 *     IppInspectLocalDatagramsOut @ 0x1C002DFE0 (IppInspectLocalDatagramsOut.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C016D6E4 (QimUpdateUDPEndpointOnPolicyChange.c)
 * Callees:
 *     QimIsEndpointQoSContextEmpty @ 0x1C016D3D8 (QimIsEndpointQoSContextEmpty.c)
 */

void __fastcall QimClearEQoSProfileFromQimContext(__int64 a1)
{
  *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) = 0LL;
  if ( (unsigned __int8)QimIsEndpointQoSContextEmpty() )
  {
    ExFreePoolWithTag(*(PVOID *)(a1 + 24), 0x65535145u);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
}
