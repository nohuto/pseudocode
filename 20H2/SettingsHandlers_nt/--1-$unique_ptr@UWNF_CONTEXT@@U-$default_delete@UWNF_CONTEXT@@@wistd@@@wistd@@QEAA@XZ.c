/*
 * XREFs of ??1?$unique_ptr@UWNF_CONTEXT@@U?$default_delete@UWNF_CONTEXT@@@wistd@@@wistd@@QEAA@XZ @ 0x18006AE74
 * Callers:
 *     _SystemSettings::DataModel::_anonymous_namespace_::GetCurrentUserSid_::_1_::dtor$0 @ 0x1802473E7 (_SystemSettings--DataModel--_anonymous_namespace_--GetCurrentUserSid_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::_anonymous_namespace_::GetCurrentUserSid_::_1_::dtor$5 @ 0x18024740B (_SystemSettings--DataModel--_anonymous_namespace_--GetCurrentUserSid_--_1_--dtor$5.c)
 *     _CWcmListener::_AddNetworkInterfaceMapEntry_::_1_::dtor$0 @ 0x18025A319 (_CWcmListener--_AddNetworkInterfaceMapEntry_--_1_--dtor$0.c)
 *     _CWcmListener::_NetworkInterfaceMapEntryMonitorSignalStrength_::_1_::dtor$0 @ 0x18025A365 (_CWcmListener--_NetworkInterfaceMapEntryMonitorSignalStrength_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wistd::unique_ptr<WNF_CONTEXT,wistd::default_delete<WNF_CONTEXT>>::~unique_ptr<WNF_CONTEXT,wistd::default_delete<WNF_CONTEXT>>(
        void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    operator delete(v1);
}
