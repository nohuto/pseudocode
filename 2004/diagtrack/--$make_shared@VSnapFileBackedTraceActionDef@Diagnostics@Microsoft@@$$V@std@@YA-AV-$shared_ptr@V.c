/*
 * XREFs of ??$make_shared@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180201324
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18011F1A0 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@.c)
 * Callees:
 *     ??$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@AEAAXPEAU_ExceptionHolder@details@Concurrency@@PEAV_Ref_count_base@1@@Z @ 0x1800220E8 (--$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@-$shared_ptr@U_Excepti.c)
 *     ??2@YAPEAX_K@Z @ 0x18015D514 (--2@YAPEAX_K@Z.c)
 *     ??0SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802906F0 (--0SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::SnapFileBackedTraceActionDef,>(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  _DWORD *v5; // [rsp+30h] [rbp+8h]

  v5 = operator new(0xA8uLL);
  v5[2] = 1;
  v5[3] = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj<Microsoft::Diagnostics::TelemetryProtocolFilterDef>::`vftable';
  Microsoft::Diagnostics::SnapFileBackedTraceActionDef::SnapFileBackedTraceActionDef((Microsoft::Diagnostics::SnapFileBackedTraceActionDef *)(v5 + 4));
  *a1 = 0LL;
  a1[1] = 0LL;
  std::shared_ptr<Concurrency::details::_ExceptionHolder>::_Set_ptr_rep_and_enable_shared<Concurrency::details::_ExceptionHolder>(
    a1,
    v2,
    v3);
  return a1;
}
