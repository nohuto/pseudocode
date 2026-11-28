/*
 * XREFs of ?RegisterForwarders@MetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x1800C0BA4
 * Callers:
 *     _lambda_fe50cb7d63a6093cf831670974ee8cd7_::operator() @ 0x1800BFDE8 (_lambda_fe50cb7d63a6093cf831670974ee8cd7_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@X@2@H@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18009F270 (--$find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@U-$less@X@2@H@-$_Tree@V_ea_18009F270.c)
 *     ??$emplace@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x1800BF4B4 (--$emplace@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEBV-$shared_ptr@VIForwarder@Diag.c)
 */

void __fastcall Microsoft::Diagnostics::MetadataEngine::RegisterForwarders(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rsi
  _QWORD *v3; // rbx
  __int64 *v4; // r14
  __int64 v5; // r15
  _QWORD *v6; // rdi
  _QWORD *v7; // rax
  __int64 v8; // r12
  __m128i v9; // [rsp+20h] [rbp-40h]
  __m128i v10; // [rsp+30h] [rbp-30h]
  __m128i v11; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v12[16]; // [rsp+50h] [rbp-10h] BYREF
  __int64 v13; // [rsp+98h] [rbp+38h] BYREF

  v2 = *(_QWORD **)(a2 + 8);
  v3 = *(_QWORD **)a2;
  if ( *(_QWORD **)a2 != v2 )
  {
    v4 = (__int64 *)(a1 + 104);
    do
    {
      v5 = *v3;
      v6 = (_QWORD *)(*v3 + 16LL);
      v7 = v6;
      if ( *(_QWORD *)(*v3 + 40LL) >= 8uLL )
        v7 = (_QWORD *)*v6;
      v8 = *(_QWORD *)(*v3 + 32LL);
      v9.m128i_i64[0] = (__int64)v7;
      v9.m128i_i64[1] = v8;
      v11 = v9;
      std::_Tree<std::_Tmap_traits<std::wstring,unsigned __int64,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::find<std::wstring_view,std::less<void>,int>(
        (__int64)v4,
        &v13,
        &v11);
      if ( v13 == *v4 )
      {
        if ( v6[3] >= 8uLL )
          v6 = (_QWORD *)*v6;
        v10.m128i_i64[0] = (__int64)v6;
        v10.m128i_i64[1] = v8;
        v11 = v10;
        std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::emplace<std::wstring_view,std::shared_ptr<Microsoft::Diagnostics::IForwarder> const &>(
          v4,
          (__int64)v12,
          (const void **)&v11,
          v3);
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v13 + 64) + 16LL))(*(_QWORD *)(v13 + 64), v5);
      }
      v3 += 2;
    }
    while ( v3 != v2 );
  }
}
