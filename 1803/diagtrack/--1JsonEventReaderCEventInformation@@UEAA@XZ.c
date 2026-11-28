/*
 * XREFs of ??1JsonEventReaderCEventInformation@@UEAA@XZ @ 0x180071BC4
 * Callers:
 *     _UtcJsonEtwReader::UtcJsonEtwReader_::_1_::dtor$0 @ 0x18007152F (_UtcJsonEtwReader--UtcJsonEtwReader_--_1_--dtor$0.c)
 * Callees:
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x18019617C (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

void __fastcall JsonEventReaderCEventInformation::~JsonEventReaderCEventInformation(void **this)
{
  JsonInternal::PodVectorBase::Deallocate(this[10]);
  *this = &JsonEventReaderBase::`vftable';
}
