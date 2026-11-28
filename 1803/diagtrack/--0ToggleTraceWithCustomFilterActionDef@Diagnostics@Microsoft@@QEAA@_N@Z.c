/*
 * XREFs of ??0ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1801DD994
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIActionDef@Diagnostics@Microsoft@@U?$default_delete@VIActionDef@Diagnostics@Microsoft@@@std@@@std@@PEBG_N@Z @ 0x1801089B4 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIActionDef@Diagnostics@Microsoft@@U.c)
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::ToggleTraceWithCustomFilterActionDef *__fastcall Microsoft::Diagnostics::ToggleTraceWithCustomFilterActionDef::ToggleTraceWithCustomFilterActionDef(
        Microsoft::Diagnostics::ToggleTraceWithCustomFilterActionDef *this,
        char a2)
{
  Microsoft::Diagnostics::ToggleTraceWithCustomFilterActionDef *result; // rax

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
  *((_WORD *)this + 56) = 22;
  *(_QWORD *)this = &Microsoft::Diagnostics::ToggleTraceWithCustomFilterActionDef::`vftable';
  result = this;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((GUID *)this + 8) = GUID_NULL;
  *((_DWORD *)this + 38) = 0;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 7LL;
  *((_WORD *)this + 84) = 0;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 7LL;
  *((_WORD *)this + 100) = 0;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  return result;
}
