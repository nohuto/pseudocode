/*
 * XREFs of ?RegisterForwarders@MetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x1801AD090
 * Callers:
 *     _lambda_fe50cb7d63a6093cf831670974ee8cd7_::operator() @ 0x1801ACB60 (_lambda_fe50cb7d63a6093cf831670974ee8cd7_--operator().c)
 * Callees:
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@X@2@H@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18009D5AC (--$find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@U-$less@X@2@H@-$_Tree@V_ea_18009D5AC.c)
 *     ??$emplace@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x1800FDF04 (--$emplace@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEBV-$shared_ptr@VIForwarder@Diag.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::MetadataEngine::RegisterForwarders(__int64 a1, __int64 *a2)
{
  __int64 v2; // rsi
  __int64 v3; // rbx
  _QWORD *v4; // rbp
  __int64 v5; // r14
  __int64 *v6; // rdi
  __int64 v7; // rax
  __int64 v8; // r15
  __m128i v9; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v10[2]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v11[16]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v12; // [rsp+78h] [rbp+10h] BYREF

  v2 = a2[1];
  v3 = *a2;
  if ( *a2 != v2 )
  {
    v4 = (_QWORD *)(a1 + 104);
    do
    {
      v5 = *(_QWORD *)v3;
      v6 = (__int64 *)(*(_QWORD *)v3 + 16LL);
      v7 = (__int64)v6;
      v8 = *(_QWORD *)(*(_QWORD *)v3 + 32LL);
      if ( *(_QWORD *)(*(_QWORD *)v3 + 40LL) >= 8uLL )
        v7 = *v6;
      v9.m128i_i64[0] = v7;
      v9.m128i_i64[1] = v8;
      std::_Tree<std::_Tmap_traits<std::wstring,unsigned __int64,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::find<std::wstring_view,std::less<void>,int>(
        (__int64)v4,
        &v12,
        &v9);
      if ( v12 == *v4 )
      {
        if ( (unsigned __int64)v6[3] >= 8 )
          v6 = (__int64 *)*v6;
        v10[0] = v6;
        v10[1] = v8;
        std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::emplace<std::wstring_view,std::shared_ptr<Microsoft::Diagnostics::IForwarder> const &>(
          v4,
          (__int64)v11,
          (__int64)v10,
          v3);
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v12 + 64) + 16LL))(*(_QWORD *)(v12 + 64), v5);
      }
      v3 += 16LL;
    }
    while ( v3 != v2 );
  }
}
