/*
 * XREFs of ??$make_unique@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@U?$default_delete@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180162F68
 * Callers:
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x1801640D8 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::SnapFileBackedTraceActionDef,,0>(_QWORD *a1)
{
  _QWORD *v2; // rax

  v2 = operator new(0x90uLL);
  v2[1] = 0LL;
  *((_BYTE *)v2 + 16) = 0;
  v2[6] = 7LL;
  v2[5] = 0LL;
  *((_WORD *)v2 + 12) = 0;
  *((_BYTE *)v2 + 56) = 0;
  v2[11] = 7LL;
  v2[10] = 0LL;
  *((_WORD *)v2 + 32) = 0;
  *((_WORD *)v2 + 48) = 30;
  *v2 = &Microsoft::Diagnostics::SnapFileBackedTraceActionDef::`vftable';
  v2[13] = 0LL;
  *((_DWORD *)v2 + 28) = 0;
  v2[15] = 0LL;
  *a1 = v2;
  return a1;
}
