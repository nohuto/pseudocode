/*
 * XREFs of _Microsoft::Diagnostics::UserIdentityCache::ImpersonateAndRetrieveIdentity_::_1_::dtor$0 @ 0x1802AF776
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::UserIdentityCache::ImpersonateAndRetrieveIdentity_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return std::unique_ptr<ImpersonationScope>::~unique_ptr<ImpersonationScope>((_QWORD *)(a2 + 56));
}
