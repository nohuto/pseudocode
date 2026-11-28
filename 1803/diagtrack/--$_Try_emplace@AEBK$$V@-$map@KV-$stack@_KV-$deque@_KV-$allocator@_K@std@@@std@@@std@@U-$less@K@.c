/*
 * XREFs of ??$_Try_emplace@AEBK$$V@?$map@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@@std@@_N@1@AEBK@Z @ 0x180022D80
 * Callers:
 *     ??$try_emplace@$$V@?$map@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@@std@@_N@1@AEBK@Z @ 0x180023E9C (--$try_emplace@$$V@-$map@KV-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@U-$less@K@2@V-$.c)
 * Callees:
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x1800041F0 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ??$emplace_hint@AEBUpiecewise_construct_t@std@@V?$tuple@AEBK@2@V?$tuple@$$V@2@@?$_Tree@V?$_Tmap_traits@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBK@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180023D60 (--$emplace_hint@AEBUpiecewise_construct_t@std@@V-$tuple@AEBK@2@V-$tuple@$$V@2@@-$_T_ea_180023D60.c)
 *     ??8?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z @ 0x1800245F0 (--8-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKK@std@@@std@@@std@@@st.c)
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@@2@AEBK@Z @ 0x18002A270 (-lower_bound@-$_Tree@V-$_Tmap_traits@KV-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@U-$.c)
 *     ??$forward@AEBK@std@@YAAEBKAEBK@Z @ 0x180040EE0 (--$forward@AEBK@std@@YAAEBKAEBK@Z.c)
 *     ??$forward_as_tuple@AEBK@std@@YA?AV?$tuple@AEBK@0@AEBK@Z @ 0x180040EE4 (--$forward_as_tuple@AEBK@std@@YA-AV-$tuple@AEBK@0@AEBK@Z.c)
 *     ??R?$less@K@std@@QEBA_NAEBK0@Z @ 0x180041450 (--R-$less@K@std@@QEBA_NAEBK0@Z.c)
 */

__int64 __fastcall std::map<unsigned long,std::stack<unsigned __int64>>::_Try_emplace<unsigned long const &,>(
        struct _GUID *a1,
        __int64 a2,
        __int64 a3)
{
  const unsigned __int64 *v3; // r8
  __int64 v4; // rax
  __int64 v5; // rax
  char v7; // [rsp+30h] [rbp-C8h] BYREF
  char v8; // [rsp+31h] [rbp-C7h] BYREF
  _BYTE v9[6]; // [rsp+32h] [rbp-C6h] BYREF
  __int64 v10; // [rsp+38h] [rbp-C0h] BYREF
  _QWORD v11[8]; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v12; // [rsp+80h] [rbp-78h]
  struct _GUID *v13; // [rsp+88h] [rbp-70h]
  _QWORD *v14; // [rsp+90h] [rbp-68h]
  struct _GUID *v15; // [rsp+98h] [rbp-60h]
  __int64 v16; // [rsp+A0h] [rbp-58h]
  struct _GUID *v17; // [rsp+A8h] [rbp-50h]
  __int64 v18; // [rsp+B0h] [rbp-48h]
  __int64 v19; // [rsp+B8h] [rbp-40h]
  _QWORD *v20; // [rsp+C0h] [rbp-38h]
  _QWORD *v21; // [rsp+C8h] [rbp-30h]
  __int64 *v22; // [rsp+D0h] [rbp-28h]
  _BYTE v23[8]; // [rsp+D8h] [rbp-20h] BYREF
  char v24; // [rsp+E0h] [rbp-18h] BYREF

  std::_Tree<std::_Tmap_traits<unsigned long,std::stack<unsigned __int64>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::stack<unsigned __int64>>>,0>>::lower_bound(
    a1,
    &v10,
    a3);
  v11[1] = a1;
  v11[2] = a1;
  v11[3] = a1;
  v13 = a1;
  v11[4] = a1;
  v11[5] = a1;
  v11[6] = a1;
  v11[7] = a1;
  v12 = *(_QWORD *)&a1->Data1;
  v11[0] = v12;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)v11, a1, v3);
  v14 = v11;
  if ( (unsigned __int8)std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,unsigned long>>>>::operator==(
                          &v10,
                          v11)
    || (v16 = v10 + 32, v15 = a1, v17 = a1, (unsigned __int8)std::less<unsigned long>::operator()(a1, a3, v10 + 32)) )
  {
    v7 = 1;
    v19 = v10;
    v18 = std::forward<unsigned long const &>(v9);
    v4 = std::forward<unsigned long const &>(a3);
    v5 = std::forward_as_tuple<unsigned long const &>(v23, v4);
    v20 = (_QWORD *)std::_Tree<std::_Tmap_traits<unsigned long,std::stack<unsigned __int64>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::stack<unsigned __int64>>>,0>>::emplace_hint<std::piecewise_construct_t const &,std::tuple<unsigned long const &>,std::tuple<>>(
                      (_DWORD)a1,
                      (unsigned int)&v24,
                      v19,
                      (unsigned int)&unk_18020720A,
                      v5,
                      v18);
    v21 = v20;
    *(_QWORD *)a2 = *v20;
    *(_BYTE *)(a2 + 8) = *(_BYTE *)std::forward<unsigned long const &>(&v7);
    return a2;
  }
  else
  {
    v8 = 0;
    v22 = &v10;
    *(_QWORD *)a2 = v10;
    *(_BYTE *)(a2 + 8) = *(_BYTE *)std::forward<unsigned long const &>(&v8);
    return a2;
  }
}
