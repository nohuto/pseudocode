/*
 * XREFs of ??$make_unique@VGetShutdownTraceActionDef@Diagnostics@Microsoft@@AEA_N$0A@@std@@YA?AV?$unique_ptr@VGetShutdownTraceActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetShutdownTraceActionDef@Diagnostics@Microsoft@@@std@@@0@AEA_N@Z @ 0x180108384
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIActionDef@Diagnostics@Microsoft@@U?$default_delete@VIActionDef@Diagnostics@Microsoft@@@std@@@std@@PEBG_N@Z @ 0x1801089B4 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIActionDef@Diagnostics@Microsoft@@U.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 */

GUID **__fastcall std::make_unique<Microsoft::Diagnostics::GetShutdownTraceActionDef,bool &,0>(
        GUID **a1,
        unsigned __int8 *a2)
{
  GUID *v4; // rax
  unsigned __int8 v5; // dl

  v4 = (GUID *)operator new(0x80uLL);
  v5 = *a2;
  *(_QWORD *)&v4->Data1 = &Microsoft::Diagnostics::IActionDef::`vftable';
  v4->Data4[0] = v5;
  *(_DWORD *)&v4->Data4[4] = 64;
  v4[1] = GUID_NULL;
  LOBYTE(v4[2].Data1) = 0;
  *(_QWORD *)&v4[4].Data1 = 7LL;
  *(_QWORD *)v4[3].Data4 = 0LL;
  *(_WORD *)v4[2].Data4 = 0;
  v4[4].Data4[0] = 0;
  *(_QWORD *)v4[6].Data4 = 7LL;
  *(_QWORD *)&v4[6].Data1 = 0LL;
  LOWORD(v4[5].Data1) = 0;
  LOWORD(v4[7].Data1) = 9;
  *(_QWORD *)&v4->Data1 = &Microsoft::Diagnostics::GetShutdownTraceActionDef::`vftable';
  *a1 = v4;
  return a1;
}
