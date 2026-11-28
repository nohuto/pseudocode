/*
 * XREFs of ??$?0AEBU_GUID@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY0BG@$$CB_W@?$_Ref_count_obj@VETWTriggerDef@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEAY0BG@$$CB_W@Z @ 0x1800F7F88
 * Callers:
 *     ??$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY0P@$$CB_W@std@@YA?AV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@AEAY0P@$$CB_W@Z @ 0x1800F8BFC (--$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@AEAV-$basic_string_view@_WU-$cha.c)
 *     ?RegisterForAppStateChangeEvents@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ @ 0x1800FCE30 (-RegisterForAppStateChangeEvents@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ.c)
 *     ??0WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800FD878 (--0WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0IsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180102CE8 (--0IsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1801C3014 (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string_view@_WU-$char_traits@_W.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::ETWTriggerDef>::_Ref_count_obj<Microsoft::Diagnostics::ETWTriggerDef>(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        __int64 a4)
{
  __int64 v5; // rcx
  __int64 v6; // rax
  _QWORD v8[2]; // [rsp+30h] [rbp-28h] BYREF
  __int128 v9; // [rsp+40h] [rbp-18h] BYREF

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<Microsoft::Diagnostics::DelayActionDef>::`vftable';
  v5 = a1 + 16;
  v8[0] = a4;
  v6 = -1LL;
  do
    ++v6;
  while ( *(_WORD *)(a4 + 2 * v6) );
  v8[1] = v6;
  v9 = *a3;
  Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(v5, a2, &v9, v8);
  return a1;
}
