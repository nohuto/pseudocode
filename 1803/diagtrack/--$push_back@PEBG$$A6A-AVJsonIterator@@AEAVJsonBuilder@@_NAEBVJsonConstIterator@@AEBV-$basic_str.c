/*
 * XREFs of ??$push_back@PEBG$$A6A?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@PEBG@Z@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBQEBG@Z @ 0x1800394C8
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x1800529C8 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801943D4 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

__int64 __fastcall JsonBuilder::push_back<unsigned short const *,JsonIterator (JsonBuilder &,bool,JsonConstIterator const &,utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>> const &,unsigned short const *)>(
        int a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 *a5)
{
  __int64 v6; // rax

  v6 = -1LL;
  do
    ++v6;
  while ( *(_WORD *)(*a5 + 2 * v6) );
  JsonBuilder::AddValue(a1, a2, 0, a3, a4, 245, 2 * v6, *a5);
  return a2;
}
