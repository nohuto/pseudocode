/*
 * XREFs of ??$make_unique@VStartSnapshotActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VStartSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartSnapshotActionDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801634FC
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180163BB4 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x1801644D8 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 *     ??0StartSnapshotActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18025702C (--0StartSnapshotActionDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::StartSnapshotActionDef,,0>(_QWORD *a1)
{
  Microsoft::Diagnostics::StartSnapshotActionDef *v2; // rax

  v2 = (Microsoft::Diagnostics::StartSnapshotActionDef *)operator new(0xC0uLL);
  *a1 = Microsoft::Diagnostics::StartSnapshotActionDef::StartSnapshotActionDef(v2);
  return a1;
}
