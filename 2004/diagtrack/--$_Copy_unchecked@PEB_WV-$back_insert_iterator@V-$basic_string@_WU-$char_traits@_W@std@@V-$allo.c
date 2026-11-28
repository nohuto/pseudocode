/*
 * XREFs of ??$_Copy_unchecked@PEB_WV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YA?AV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@PEB_W0V10@@Z @ 0x1801001F8
 * Callers:
 *     ??$_Regex_replace1@V?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEB_WV?$regex_traits@_W@2@_WU?$char_traits@_W@2@V?$allocator@_W@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@V10@PEB_W1AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@W4match_flag_type@regex_constants@0@@Z @ 0x1800FFFF4 (--$_Regex_replace1@V-$back_insert_iterator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 *     ??$_Format_default@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@PEB_WV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@AEBV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@V10@PEB_W2W4match_flag_type@regex_constants@0@@Z @ 0x18027196C (--$_Format_default@PEB_WV-$allocator@V-$sub_match@PEB_W@std@@@std@@PEB_WV-$back_insert_iterator@.c)
 *     ??$_Format_sed@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@PEB_WV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@AEBV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@V10@PEB_W2W4match_flag_type@regex_constants@0@@Z @ 0x180271BB0 (--$_Format_sed@PEB_WV-$allocator@V-$sub_match@PEB_W@std@@@std@@PEB_WV-$back_insert_iterator@V-$b.c)
 * Callees:
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x18004E0A0 (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 */

const void ***__fastcall std::_Copy_unchecked<wchar_t const *,std::back_insert_iterator<std::wstring>>(
        const void ***a1,
        unsigned __int16 *a2,
        unsigned __int64 a3,
        const void **a4)
{
  __int64 v4; // rsi
  unsigned __int16 *v6; // rdi
  unsigned __int64 v7; // rbp
  const void ***result; // rax

  v4 = 0LL;
  v6 = a2;
  v7 = (a3 - (unsigned __int64)a2 + 1) >> 1;
  if ( (unsigned __int64)a2 > a3 )
    v7 = 0LL;
  if ( v7 )
  {
    do
    {
      std::wstring::push_back(a4, *v6);
      ++v4;
      ++v6;
    }
    while ( v4 != v7 );
  }
  result = a1;
  *a1 = a4;
  return result;
}
