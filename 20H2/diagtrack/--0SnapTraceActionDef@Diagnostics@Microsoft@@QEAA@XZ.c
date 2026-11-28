/*
 * XREFs of ??0SnapTraceActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180110B18
 * Callers:
 *     ??$make_shared@VSnapTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSnapTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180110AB8 (--$make_shared@VSnapTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSnapTraceA.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x180201728 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::SnapTraceActionDef *__fastcall Microsoft::Diagnostics::SnapTraceActionDef::SnapTraceActionDef(
        Microsoft::Diagnostics::SnapTraceActionDef *this)
{
  Microsoft::Diagnostics::SnapTraceActionDef *result; // rax

  *((_QWORD *)this + 1) = 0LL;
  *((_BYTE *)this + 16) = 0;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 7LL;
  *((_WORD *)this + 12) = 0;
  *((_BYTE *)this + 56) = 0;
  *((_QWORD *)this + 11) = 7LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_WORD *)this + 32) = 0;
  *((_WORD *)this + 48) = 20;
  *(_QWORD *)this = &Microsoft::Diagnostics::SnapTraceActionDef::`vftable';
  result = this;
  *((_DWORD *)this + 26) = 0;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_DWORD *)this + 32) = 0;
  return result;
}
