/*
 * XREFs of ?_Tidy@?$_Tree@V?$_Tmap_traits@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x180035B7C
 * Callers:
 *     ??1?$_Tree@V?$_Tmap_traits@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x180032558 (--1-$_Tree@V-$_Tmap_traits@KV-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@U-$less@K@2@V.c)
 * Callees:
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x180002AA0 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x180036A68 (-erase@-$_Tree@V-$_Tmap_traits@KV-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@U-$less@K.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned long,std::stack<unsigned __int64>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::stack<unsigned __int64>>>,0>>::_Tidy(
        struct _GUID *a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  const unsigned __int64 *v3; // r8
  __int64 v5; // [rsp+20h] [rbp-D8h] BYREF
  _QWORD v6[8]; // [rsp+28h] [rbp-D0h] BYREF
  __int64 v7; // [rsp+68h] [rbp-90h]
  struct _GUID *v8; // [rsp+70h] [rbp-88h]
  __int64 *v9; // [rsp+78h] [rbp-80h]
  struct _GUID *v10; // [rsp+80h] [rbp-78h]
  struct _GUID *v11; // [rsp+88h] [rbp-70h]
  struct _GUID *v12; // [rsp+90h] [rbp-68h]
  struct _GUID *v13; // [rsp+98h] [rbp-60h]
  struct _GUID *v14; // [rsp+A0h] [rbp-58h]
  struct _GUID *v15; // [rsp+A8h] [rbp-50h]
  struct _GUID *v16; // [rsp+B0h] [rbp-48h]
  __int64 v17; // [rsp+B8h] [rbp-40h]
  struct _GUID *v18; // [rsp+C0h] [rbp-38h]
  _QWORD *v19; // [rsp+C8h] [rbp-30h]
  __int64 v20; // [rsp+D0h] [rbp-28h]
  __int64 v21; // [rsp+D8h] [rbp-20h]
  _BYTE v22[24]; // [rsp+E0h] [rbp-18h] BYREF

  v6[1] = a1;
  v6[2] = a1;
  v6[3] = a1;
  v8 = a1;
  v6[4] = a1;
  v6[5] = a1;
  v6[6] = a1;
  v6[7] = a1;
  v7 = *(_QWORD *)&a1->Data1;
  v5 = v7;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&v5, a1, a3);
  v9 = &v5;
  v20 = v5;
  v10 = a1;
  v11 = a1;
  v12 = a1;
  v18 = a1;
  v13 = a1;
  v14 = a1;
  v15 = a1;
  v16 = a1;
  v17 = **(_QWORD **)&a1->Data1;
  v6[0] = v17;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)v6, a1, v3);
  v19 = v6;
  v21 = v6[0];
  return std::_Tree<std::_Tmap_traits<unsigned long,std::stack<unsigned __int64>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::stack<unsigned __int64>>>,0>>::erase(
           a1,
           v22,
           v6[0],
           v20);
}
