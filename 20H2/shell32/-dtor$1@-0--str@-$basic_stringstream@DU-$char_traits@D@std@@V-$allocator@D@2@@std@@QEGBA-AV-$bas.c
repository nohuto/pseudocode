/*
 * XREFs of ?dtor$1@?0??str@?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEGBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ@4HA @ 0x1801E01B7
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011DFE0 @ 0x18011DFE0 (sub_18011DFE0.c)
 */

void __fastcall `std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::str'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~2u;
    sub_18011DFE0(*(__int64 **)(a2 + 40));
  }
}
