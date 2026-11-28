/*
 * XREFs of ??0GetMemoryInfoActionDef@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1801D20EC
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIActionDef@Diagnostics@Microsoft@@U?$default_delete@VIActionDef@Diagnostics@Microsoft@@@std@@@std@@PEBG_N@Z @ 0x1801089B4 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIActionDef@Diagnostics@Microsoft@@U.c)
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::GetMemoryInfoActionDef *__fastcall Microsoft::Diagnostics::GetMemoryInfoActionDef::GetMemoryInfoActionDef(
        Microsoft::Diagnostics::GetMemoryInfoActionDef *this,
        char a2)
{
  Microsoft::Diagnostics::GetMemoryInfoActionDef *result; // rax

  *((_BYTE *)this + 8) = a2;
  *(_QWORD *)this = &Microsoft::Diagnostics::IActionDef::`vftable';
  *((_DWORD *)this + 3) = 128;
  *((GUID *)this + 1) = GUID_NULL;
  *((_BYTE *)this + 32) = 0;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 7LL;
  *((_WORD *)this + 20) = 0;
  *((_BYTE *)this + 72) = 0;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 7LL;
  *((_WORD *)this + 40) = 0;
  *((_WORD *)this + 56) = 6;
  *(_QWORD *)this = &Microsoft::Diagnostics::GetMemoryInfoActionDef::`vftable';
  result = this;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 7LL;
  *((_WORD *)this + 60) = 0;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 7LL;
  *((_WORD *)this + 76) = 0;
  *((_BYTE *)this + 184) = 0;
  return result;
}
