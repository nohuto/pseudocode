/*
 * XREFs of ??$emplace_back@AEBVsz_wstring_view@@AEBV1@_NH@?$vector@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@2@@std@@QEAAAEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@1@AEBVsz_wstring_view@@0$$QEA_N$$QEAH@Z @ 0x1800419A0
 * Callers:
 *     UtcSysprepGeneralize @ 0x1800464E0 (UtcSysprepGeneralize.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEBVsz_wstring_view@@AEBV1@_NH@?$vector@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@2@@std@@QEAAPEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@1@QEAV21@AEBVsz_wstring_view@@1$$QEA_N$$QEAH@Z @ 0x1800410B4 (--$_Emplace_reallocate@AEBVsz_wstring_view@@AEBV1@_NH@-$vector@V-$tuple@V-$basic_string@_WU-$cha.c)
 */

__int64 __fastcall std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::emplace_back<sz_wstring_view const &,sz_wstring_view const &,bool,int>(
        __int64 a1,
        const void **a2,
        const void **a3,
        _BYTE *a4,
        _DWORD *a5)
{
  char *v6; // rdx

  v6 = *(char **)(a1 + 8);
  if ( *(char **)(a1 + 16) == v6 )
    return std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::_Emplace_reallocate<sz_wstring_view const &,sz_wstring_view const &,bool,int>(
             (char **)a1,
             v6,
             a2,
             a3,
             a4,
             a5);
  else
    return std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::_Emplace_back_with_unused_capacity<sz_wstring_view const &,sz_wstring_view const &,bool,int>(
             a1,
             a2,
             a3,
             a4,
             a5);
}
