/*
 * XREFs of ??$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@0@XZ @ 0x1801B0B24
 * Callers:
 *     ?Create@ITriggerDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801B0D4C (-Create@ITriggerDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801C317C (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::ETWTriggerDef,>(_QWORD *a1)
{
  _DWORD *v3; // [rsp+40h] [rbp+8h]

  v3 = operator new(0x98uLL);
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj<Microsoft::Diagnostics::DelayActionDef>::`vftable';
  Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef((Microsoft::Diagnostics::ETWTriggerDef *)(v3 + 4));
  *a1 = v3 + 4;
  a1[1] = v3;
  return a1;
}
