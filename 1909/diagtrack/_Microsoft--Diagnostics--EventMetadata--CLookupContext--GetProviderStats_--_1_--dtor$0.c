/*
 * XREFs of _Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProviderStats_::_1_::dtor$0 @ 0x1801F5E18
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProviderStats_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  ExclusiveLock::~ExclusiveLock((PSRWLOCK *)(a2 + 112));
}
