/*
 * XREFs of ??$make_unique@VGetFileInfoActionDef@Diagnostics@Microsoft@@AEA_N$0A@@std@@YA?AV?$unique_ptr@VGetFileInfoActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetFileInfoActionDef@Diagnostics@Microsoft@@@std@@@0@AEA_N@Z @ 0x1801081A4
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIActionDef@Diagnostics@Microsoft@@U?$default_delete@VIActionDef@Diagnostics@Microsoft@@@std@@@std@@PEBG_N@Z @ 0x1801089B4 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIActionDef@Diagnostics@Microsoft@@U.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 */

GUID **__fastcall std::make_unique<Microsoft::Diagnostics::GetFileInfoActionDef,bool &,0>(
        GUID **a1,
        unsigned __int8 *a2)
{
  GUID *v4; // rax
  unsigned __int8 v5; // dl

  v4 = (GUID *)operator new(0xA0uLL);
  v5 = *a2;
  *(_QWORD *)&v4->Data1 = &Microsoft::Diagnostics::IActionDef::`vftable';
  v4->Data4[0] = v5;
  *(_DWORD *)&v4->Data4[4] = 128;
  v4[1] = GUID_NULL;
  LOBYTE(v4[2].Data1) = 0;
  *(_QWORD *)v4[3].Data4 = 0LL;
  *(_QWORD *)&v4[4].Data1 = 7LL;
  *(_WORD *)v4[2].Data4 = 0;
  v4[4].Data4[0] = 0;
  *(_QWORD *)&v4[6].Data1 = 0LL;
  *(_QWORD *)v4[6].Data4 = 7LL;
  LOWORD(v4[5].Data1) = 0;
  LOWORD(v4[7].Data1) = 4;
  *(_QWORD *)&v4->Data1 = &Microsoft::Diagnostics::GetFileInfoActionDef::`vftable';
  *(_QWORD *)v4[8].Data4 = 0LL;
  *(_QWORD *)&v4[9].Data1 = 7LL;
  *(_WORD *)v4[7].Data4 = 0;
  v4[9].Data4[0] = 0;
  *(_DWORD *)&v4[9].Data4[4] = 300;
  *a1 = v4;
  return a1;
}
