/*
 * XREFs of ?IsProcessorMode@AuthorizationInfo@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18005CC90
 * Callers:
 *     ?LogPermissionInfo@AuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z @ 0x1800B55D4 (-LogPermissionInfo@AuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z.c)
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x1801B1880 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::AuthorizationInfo::IsProcessorMode(
        Microsoft::Diagnostics::AuthorizationInfo *this)
{
  return (*(_DWORD *)this & 0x1000) == 0;
}
