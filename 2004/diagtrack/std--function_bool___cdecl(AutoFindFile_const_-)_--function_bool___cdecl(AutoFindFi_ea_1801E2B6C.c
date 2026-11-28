/*
 * XREFs of std::function_bool___cdecl(AutoFindFile_const_&)_::function_bool___cdecl(AutoFindFile_const_&)___lambda_7885d247f2fa0c00e07c54222231c70b__void_ @ 0x1801E2B6C
 * Callers:
 *     ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180072DF4 (-UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18015D514 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::function_bool___cdecl_AutoFindFile_const____::function_bool___cdecl_AutoFindFile_const______lambda_7885d247f2fa0c00e07c54222231c70b__void_(
        __int64 a1,
        __int64 a2)
{
  char *v4; // rax

  *(_QWORD *)(a1 + 56) = 0LL;
  v4 = (char *)operator new(0x40uLL);
  *(_QWORD *)v4 = off_1802D3900;
  *(_OWORD *)(v4 + 8) = *(_OWORD *)a2;
  *(_OWORD *)(v4 + 24) = *(_OWORD *)(a2 + 16);
  *(_OWORD *)(v4 + 40) = *(_OWORD *)(a2 + 32);
  *((_QWORD *)v4 + 7) = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 56) = v4;
  return a1;
}
