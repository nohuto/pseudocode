/*
 * XREFs of ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KPEBG@Z @ 0x1800CF030
 * Callers:
 *     _anonymous_namespace_::ListCompatibleDrivers @ 0x180027B24 (_anonymous_namespace_--ListCompatibleDrivers.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBG$$QEAV10@@Z @ 0x1800E5290 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800E5290.c)
 * Callees:
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x1800B1A9C (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 */

_QWORD *__fastcall std::wstring::insert(_QWORD *a1, __int64 a2, _WORD *a3)
{
  unsigned __int64 v5; // rax
  __int64 v6; // rdx

  v5 = std::char_traits<unsigned short>::length(a3);
  return std::wstring::insert(a1, v6, a3, v5);
}
