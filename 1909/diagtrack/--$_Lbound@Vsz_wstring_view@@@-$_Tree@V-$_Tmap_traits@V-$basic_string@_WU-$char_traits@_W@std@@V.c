/*
 * XREFs of ??$_Lbound@Vsz_wstring_view@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@PEAX@1@AEBVsz_wstring_view@@@Z @ 0x180031A04
 * Callers:
 *     ??$lower_bound@Vsz_wstring_view@@U?$less@X@std@@H@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@1@AEBVsz_wstring_view@@@Z @ 0x18003225C (--$lower_bound@Vsz_wstring_view@@U-$less@X@std@@H@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$c.c)
 *     ??$find@Vsz_wstring_view@@U?$less@X@std@@H@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@1@AEBVsz_wstring_view@@@Z @ 0x1800BF684 (--$find@Vsz_wstring_view@@U-$less@X@std@@H@-$_Tree@V-$_Tmap_traits@V-$basic_string@_ea_1800BF684.c)
 * Callees:
 *     ??$_Compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@Vsz_wstring_view@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEBA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBVsz_wstring_view@@@Z @ 0x18002E8DC (--$_Compare@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@Vsz_wstring_view@@@.c)
 *     ??$forward@AEBK@std@@YAAEBKAEBK@Z @ 0x18003A5C8 (--$forward@AEBK@std@@YAAEBKAEBK@Z.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>>::_Lbound<sz_wstring_view>(
        __int64 a1,
        __int128 *a2)
{
  __int64 v2; // rax
  __int64 *v4; // [rsp+20h] [rbp-18h]
  __int64 *v5; // [rsp+28h] [rbp-10h]

  v2 = std::forward<unsigned long const &>(a1);
  v5 = *(__int64 **)v2;
  v4 = *(__int64 **)(*(_QWORD *)v2 + 8LL);
  while ( !*((_BYTE *)v4 + 25) )
  {
    if ( (unsigned __int8)std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>>::_Compare<std::wstring,sz_wstring_view>(
                            a1,
                            (__int64)(v4 + 4),
                            a2) )
    {
      v4 = (__int64 *)v4[2];
    }
    else
    {
      v5 = v4;
      v4 = (__int64 *)*v4;
    }
  }
  return v5;
}
