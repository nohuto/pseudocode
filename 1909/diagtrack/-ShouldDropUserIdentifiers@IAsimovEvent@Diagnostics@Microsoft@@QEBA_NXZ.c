/*
 * XREFs of ?ShouldDropUserIdentifiers@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180014414
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x180060C88 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x1801B1880 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::IAsimovEvent::ShouldDropUserIdentifiers(
        Microsoft::Diagnostics::IAsimovEvent *this)
{
  return (unsigned __int8)(*((_BYTE *)this + 272) - 1) <= 2u;
}
