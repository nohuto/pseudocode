/*
 * XREFs of ??1ExclusiveLock@@QEAA@XZ @ 0x18013B540
 * Callers:
 *     _Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProvider_::_1_::dtor$0 @ 0x1802AC1A6 (_Microsoft--Diagnostics--EventMetadata--CLookupContext--GetProvider_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProviderStats_::_1_::dtor$0 @ 0x1802B4E4B (_Microsoft--Diagnostics--EventMetadata--CLookupContext--GetProviderStats_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventMetadata::CLookupContext::AdviseProviderPath_::_1_::dtor$0 @ 0x1802B4F1B (_Microsoft--Diagnostics--EventMetadata--CLookupContext--AdviseProviderPath_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall ExclusiveLock::~ExclusiveLock(PSRWLOCK *this)
{
  ReleaseSRWLockExclusive(*this);
}
