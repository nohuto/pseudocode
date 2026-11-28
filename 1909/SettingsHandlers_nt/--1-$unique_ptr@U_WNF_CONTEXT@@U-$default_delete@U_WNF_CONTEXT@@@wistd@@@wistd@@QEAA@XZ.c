/*
 * XREFs of ??1?$unique_ptr@U_WNF_CONTEXT@@U?$default_delete@U_WNF_CONTEXT@@@wistd@@@wistd@@QEAA@XZ @ 0x1801FE5C0
 * Callers:
 *     _CWcmListener::_AddNetworkInterfaceMapEntry_::_1_::dtor$0 @ 0x1801FF6A9 (_CWcmListener--_AddNetworkInterfaceMapEntry_--_1_--dtor$0.c)
 *     _CWcmListener::_NetworkInterfaceMapEntryMonitorSignalStrength_::_1_::dtor$0 @ 0x180200227 (_CWcmListener--_NetworkInterfaceMapEntryMonitorSignalStrength_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::unique_ptr<_WNF_CONTEXT,wistd::default_delete<_WNF_CONTEXT>>::~unique_ptr<_WNF_CONTEXT,wistd::default_delete<_WNF_CONTEXT>>(
        __int64 a1)
{
  return wistd::unique_ptr<_WNF_CONTEXT,wistd::default_delete<_WNF_CONTEXT>>::reset(a1, 0LL);
}
