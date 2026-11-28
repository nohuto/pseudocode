/*
 * XREFs of ??$emplace_back@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV12@_NH@?$vector@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@2@@std@@QEAAAEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@0$$QEA_N$$QEAH@Z @ 0x180040564
 * Callers:
 *     UtcSysprepGeneralize @ 0x180045E70 (UtcSysprepGeneralize.c)
 * Callees:
 *     ??$?0U_Exact_args_t@std@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV21@_NH$0A@@?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@QEAA@U_Exact_args_t@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@1$$QEA_N$$QEAH@Z @ 0x18003F6B4 (--$-0U_Exact_args_t@std@@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@1@AEBV21@_NH$0A@@-$tu.c)
 *     ??$_Emplace_reallocate@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV12@_NH@?$vector@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@2@@std@@QEAAPEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@1@QEAV21@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@1$$QEA_N$$QEAH@Z @ 0x18003FA54 (--$_Emplace_reallocate@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEBV12@_NH@-$vecto.c)
 */

__int64 __fastcall std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::emplace_back<std::wstring_view const &,std::wstring_view const &,bool,int>(
        __int64 *a1,
        __m128i *a2,
        __m128i *a3,
        _BYTE *a4,
        _DWORD *a5)
{
  _QWORD *v6; // rdx
  __int64 result; // rax

  v6 = (_QWORD *)a1[1];
  if ( (_QWORD *)a1[2] == v6 )
    return std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::_Emplace_reallocate<std::wstring_view const &,std::wstring_view const &,bool,int>(
             a1,
             v6,
             a2,
             a3,
             a4,
             a5);
  std::tuple<std::wstring,std::wstring,bool,unsigned long>::tuple<std::wstring,std::wstring,bool,unsigned long>(
    (__int64)v6,
    (__int64)v6,
    a2,
    a3,
    a4,
    a5);
  result = a1[1];
  a1[1] = result + 72;
  return result;
}
