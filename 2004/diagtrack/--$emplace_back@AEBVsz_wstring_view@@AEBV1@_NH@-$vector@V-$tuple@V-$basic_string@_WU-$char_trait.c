/*
 * XREFs of ??$emplace_back@AEBVsz_wstring_view@@AEBV1@_NH@?$vector@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@2@@std@@QEAAAEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@1@AEBVsz_wstring_view@@0$$QEA_N$$QEAH@Z @ 0x18016DAB8
 * Callers:
 *     UtcSysprepGeneralize @ 0x1801701F0 (UtcSysprepGeneralize.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEBVsz_wstring_view@@AEBV1@_NH@?$vector@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@2@@std@@QEAAPEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@1@QEAV21@AEBVsz_wstring_view@@1$$QEA_N$$QEAH@Z @ 0x18016D5B8 (--$_Emplace_reallocate@AEBVsz_wstring_view@@AEBV1@_NH@-$vector@V-$tuple@V-$basic_string@_WU-$cha.c)
 *     ??$construct@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@AEBVsz_wstring_view@@AEBV3@_NH@?$_Default_allocator_traits@V?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@std@@@std@@SAXAEAV?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@1@QEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@1@AEBVsz_wstring_view@@2$$QEA_N$$QEAH@Z @ 0x18016DA18 (--$construct@V-$tuple@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V12@_NK@s.c)
 */

__int64 __fastcall std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::emplace_back<sz_wstring_view const &,sz_wstring_view const &,bool,int>(
        __int64 *a1,
        __m128i *a2,
        __m128i *a3,
        _BYTE *a4,
        _DWORD *a5)
{
  __int64 v6; // rdx
  __int64 result; // rax

  v6 = a1[1];
  if ( a1[2] == v6 )
    return std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::_Emplace_reallocate<sz_wstring_view const &,sz_wstring_view const &,bool,int>(
             a1,
             v6,
             (int)a2,
             (int)a3,
             (__int64)a4,
             (__int64)a5);
  std::_Default_allocator_traits<std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>>::construct<std::tuple<std::wstring,std::wstring,bool,unsigned long>,sz_wstring_view const &,sz_wstring_view const &,bool,int>(
    (__int64)a1,
    v6,
    a2,
    a3,
    a4,
    a5);
  result = a1[1];
  a1[1] = result + 72;
  return result;
}
