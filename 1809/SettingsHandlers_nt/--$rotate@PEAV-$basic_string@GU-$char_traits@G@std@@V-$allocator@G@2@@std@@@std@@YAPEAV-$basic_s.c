/*
 * XREFs of ??$rotate@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEAV10@00@Z @ 0x18009BCC8
 * Callers:
 *     ??$_Insert@PEAPEBG@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@PEAPEBG1Uforward_iterator_tag@1@@Z @ 0x18009A300 (--$_Insert@PEAPEBG@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$all.c)
 * Callees:
 *     ??$_Rotate@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_JV12@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00PEA_J0@Z @ 0x18009B440 (--$_Rotate@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_JV12@@std@@YAXPEAV-.c)
 */

char *__fastcall std::rotate<std::wstring *>(char *a1, __int64 a2, char *a3)
{
  if ( a1 != (char *)a2 && (char *)a2 != a3 )
    std::_Rotate<std::wstring *,__int64,std::wstring>(a1, a2, a3);
  return &a1[(unsigned __int64)&a3[-a2] & 0xFFFFFFFFFFFFFFE0uLL];
}
