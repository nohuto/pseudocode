/*
 * XREFs of ??$make_unique@VScriptFilter@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VScriptFilter@Diagnostics@Microsoft@@U?$default_delete@VScriptFilter@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18011D36C
 * Callers:
 *     ?Create@IFilterDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIFilterDef@Diagnostics@Microsoft@@U?$default_delete@VIFilterDef@Diagnostics@Microsoft@@@std@@@std@@PEBG@Z @ 0x18011D458 (-Create@IFilterDef@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIFilterDef@Diagnostics@Microsoft@@U.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::ScriptFilter,,0>(_QWORD *a1)
{
  _QWORD *v3; // [rsp+30h] [rbp+8h]

  v3 = operator new(0x48uLL);
  v3[3] = 0LL;
  v3[4] = 7LL;
  *((_WORD *)v3 + 4) = 0;
  *v3 = &Microsoft::Diagnostics::ScriptFilter::`vftable';
  v3[6] = 0LL;
  v3[7] = 0LL;
  v3[8] = 0LL;
  *((_WORD *)v3 + 20) = 0;
  *((_BYTE *)v3 + 42) = 0;
  *a1 = v3;
  return a1;
}
