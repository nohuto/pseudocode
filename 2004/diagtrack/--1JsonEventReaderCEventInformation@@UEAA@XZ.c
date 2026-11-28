/*
 * XREFs of ??1JsonEventReaderCEventInformation@@UEAA@XZ @ 0x18015A054
 * Callers:
 *     _UtcJsonEtwReader::UtcJsonEtwReader_::_1_::dtor$0 @ 0x1802B23F6 (_UtcJsonEtwReader--UtcJsonEtwReader_--_1_--dtor$0.c)
 * Callees:
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180040120 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

void __fastcall JsonEventReaderCEventInformation::~JsonEventReaderCEventInformation(void **this)
{
  JsonInternal::PodVectorBase::Deallocate(this[10]);
  *this = &JsonEventReaderBase::`vftable';
}
