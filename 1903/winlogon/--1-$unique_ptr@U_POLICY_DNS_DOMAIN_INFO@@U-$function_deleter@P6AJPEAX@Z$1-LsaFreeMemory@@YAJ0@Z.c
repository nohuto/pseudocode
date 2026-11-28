/*
 * XREFs of ??1?$unique_ptr@U_POLICY_DNS_DOMAIN_INFO@@U?$function_deleter@P6AJPEAX@Z$1?LsaFreeMemory@@YAJ0@Z@wil@@@wistd@@QEAA@XZ @ 0x140085410
 * Callers:
 *     IsCloudDomainJoined @ 0x140019010 (IsCloudDomainJoined.c)
 *     _IsCloudDomainJoined_::_1_::dtor$1 @ 0x14003AB30 (_IsCloudDomainJoined_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

int __fastcall wistd::unique_ptr<_POLICY_DNS_DOMAIN_INFO,wil::function_deleter<long (*)(void *),&long LsaFreeMemory(void *)>>::~unique_ptr<_POLICY_DNS_DOMAIN_INFO,wil::function_deleter<long (*)(void *),&long LsaFreeMemory(void *)>>(
        void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = LsaFreeMemory(v1);
  return (int)v1;
}
