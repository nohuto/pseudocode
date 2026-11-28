/*
 * XREFs of ??$?0$$V@?$_Ref_count_obj@VSyntheticTriggerDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1801B09D0
 * Callers:
 *     ?Create@ITriggerDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801B0D4C (-Create@ITriggerDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@.c)
 * Callees:
 *     ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VTriggerType@12@@Z @ 0x1801C3220 (--0ITriggerDef@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::SyntheticTriggerDef>::_Ref_count_obj<Microsoft::Diagnostics::SyntheticTriggerDef>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 *v4; // rax
  _QWORD v6[3]; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<Microsoft::Diagnostics::AotTraceProfileDef>::`vftable';
  v4 = &qword_180345F00;
  if ( (unsigned __int64)qword_180345F18 >= 8 )
    v4 = (__int64 *)qword_180345F00;
  v6[0] = v4;
  v6[1] = qword_180345F10;
  LOBYTE(a3) = 2;
  Microsoft::Diagnostics::ITriggerDef::ITriggerDef(a1 + 16, v6, a3);
  *(_QWORD *)(a1 + 16) = &Microsoft::Diagnostics::SyntheticTriggerDef::`vftable';
  *(_WORD *)(a1 + 72) = 0;
  return a1;
}
