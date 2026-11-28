/*
 * XREFs of _IsDomainJoined_::_1_::dtor$1 @ 0x14003F040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IsDomainJoined_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<_POLICY_DNS_DOMAIN_INFO,wil::function_deleter<long (*)(void *),&long LsaFreeMemory(void *)>>::~unique_ptr<_POLICY_DNS_DOMAIN_INFO,wil::function_deleter<long (*)(void *),&long LsaFreeMemory(void *)>>(a2 + 40);
}
