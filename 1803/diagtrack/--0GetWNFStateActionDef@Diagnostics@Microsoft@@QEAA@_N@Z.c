/*
 * XREFs of ??0GetWNFStateActionDef@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1801D5160
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIActionDef@Diagnostics@Microsoft@@U?$default_delete@VIActionDef@Diagnostics@Microsoft@@@std@@@std@@PEBG_N@Z @ 0x1801089B4 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIActionDef@Diagnostics@Microsoft@@U.c)
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::GetWNFStateActionDef *__fastcall Microsoft::Diagnostics::GetWNFStateActionDef::GetWNFStateActionDef(
        Microsoft::Diagnostics::GetWNFStateActionDef *this,
        char a2)
{
  Microsoft::Diagnostics::GetWNFStateActionDef *result; // rax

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
  *((_WORD *)this + 56) = 10;
  *(_QWORD *)this = &Microsoft::Diagnostics::GetWNFStateActionDef::`vftable';
  result = this;
  *((_BYTE *)this + 120) = 0;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 7LL;
  *((_WORD *)this + 84) = 0;
  *((_WORD *)this + 100) = 0;
  *((_QWORD *)this + 19) = 0LL;
  return result;
}
