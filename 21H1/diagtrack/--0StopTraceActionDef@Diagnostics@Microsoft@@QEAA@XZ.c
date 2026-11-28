/*
 * XREFs of ??0StopTraceActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180122C3C
 * Callers:
 *     ??$make_shared@VStopTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VStopTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180122AB8 (--$make_shared@VStopTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VStopTraceA.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x180202D38 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::StopTraceActionDef *__fastcall Microsoft::Diagnostics::StopTraceActionDef::StopTraceActionDef(
        Microsoft::Diagnostics::StopTraceActionDef *this)
{
  Microsoft::Diagnostics::StopTraceActionDef *result; // rax

  *((_QWORD *)this + 1) = 0LL;
  *((_BYTE *)this + 16) = 0;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 7LL;
  *((_WORD *)this + 12) = 0;
  *((_BYTE *)this + 56) = 0;
  *((_QWORD *)this + 11) = 7LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_WORD *)this + 32) = 0;
  *((_WORD *)this + 48) = 29;
  *(_QWORD *)this = &Microsoft::Diagnostics::StopTraceActionDef::`vftable';
  result = this;
  *((_QWORD *)this + 15) = 0LL;
  *(GUID *)((char *)this + 104) = GUID_NULL;
  return result;
}
