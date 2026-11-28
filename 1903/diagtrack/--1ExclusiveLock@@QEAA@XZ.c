/*
 * XREFs of ??1ExclusiveLock@@QEAA@XZ @ 0x1801F5868
 * Callers:
 *     _Microsoft::Diagnostics::EventMetadata::CLookupContext::AdviseProviderPath_::_1_::dtor$0 @ 0x1801F59F3 (_Microsoft--Diagnostics--EventMetadata--CLookupContext--AdviseProviderPath_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProvider_::_1_::dtor$0 @ 0x1801F5F5A (_Microsoft--Diagnostics--EventMetadata--CLookupContext--GetProvider_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProviderStats_::_1_::dtor$0 @ 0x1801F6098 (_Microsoft--Diagnostics--EventMetadata--CLookupContext--GetProviderStats_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall ExclusiveLock::~ExclusiveLock(PSRWLOCK *this)
{
  ReleaseSRWLockExclusive(*this);
}
