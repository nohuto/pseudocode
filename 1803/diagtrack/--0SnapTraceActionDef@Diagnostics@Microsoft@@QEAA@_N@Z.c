/*
 * XREFs of ??0SnapTraceActionDef@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1801D79B8
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIActionDef@Diagnostics@Microsoft@@U?$default_delete@VIActionDef@Diagnostics@Microsoft@@@std@@@std@@PEBG_N@Z @ 0x1801089B4 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIActionDef@Diagnostics@Microsoft@@U.c)
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::SnapTraceActionDef *__fastcall Microsoft::Diagnostics::SnapTraceActionDef::SnapTraceActionDef(
        Microsoft::Diagnostics::SnapTraceActionDef *this,
        char a2)
{
  Microsoft::Diagnostics::SnapTraceActionDef *result; // rax

  *((_BYTE *)this + 8) = a2;
  *((_DWORD *)this + 3) = 64;
  *(_QWORD *)this = &Microsoft::Diagnostics::IActionDef::`vftable';
  *((GUID *)this + 1) = GUID_NULL;
  *((_BYTE *)this + 32) = 0;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 7LL;
  *((_WORD *)this + 20) = 0;
  *((_BYTE *)this + 72) = 0;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 7LL;
  *((_WORD *)this + 40) = 0;
  *((_WORD *)this + 56) = 15;
  *(_QWORD *)this = &Microsoft::Diagnostics::SnapTraceActionDef::`vftable';
  result = this;
  *((_DWORD *)this + 30) = 0;
  *((_BYTE *)this + 124) = 0;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 7LL;
  *((_WORD *)this + 72) = 0;
  return result;
}
