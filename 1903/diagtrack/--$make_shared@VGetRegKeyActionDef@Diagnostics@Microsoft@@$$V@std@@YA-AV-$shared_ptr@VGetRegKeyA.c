/*
 * XREFs of ??$make_shared@VGetRegKeyActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetRegKeyActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180162EF4
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180163BB4 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x1801644D8 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::GetRegKeyActionDef,>(_QWORD *a1)
{
  _QWORD *result; // rax
  _DWORD *v3; // [rsp+30h] [rbp+8h]

  v3 = operator new(0xC8uLL);
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj<Microsoft::Diagnostics::GetProcessDumpActionDef>::`vftable';
  *((_QWORD *)v3 + 3) = 0LL;
  *((_BYTE *)v3 + 32) = 0;
  *((_QWORD *)v3 + 7) = 0LL;
  *((_QWORD *)v3 + 8) = 7LL;
  *((_WORD *)v3 + 20) = 0;
  *((_BYTE *)v3 + 72) = 0;
  *((_QWORD *)v3 + 12) = 0LL;
  *((_QWORD *)v3 + 13) = 7LL;
  *((_WORD *)v3 + 40) = 0;
  *((_WORD *)v3 + 56) = 10;
  *((_QWORD *)v3 + 2) = &Microsoft::Diagnostics::GetRegKeyActionDef::`vftable';
  *((_QWORD *)v3 + 17) = 0LL;
  *((_QWORD *)v3 + 18) = 7LL;
  *((_WORD *)v3 + 60) = 0;
  *((_QWORD *)v3 + 21) = 0LL;
  *((_QWORD *)v3 + 22) = 7LL;
  *((_WORD *)v3 + 76) = 0;
  *((_BYTE *)v3 + 192) = 0;
  a1[1] = v3;
  result = a1;
  *a1 = v3 + 4;
  return result;
}
