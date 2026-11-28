/*
 * XREFs of ??0StartTraceActionDef@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1801D8BCC
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIActionDef@Diagnostics@Microsoft@@U?$default_delete@VIActionDef@Diagnostics@Microsoft@@@std@@@std@@PEBG_N@Z @ 0x1801089B4 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIActionDef@Diagnostics@Microsoft@@U.c)
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::StartTraceActionDef *__fastcall Microsoft::Diagnostics::StartTraceActionDef::StartTraceActionDef(
        Microsoft::Diagnostics::StartTraceActionDef *this,
        char a2)
{
  Microsoft::Diagnostics::StartTraceActionDef *result; // rax

  *((_BYTE *)this + 8) = a2;
  *(_QWORD *)this = &Microsoft::Diagnostics::IActionDef::`vftable';
  *((_DWORD *)this + 3) = 64;
  *((GUID *)this + 1) = GUID_NULL;
  *((_BYTE *)this + 32) = 0;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 7LL;
  *((_WORD *)this + 20) = 0;
  *((_BYTE *)this + 72) = 0;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 7LL;
  *((_WORD *)this + 40) = 0;
  *((_WORD *)this + 56) = 18;
  *(_QWORD *)this = &Microsoft::Diagnostics::StartTraceActionDef::`vftable';
  result = this;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_DWORD *)this + 34) = 0;
  *((_BYTE *)this + 140) = 0;
  *((_BYTE *)this + 142) = 0;
  *((_WORD *)this + 72) = 0;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 7LL;
  *((_WORD *)this + 76) = 0;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 7LL;
  *((_WORD *)this + 92) = 0;
  return result;
}
