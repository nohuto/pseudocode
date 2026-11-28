/*
 * XREFs of ??$make_unique@VStartSnapshotActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VStartSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartSnapshotActionDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1802028EC
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18012180C (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x180202D38 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180163924 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::StartSnapshotActionDef,,0>(_QWORD *a1)
{
  _QWORD *v2; // rax

  v2 = operator new(0xC0uLL);
  v2[1] = 0LL;
  *((_BYTE *)v2 + 16) = 0;
  v2[6] = 7LL;
  v2[5] = 0LL;
  *((_WORD *)v2 + 12) = 0;
  *((_BYTE *)v2 + 56) = 0;
  v2[10] = 0LL;
  v2[11] = 7LL;
  *((_WORD *)v2 + 32) = 0;
  *((_WORD *)v2 + 48) = 23;
  *v2 = &Microsoft::Diagnostics::StartSnapshotActionDef::`vftable';
  v2[13] = 0LL;
  *((_BYTE *)v2 + 108) = 0;
  v2[16] = 0LL;
  v2[17] = 7LL;
  *((_WORD *)v2 + 56) = 0;
  v2[20] = 0LL;
  v2[21] = 7LL;
  *((_WORD *)v2 + 72) = 0;
  v2[22] = 0LL;
  *((_WORD *)v2 + 92) = 0;
  *a1 = v2;
  return a1;
}
