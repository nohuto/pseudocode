/*
 * XREFs of memcpy_s_1 @ 0x180164970
 * Callers:
 *     ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1800EF98C (-GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@T.c)
 *     Find__EVENT_DESCRIPTOR_EventResource__PublisherManifestResource::FindEvent_::_2_::EventComparator_ @ 0x1800F07B8 (Find__EVENT_DESCRIPTOR_EventResource__PublisherManifestResource--FindEvent_--_2_--EventComparato.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
errno_t __cdecl memcpy_s_1(
        void *const Destination,
        const rsize_t DestinationSize,
        const void *const Source,
        const rsize_t SourceSize)
{
  return memcpy_s(Destination, DestinationSize, Source, SourceSize);
}
