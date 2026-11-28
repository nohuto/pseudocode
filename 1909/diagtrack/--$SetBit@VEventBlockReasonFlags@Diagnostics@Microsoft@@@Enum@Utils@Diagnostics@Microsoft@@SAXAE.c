/*
 * XREFs of ??$SetBit@VEventBlockReasonFlags@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SAXAEAV?$bitset@$04@std@@VEventBlockReasonFlags@23@@Z @ 0x18001ACD0
 * Callers:
 *     ?EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_K_N0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$bitset@$04@5@@Z @ 0x18001B394 (-EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_K_N0V-$basic_string_view@_WU-.c)
 * Callees:
 *     ?_Xran@?$bitset@$03@std@@AEBAXXZ @ 0x18001C368 (-_Xran@-$bitset@$03@std@@AEBAXXZ.c)
 */

int __fastcall Microsoft::Diagnostics::Utils::Enum::SetBit<Microsoft::Diagnostics::EventBlockReasonFlags>(
        __int64 a1,
        unsigned int a2)
{
  unsigned __int64 v2; // r8
  int result; // eax

  if ( a2 >= 5uLL )
    std::bitset<4>::_Xran();
  v2 = (unsigned __int64)a2 >> 5;
  result = *(_DWORD *)(a1 + 4 * v2) | (1 << (a2 & 0x1F));
  *(_DWORD *)(a1 + 4 * v2) = result;
  return result;
}
