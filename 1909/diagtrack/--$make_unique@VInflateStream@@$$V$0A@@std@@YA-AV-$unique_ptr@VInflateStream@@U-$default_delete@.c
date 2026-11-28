/*
 * XREFs of ??$make_unique@VInflateStream@@$$V$0A@@std@@YA?AV?$unique_ptr@VInflateStream@@U?$default_delete@VInflateStream@@@std@@@0@XZ @ 0x1800CA208
 * Callers:
 *     ?Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z @ 0x1800CFFB0 (-Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     ??0InflateStream@@QEAA@XZ @ 0x1800686F4 (--0InflateStream@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<InflateStream,,0>(_QWORD *a1)
{
  InflateStream *v2; // rcx

  v2 = (InflateStream *)operator new(0x60uLL);
  *a1 = InflateStream::InflateStream(v2);
  return a1;
}
