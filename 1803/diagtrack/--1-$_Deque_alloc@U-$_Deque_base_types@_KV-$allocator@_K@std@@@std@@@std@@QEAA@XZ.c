/*
 * XREFs of ??1?$_Deque_alloc@U?$_Deque_base_types@_KV?$allocator@_K@std@@@std@@@std@@QEAA@XZ @ 0x1800243C8
 * Callers:
 *     ??1?$deque@_KV?$allocator@_K@std@@@std@@QEAA@XZ @ 0x180024518 (--1-$deque@_KV-$allocator@_K@std@@@std@@QEAA@XZ.c)
 * Callees:
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x1800041F0 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ?_Free_proxy@?$_Deque_alloc@U?$_Deque_base_types@_KV?$allocator@_K@std@@@std@@@std@@QEAAXXZ @ 0x1800267B0 (-_Free_proxy@-$_Deque_alloc@U-$_Deque_base_types@_KV-$allocator@_K@std@@@std@@@std@@QEAAXXZ.c)
 */

void __fastcall std::_Deque_alloc<std::_Deque_base_types<unsigned __int64>>::~_Deque_alloc<std::_Deque_base_types<unsigned __int64>>(
        Microsoft::Diagnostics::MiniSlot *a1)
{
  const struct _GUID *v1; // rdx
  const unsigned __int64 *v2; // r8

  std::_Deque_alloc<std::_Deque_base_types<unsigned __int64>>::_Free_proxy(a1);
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(a1, v1, v2);
}
