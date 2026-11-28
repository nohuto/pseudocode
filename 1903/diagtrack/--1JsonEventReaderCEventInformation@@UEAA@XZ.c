/*
 * XREFs of ??1JsonEventReaderCEventInformation@@UEAA@XZ @ 0x180072BFC
 * Callers:
 *     _UtcJsonEtwReader::UtcJsonEtwReader_::_1_::dtor$0 @ 0x1801C2609 (_UtcJsonEtwReader--UtcJsonEtwReader_--_1_--dtor$0.c)
 * Callees:
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801FA1C0 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

void __fastcall JsonEventReaderCEventInformation::~JsonEventReaderCEventInformation(void **this)
{
  JsonInternal::PodVectorBase::Deallocate(this[10]);
  *this = &JsonEventReaderBase::`vftable';
}
