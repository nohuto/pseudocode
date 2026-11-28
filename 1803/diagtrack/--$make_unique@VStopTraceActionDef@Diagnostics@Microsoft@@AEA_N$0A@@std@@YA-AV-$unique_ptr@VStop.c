/*
 * XREFs of ??$make_unique@VStopTraceActionDef@Diagnostics@Microsoft@@AEA_N$0A@@std@@YA?AV?$unique_ptr@VStopTraceActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopTraceActionDef@Diagnostics@Microsoft@@@std@@@0@AEA_N@Z @ 0x1801087A4
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIActionDef@Diagnostics@Microsoft@@U?$default_delete@VIActionDef@Diagnostics@Microsoft@@@std@@@std@@PEBG_N@Z @ 0x1801089B4 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIActionDef@Diagnostics@Microsoft@@U.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::StopTraceActionDef,bool &,0>(_QWORD *a1, char *a2)
{
  char *v4; // rax
  char v5; // dl

  v4 = (char *)operator new(0x90uLL);
  v5 = *a2;
  *(_QWORD *)v4 = &Microsoft::Diagnostics::IActionDef::`vftable';
  v4[8] = v5;
  *((_DWORD *)v4 + 3) = 64;
  *((GUID *)v4 + 1) = GUID_NULL;
  v4[32] = 0;
  *((_QWORD *)v4 + 8) = 7LL;
  *((_QWORD *)v4 + 7) = 0LL;
  *((_WORD *)v4 + 20) = 0;
  v4[72] = 0;
  *((_QWORD *)v4 + 13) = 7LL;
  *((_QWORD *)v4 + 12) = 0LL;
  *((_WORD *)v4 + 40) = 0;
  *((_WORD *)v4 + 56) = 20;
  *(_QWORD *)v4 = &Microsoft::Diagnostics::StopTraceActionDef::`vftable';
  *((_QWORD *)v4 + 17) = 0LL;
  *(GUID *)(v4 + 120) = GUID_NULL;
  *a1 = v4;
  return a1;
}
