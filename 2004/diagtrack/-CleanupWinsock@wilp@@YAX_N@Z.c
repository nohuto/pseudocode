/*
 * XREFs of ?CleanupWinsock@wilp@@YAX_N@Z @ 0x1801AFF5C
 * Callers:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@_N$$A6AX_N@Z$1?CleanupWinsock@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@_N_N$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801AFB10 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@_N$$A6AX_N@Z$1-CleanupWinsock@wilp@@YAX0@.c)
 *     ??1Agent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801AFBA8 (--1Agent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@_N$$A6AX_N@Z$1?CleanupWinsock@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@_N_N$0A@$$T@details@wil@@@details@wil@@QEAAX_N@Z @ 0x1801B253C (-reset@-$unique_storage@U-$resource_policy@_N$$A6AX_N@Z$1-CleanupWinsock@wilp@@YAX0@ZU-$integral.c)
 *     ??1AgentManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801B6600 (--1AgentManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wilp::CleanupWinsock(wilp *this)
{
  if ( (_BYTE)this )
    WSACleanup();
}
