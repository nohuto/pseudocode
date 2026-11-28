/*
 * XREFs of ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@_K@Z @ 0x180037648
 * Callers:
 *     ?ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@1_N@Z @ 0x180039A40 (-ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 * Callees:
 *     ??$_Traits_find@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x1800374E8 (--$_Traits_find@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z.c)
 */

__int64 __fastcall std::wstring::find<std::wstring_view,void>(__int64 *a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v3; // r10

  v3 = (__int64)a1;
  if ( (unsigned __int64)a1[3] >= 8 )
    v3 = *a1;
  return std::_Traits_find<std::char_traits<wchar_t>>(v3, a1[2], a3, *(_QWORD *)a2, *(_QWORD *)(a2 + 8));
}
