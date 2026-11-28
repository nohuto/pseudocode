/*
 * XREFs of Find__EVENT_DESCRIPTOR_EventResource__PublisherManifestResource::FindEvent_::_2_::EventComparator_ @ 0x18025E810
 * Callers:
 *     ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1801ED7EC (-GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@T.c)
 * Callees:
 *     CompareEvents @ 0x18025EF74 (CompareEvents.c)
 */

__int64 __fastcall Find__EVENT_DESCRIPTOR_EventResource__PublisherManifestResource::FindEvent_::_2_::EventComparator_(
        __int64 a1,
        __int64 a2,
        unsigned int a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rdi
  int v7; // eax

  v3 = a3;
  if ( !a3 )
    return 0LL;
  while ( 1 )
  {
    v6 = v3 >> 1;
    v7 = CompareEvents(a1, a2 + 48 * v6);
    if ( !v7 )
      break;
    if ( v7 >= 0 )
    {
      a2 += 48LL * (unsigned int)(v6 + 1);
      v3 += -1 - v6;
    }
    else
    {
      v3 >>= 1;
    }
    if ( !v3 )
      return 0LL;
  }
  return a2 + 48 * v6;
}
