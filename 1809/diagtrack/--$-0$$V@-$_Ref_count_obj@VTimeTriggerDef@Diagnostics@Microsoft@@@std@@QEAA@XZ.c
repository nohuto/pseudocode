/*
 * XREFs of ??$?0$$V@?$_Ref_count_obj@VTimeTriggerDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1801B0A64
 * Callers:
 *     ?Create@ITriggerDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801B0D4C (-Create@ITriggerDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@.c)
 * Callees:
 *     ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VTriggerType@12@@Z @ 0x1801C3220 (--0ITriggerDef@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::TimeTriggerDef>::_Ref_count_obj<Microsoft::Diagnostics::TimeTriggerDef>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 *v4; // rax
  _QWORD v6[3]; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<Microsoft::Diagnostics::TimeTriggerDef>::`vftable';
  v4 = &qword_180345EE0;
  if ( (unsigned __int64)qword_180345EF8 >= 8 )
    v4 = (__int64 *)qword_180345EE0;
  v6[0] = v4;
  v6[1] = qword_180345EF0;
  LOBYTE(a3) = 1;
  Microsoft::Diagnostics::ITriggerDef::ITriggerDef(a1 + 16, v6, a3);
  *(_QWORD *)(a1 + 16) = &Microsoft::Diagnostics::TimeTriggerDef::`vftable';
  *(_WORD *)(a1 + 72) = -255;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 1000LL;
  *(GUID *)(a1 + 96) = GUID_NULL;
  return a1;
}
