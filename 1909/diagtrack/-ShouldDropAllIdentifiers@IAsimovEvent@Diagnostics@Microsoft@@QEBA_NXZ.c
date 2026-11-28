/*
 * XREFs of ?ShouldDropAllIdentifiers@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18004F8BC
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x180060C88 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::IAsimovEvent::ShouldDropAllIdentifiers(
        Microsoft::Diagnostics::IAsimovEvent *this)
{
  return (unsigned __int8)(*((_BYTE *)this + 272) - 1) <= 1u;
}
