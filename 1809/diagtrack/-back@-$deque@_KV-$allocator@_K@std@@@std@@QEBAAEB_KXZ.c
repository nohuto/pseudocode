/*
 * XREFs of ?back@?$deque@_KV?$allocator@_K@std@@@std@@QEBAAEB_KXZ @ 0x180035E7C
 * Callers:
 *     ?top@?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEBAAEB_KXZ @ 0x180037548 (-top@-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@QEBAAEB_KXZ.c)
 * Callees:
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x180002AA0 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ??G?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x180032AD0 (--G-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@_K@std@@@std@@@std@@QEBA-AV01@_J.c)
 *     ??D?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@@std@@QEBAAEB_KXZ @ 0x18006C228 (--D-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@_K@std@@@std@@@std@@QEBAAEB_KXZ.c)
 *     ?end@?$deque@_KV?$allocator@_K@std@@@std@@QEBA?AV?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@@2@XZ @ 0x18006EF64 (-end@-$deque@_KV-$allocator@_K@std@@@std@@QEBA-AV-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::deque<unsigned __int64>::back(__int64 a1)
{
  const struct _GUID *v1; // rdx
  const unsigned __int64 *v2; // r8
  const struct _GUID *v3; // rdx
  const unsigned __int64 *v4; // r8
  __int64 v6; // [rsp+28h] [rbp-60h]
  __int64 v7; // [rsp+38h] [rbp-50h]
  __int64 v8; // [rsp+40h] [rbp-48h]
  _BYTE v9[24]; // [rsp+50h] [rbp-38h] BYREF
  _BYTE v10[32]; // [rsp+68h] [rbp-20h] BYREF

  v6 = std::deque<unsigned __int64>::end(a1, v10);
  v7 = std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<unsigned __int64>>>::operator-(
         v6,
         (__int64)v9,
         1LL);
  v8 = std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<unsigned __int64>>>::operator*(v7);
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)v9, v1, v2);
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)v10, v3, v4);
  return v8;
}
