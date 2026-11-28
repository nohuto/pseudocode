/*
 * XREFs of ?ShouldDropAllIdentifiers@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18004555C
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x180056E48 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::IAsimovEvent::ShouldDropAllIdentifiers(
        Microsoft::Diagnostics::IAsimovEvent *this)
{
  return (unsigned __int8)(*((_BYTE *)this + 272) - 1) <= 1u;
}
