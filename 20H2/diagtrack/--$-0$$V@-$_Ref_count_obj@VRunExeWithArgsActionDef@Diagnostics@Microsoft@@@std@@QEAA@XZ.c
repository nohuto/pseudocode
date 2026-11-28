/*
 * XREFs of ??$?0$$V@?$_Ref_count_obj@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18011037C
 * Callers:
 *     ??$make_shared@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18011032C (--$make_shared@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VRunEx.c)
 * Callees:
 *     ??0RunExeHelperDef@Diagnostics@Microsoft@@QEAA@VActionType@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801104BC (--0RunExeHelperDef@Diagnostics@Microsoft@@QEAA@VActionType@12@V-$basic_string_view@_WU-$char_tra.c)
 */

__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::RunExeWithArgsActionDef>::_Ref_count_obj<Microsoft::Diagnostics::RunExeWithArgsActionDef>(
        __int64 a1)
{
  __int64 result; // rax
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  v3[1] = 0LL;
  *(_QWORD *)a1 = &std::_Ref_count_obj<Microsoft::Diagnostics::RunExeWithArgsActionDef>::`vftable';
  v3[0] = word_1802EF930;
  Microsoft::Diagnostics::RunExeHelperDef::RunExeHelperDef(a1 + 16, 15LL, v3);
  *(_QWORD *)(a1 + 16) = &Microsoft::Diagnostics::RunExeWithArgsActionDef::`vftable';
  result = a1;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 7LL;
  *(_WORD *)(a1 + 160) = 0;
  return result;
}
