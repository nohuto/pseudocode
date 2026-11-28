/*
 * XREFs of ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B560
 * Callers:
 *     _Microsoft::Diagnostics::EventMetadata::CProvider::GetEventInformation_::_1_::dtor$1 @ 0x1801EDB2E (_Microsoft--Diagnostics--EventMetadata--CProvider--GetEventInformation_--_1_--dtor$1.c)
 *     _Performance::TdhTools::CEventInformation::FromTRACE_EVENT_INFO_::_1_::dtor$0 @ 0x18025CACB (_Performance--TdhTools--CEventInformation--FromTRACE_EVENT_INFO_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall operator delete[](void *a1, const struct std::nothrow_t *a2)
{
  operator delete(a1, a2);
}
