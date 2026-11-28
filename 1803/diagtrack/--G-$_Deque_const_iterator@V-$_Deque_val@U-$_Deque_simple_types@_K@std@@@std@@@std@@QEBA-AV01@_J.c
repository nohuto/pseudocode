/*
 * XREFs of ??G?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x1800249B8
 * Callers:
 *     ?back@?$deque@_KV?$allocator@_K@std@@@std@@QEBAAEB_KXZ @ 0x180027DB8 (-back@-$deque@_KV-$allocator@_K@std@@@std@@QEBAAEB_KXZ.c)
 * Callees:
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x1800041F0 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ??0?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180024098 (--0-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@_K@std@@@std@@@std@@QEAA@AEBV01@.c)
 */

std::_Iterator_base12 *__fastcall std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<unsigned __int64>>>::operator-(
        const struct std::_Iterator_base12 *a1,
        std::_Iterator_base12 *a2,
        __int64 a3)
{
  const struct _GUID *v3; // rdx
  const unsigned __int64 *v4; // r8
  _BYTE v6[16]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v7; // [rsp+38h] [rbp-10h]

  std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<unsigned __int64>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<unsigned __int64>>>(
    (std::_Iterator_base12 *)v6,
    a1);
  v7 -= a3;
  std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<unsigned __int64>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<unsigned __int64>>>(
    a2,
    (const struct std::_Iterator_base12 *)v6);
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)v6, v3, v4);
  return a2;
}
