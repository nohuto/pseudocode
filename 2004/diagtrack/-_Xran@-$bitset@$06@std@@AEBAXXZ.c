/*
 * XREFs of ?_Xran@?$bitset@$06@std@@AEBAXXZ @ 0x1801A168C
 * Callers:
 *     ?set@?$bitset@$06@std@@QEAAAEAV12@_K_N@Z @ 0x1801A184C (-set@-$bitset@$06@std@@QEAAAEAV12@_K_N@Z.c)
 * Callees:
 *     <none>
 */

void std::bitset<7>::_Xran()
{
  std::_Xout_of_range("invalid bitset<N> position");
  __debugbreak();
  JUMPOUT(0x1801A16A4LL);
}
