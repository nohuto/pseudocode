/*
 * XREFs of ??$?0VEscalationUploadAction@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N_NAEA_N@?$_Ref_count_obj@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@std@@QEAA@$$QEAVEscalationUploadAction@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEA_N2AEA_N@Z @ 0x1800D0BE8
 * Callers:
 *     ??$make_shared@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@VEscalationUploadAction@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N_NAEA_N@std@@YA?AV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@0@$$QEAVEscalationUploadAction@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEA_N2AEA_N@Z @ 0x1800D2828 (--$make_shared@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@VEscalationUploadAction@23@AE.c)
 * Callees:
 *     ??0EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEAA@VEscalationUploadAction@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N22@Z @ 0x180140CD0 (--0EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEAA@VEscalationUploadAction@12@V-$basic_s.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::EscalationWorkItemOverrides>::_Ref_count_obj<Microsoft::Diagnostics::EscalationWorkItemOverrides>(
        __int64 a1,
        _BYTE *a2,
        _QWORD *a3,
        _BYTE *a4,
        char *a5,
        char *a6)
{
  _QWORD *v7; // rcx
  __int64 v8; // rax
  char v10; // [rsp+28h] [rbp-30h]
  _QWORD v11[3]; // [rsp+40h] [rbp-18h] BYREF

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<Microsoft::Diagnostics::EscalationWorkItemOverrides>::`vftable';
  v7 = a3;
  if ( a3[3] >= 8uLL )
    v7 = (_QWORD *)*a3;
  v8 = a3[2];
  v11[0] = v7;
  v11[1] = v8;
  v10 = *a6;
  LOBYTE(a4) = *a4;
  LOBYTE(a2) = *a2;
  Microsoft::Diagnostics::EscalationWorkItemOverrides::EscalationWorkItemOverrides(
    a1 + 16,
    (_DWORD)a2,
    (unsigned int)v11,
    (_DWORD)a4,
    *a5,
    v10,
    -2LL);
  return a1;
}
