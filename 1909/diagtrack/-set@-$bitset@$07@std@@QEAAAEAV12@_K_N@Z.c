/*
 * XREFs of ?set@?$bitset@$07@std@@QEAAAEAV12@_K_N@Z @ 0x180064518
 * Callers:
 *     ?AddEventFlags@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180060268 (-AddEventFlags@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V-$basic_string_view.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x180060C88 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::bitset<8>::set(__int64 a1, unsigned __int64 a2, char a3)
{
  char v5; // dl
  unsigned __int64 v6; // r8
  int v7; // eax
  int v8; // eax

  if ( a2 >= 8 )
  {
    std::_Xout_of_range("invalid bitset<N> position");
    __debugbreak();
  }
  v5 = a2 & 0x1F;
  v6 = a2 >> 5;
  v7 = *(_DWORD *)(a1 + 4 * v6);
  if ( a3 )
    v8 = v7 | (1 << v5);
  else
    v8 = v7 & ~(1 << v5);
  *(_DWORD *)(a1 + 4 * v6) = v8;
  return a1;
}
