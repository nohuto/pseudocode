/*
 * XREFs of ?back@?$deque@_KV?$allocator@_K@std@@@std@@QEAAAEA_KXZ @ 0x18004D050
 * Callers:
 *     ?back@?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEAAAEA_KXZ @ 0x18002CAC0 (-back@-$queue@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@QEAAAEA_KXZ.c)
 *     ??$emplace_back@AEB_K@?$deque@_KV?$allocator@_K@std@@@std@@QEAAAEA_KAEB_K@Z @ 0x1800480B4 (--$emplace_back@AEB_K@-$deque@_KV-$allocator@_K@std@@@std@@QEAAAEA_KAEB_K@Z.c)
 * Callees:
 *     ??D?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@@std@@QEBAAEB_KXZ @ 0x180049C30 (--D-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@_K@std@@@std@@@std@@QEBAAEB_KXZ.c)
 */

__int64 __fastcall std::deque<unsigned __int64>::back(__int64 a1)
{
  __int64 v1; // rdx
  _QWORD **v2; // rax
  __int64 v3; // r8
  _QWORD *v4; // rcx
  _QWORD ***v5; // rcx
  _QWORD *v6; // rax
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h]

  v1 = *(_QWORD *)(a1 + 32);
  v2 = 0LL;
  v3 = *(_QWORD *)(a1 + 24);
  v4 = *(_QWORD **)a1;
  if ( v4 )
  {
    v5 = (_QWORD ***)*v4;
    if ( v5 )
      v2 = *v5;
  }
  v8 = 0LL;
  if ( v2 )
  {
    v6 = *v2;
    if ( v6 )
      *(_QWORD *)&v8 = *v6;
  }
  v9 = v1 + v3 - 1;
  return std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<unsigned __int64>>>::operator*((__int64 **)&v8);
}
