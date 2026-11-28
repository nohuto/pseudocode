/*
 * XREFs of ?set@?$bitset@$07@std@@QEAAAEAV12@_K_N@Z @ 0x18003E50C
 * Callers:
 *     ?AddEventFlags@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180013BC0 (-AddEventFlags@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V-$basic_string_view.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x1800660D4 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::bitset<8>::set(__int64 a1, unsigned __int64 a2, char a3)
{
  char v4; // r8
  unsigned __int64 v5; // rdx
  char v6; // r8
  bool v7; // zf
  int v8; // eax
  int v9; // eax

  if ( a2 >= 8 )
  {
    std::_Xout_of_range("invalid bitset<N> position");
    __debugbreak();
  }
  v4 = a2;
  v5 = a2 >> 5;
  v6 = v4 & 0x1F;
  v7 = a3 == 0;
  v8 = *(_DWORD *)(a1 + 4 * v5);
  if ( v7 )
    v9 = v8 & ~(1 << v6);
  else
    v9 = v8 | (1 << v6);
  *(_DWORD *)(a1 + 4 * v5) = v9;
  return a1;
}
