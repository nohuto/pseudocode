/*
 * XREFs of ?ShouldDropUserIdentifiers@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000DD90
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x1800529C8 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::IAsimovEvent::ShouldDropUserIdentifiers(
        Microsoft::Diagnostics::IAsimovEvent *this)
{
  return (unsigned __int8)(*((_BYTE *)this + 48) - 1) <= 2u;
}
