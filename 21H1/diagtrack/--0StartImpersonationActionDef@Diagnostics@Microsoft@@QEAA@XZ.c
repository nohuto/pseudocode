/*
 * XREFs of ??0StartImpersonationActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180122990
 * Callers:
 *     ??$make_shared@VStartImpersonationActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VStartImpersonationActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18012292C (--$make_shared@VStartImpersonationActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VS.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x180202D38 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::StartImpersonationActionDef *__fastcall Microsoft::Diagnostics::StartImpersonationActionDef::StartImpersonationActionDef(
        Microsoft::Diagnostics::StartImpersonationActionDef *this)
{
  Microsoft::Diagnostics::StartImpersonationActionDef *result; // rax

  *((_QWORD *)this + 1) = 0LL;
  *((_BYTE *)this + 16) = 0;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 7LL;
  *((_WORD *)this + 12) = 0;
  *((_BYTE *)this + 56) = 0;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 7LL;
  *((_WORD *)this + 32) = 0;
  *((_WORD *)this + 48) = 22;
  *(_QWORD *)this = &Microsoft::Diagnostics::StartImpersonationActionDef::`vftable';
  result = this;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 7LL;
  *((_WORD *)this + 52) = 0;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 7LL;
  *((_WORD *)this + 68) = 0;
  return result;
}
