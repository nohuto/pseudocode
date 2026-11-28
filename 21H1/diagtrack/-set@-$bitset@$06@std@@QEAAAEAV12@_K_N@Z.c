/*
 * XREFs of ?set@?$bitset@$06@std@@QEAAAEAV12@_K_N@Z @ 0x1801A445C
 * Callers:
 *     ?EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23@_N0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$bitset@$06@6@@Z @ 0x1801A31CC (-EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23.c)
 * Callees:
 *     ?_Xran@?$bitset@$06@std@@AEBAXXZ @ 0x1801A429C (-_Xran@-$bitset@$06@std@@AEBAXXZ.c)
 */

__int64 __fastcall std::bitset<7>::set(__int64 a1, unsigned __int64 a2, char a3)
{
  unsigned __int64 v4; // r8
  int v5; // edx
  int v6; // eax
  int v7; // eax

  if ( a2 >= 7 )
  {
    std::bitset<7>::_Xran();
    JUMPOUT(0x1801A44A2LL);
  }
  v4 = a2 >> 5;
  v5 = 1 << (a2 & 0x1F);
  v6 = *(_DWORD *)(a1 + 4 * v4);
  if ( a3 )
    v7 = v5 | v6;
  else
    v7 = ~v5 & v6;
  *(_DWORD *)(a1 + 4 * v4) = v7;
  return a1;
}
