/*
 * XREFs of ?BuildBracedGuidString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18002CE4C
 * Callers:
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x18002D9C8 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 * Callees:
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18002CEF0 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18002D118 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::Utils::String::BuildBracedGuidString(_QWORD *Src, __int64 a2)
{
  char v3; // di

  if ( !*(_QWORD *)(a2 + 8) || (v3 = 1, **(_WORD **)a2 == 123) )
    v3 = 0;
  Src[2] = 0LL;
  Src[3] = 7LL;
  *(_WORD *)Src = 0;
  if ( v3 )
    std::wstring::append(Src, (void *)L"{");
  std::wstring::append<std::wstring_view,void>(Src);
  if ( v3 )
    std::wstring::append(Src, (void *)L"}");
  return Src;
}
