/*
 * XREFs of ?_Free_proxy@?$_Deque_alloc@U?$_Deque_base_types@_KV?$allocator@_K@std@@@std@@@std@@QEAAXXZ @ 0x1800267B0
 * Callers:
 *     ??1?$_Deque_alloc@U?$_Deque_base_types@_KV?$allocator@_K@std@@@std@@@std@@QEAA@XZ @ 0x1800243C8 (--1-$_Deque_alloc@U-$_Deque_base_types@_KV-$allocator@_K@std@@@std@@@std@@QEAA@XZ.c)
 * Callees:
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x1800041F0 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ??$_Deallocate_plain@V?$allocator@U_Container_proxy@std@@@std@@$0A@@std@@YAXAEAV?$allocator@U_Container_proxy@std@@@0@QEAU_Container_proxy@0@@Z @ 0x1800704A0 (--$_Deallocate_plain@V-$allocator@U_Container_proxy@std@@@std@@$0A@@std@@YAXAEAV-$allocator@U_Co.c)
 */

Microsoft::Diagnostics::MiniSlot *__fastcall std::_Deque_alloc<std::_Deque_base_types<unsigned __int64>>::_Free_proxy(
        Microsoft::Diagnostics::MiniSlot *a1,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  const unsigned __int64 *v3; // r8
  Microsoft::Diagnostics::MiniSlot *result; // rax
  _BYTE v5[8]; // [rsp+20h] [rbp-78h] BYREF
  Microsoft::Diagnostics::MiniSlot *v6; // [rsp+28h] [rbp-70h]
  Microsoft::Diagnostics::MiniSlot *v7; // [rsp+30h] [rbp-68h]
  Microsoft::Diagnostics::MiniSlot *v8; // [rsp+38h] [rbp-60h]
  Microsoft::Diagnostics::MiniSlot *v9; // [rsp+40h] [rbp-58h]
  Microsoft::Diagnostics::MiniSlot *v10; // [rsp+48h] [rbp-50h]
  Microsoft::Diagnostics::MiniSlot *v11; // [rsp+50h] [rbp-48h]
  Microsoft::Diagnostics::MiniSlot *v12; // [rsp+58h] [rbp-40h]
  Microsoft::Diagnostics::MiniSlot *v13; // [rsp+60h] [rbp-38h]
  Microsoft::Diagnostics::MiniSlot *v14; // [rsp+68h] [rbp-30h]
  Microsoft::Diagnostics::MiniSlot *v15; // [rsp+88h] [rbp-10h]

  v6 = a1;
  v15 = a1;
  v7 = a1;
  v8 = a1;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(a1, a2, a3);
  v9 = a1;
  v10 = a1;
  v11 = a1;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    (Microsoft::Diagnostics::MiniSlot *)v5,
    *(const struct _GUID **)a1,
    v3);
  v12 = a1;
  v13 = a1;
  v14 = a1;
  std::_Deallocate_plain<std::allocator<std::_Container_proxy>,0>(v5, *(_QWORD *)a1);
  result = a1;
  *(_QWORD *)a1 = 0LL;
  return result;
}
