/*
 * XREFs of ??$make_unique@VStopSnapshotActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VStopSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopSnapshotActionDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18013DD70
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18013E230 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x18013EACC (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::StopSnapshotActionDef,,0>(_QWORD *a1)
{
  _QWORD *v2; // rax

  v2 = operator new(0xB0uLL);
  v2[1] = 0LL;
  *((_BYTE *)v2 + 16) = 0;
  v2[6] = 7LL;
  v2[5] = 0LL;
  *((_WORD *)v2 + 12) = 0;
  *((_BYTE *)v2 + 56) = 0;
  v2[10] = 0LL;
  v2[11] = 7LL;
  *((_WORD *)v2 + 32) = 0;
  *((_WORD *)v2 + 48) = 25;
  *v2 = &Microsoft::Diagnostics::StopSnapshotActionDef::`vftable';
  v2[15] = 0LL;
  v2[16] = 7LL;
  *((_WORD *)v2 + 52) = 0;
  v2[19] = 0LL;
  v2[20] = 7LL;
  *((_WORD *)v2 + 68) = 0;
  v2[21] = 0LL;
  *((_BYTE *)v2 + 168) = 0;
  *((_BYTE *)v2 + 172) = 0;
  *a1 = v2;
  return a1;
}
