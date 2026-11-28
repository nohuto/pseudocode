/*
 * XREFs of ??$make_shared@Vrecursive_mutex@std@@$$V@std@@YA?AV?$shared_ptr@Vrecursive_mutex@std@@@0@XZ @ 0x1800D2988
 * Callers:
 *     ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W2PEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x1800D5158 (-EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHW4__MIDL_UtcApiStructures_00.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_shared<std::recursive_mutex,>(_QWORD *a1)
{
  _QWORD *result; // rax
  char *v3; // [rsp+30h] [rbp+8h]

  v3 = (char *)operator new(0x60uLL);
  *((_DWORD *)v3 + 2) = 1;
  *((_DWORD *)v3 + 3) = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj<std::recursive_mutex>::`vftable';
  _Mtx_init_in_situ((_Mtx_t)(v3 + 16), 258);
  *a1 = v3 + 16;
  result = a1;
  a1[1] = v3;
  return result;
}
