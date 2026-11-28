/*
 * XREFs of ??$push_back@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@$$A6A?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV12@3@Z@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1@Z @ 0x1800648A4
 * Callers:
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x1801BD390 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801EF544 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

__int64 __fastcall JsonBuilder::push_back<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>,JsonIterator (JsonBuilder &,bool,JsonConstIterator const &,utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>> const &,utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>> const &)>(
        int a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5)
{
  JsonBuilder::AddValue(a1, a2, 0, a3, a4, 245, 2 * *(_DWORD *)(a5 + 8), *(_QWORD *)a5);
  return a2;
}
