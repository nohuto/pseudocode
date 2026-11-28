/*
 * XREFs of ??1ExclusiveLock@@QEAA@XZ @ 0x180192200
 * Callers:
 *     _Microsoft::Diagnostics::EventMetadata::CLookupContext::AdviseProviderPath_::_1_::dtor$0 @ 0x180192386 (_Microsoft--Diagnostics--EventMetadata--CLookupContext--AdviseProviderPath_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProvider_::_1_::dtor$0 @ 0x1801928D4 (_Microsoft--Diagnostics--EventMetadata--CLookupContext--GetProvider_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProviderStats_::_1_::dtor$0 @ 0x1801929E6 (_Microsoft--Diagnostics--EventMetadata--CLookupContext--GetProviderStats_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall ExclusiveLock::~ExclusiveLock(PSRWLOCK *this)
{
  ReleaseSRWLockExclusive(*this);
}
