/*
 * XREFs of ?test@?$bitset@$03@std@@QEBA_N_K@Z @ 0x180128D10
 * Callers:
 *     ?EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23@_N0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$bitset@$06@6@@Z @ 0x1801A31CC (-EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23.c)
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall std::bitset<4>::test(__int64 a1, unsigned __int64 a2)
{
  int v2; // eax

  if ( a2 >= 4 )
  {
    std::_Xout_of_range("invalid bitset<N> position");
    __debugbreak();
    JUMPOUT(0x180128D4CLL);
  }
  v2 = *(_DWORD *)(a1 + 4 * (a2 >> 5));
  return _bittest(&v2, a2 & 0x1F);
}
