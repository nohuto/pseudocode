/*
 * XREFs of ??0EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEAA@VEscalationUploadAction@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N22@Z @ 0x180140CD0
 * Callers:
 *     ??$?0VEscalationUploadAction@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N_NAEA_N@?$_Ref_count_obj@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@std@@QEAA@$$QEAVEscalationUploadAction@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEA_N2AEA_N@Z @ 0x1800D0BE8 (--$-0VEscalationUploadAction@Diagnostics@Microsoft@@AEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ??$?0$$V@?$_Ref_count_obj@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18013FC68 (--$-0$$V@-$_Ref_count_obj@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@AEAVJsonBuilder@@@Z @ 0x180143410 (-CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VEscalationW.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003F608 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180043770 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x18004D0C8 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18004D0C8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 Microsoft::Diagnostics::EscalationWorkItemOverrides::EscalationWorkItemOverrides(
        __int64 a1,
        char a2,
        const void **a3,
        char a4,
        char a5,
        char a6,
        ...)
{
  __int64 v9; // rdi
  bool IsTestHookEnabled; // al
  char v11; // cl
  __int128 v13[2]; // [rsp+30h] [rbp-28h] BYREF

  *(_BYTE *)a1 = 0;
  v9 = a1 + 8;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 7LL;
  *(_WORD *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 40) = a2;
  *(_BYTE *)(a1 + 42) = a4;
  *(_BYTE *)(a1 + 43) = a5;
  *(_BYTE *)(a1 + 44) = a6;
  v13[0] = *(_OWORD *)&off_1802A0470;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v13, (_OWORD *)(a1 + 8)) )
  {
    *(_BYTE *)a1 = 1;
  }
  else
  {
    std::wstring::assign((char *)v9, *a3, _mm_srli_si128(*(__m128i *)a3, 8).m128i_u64[0]);
    *(_BYTE *)a1 = *(_QWORD *)(v9 + 16) != 0LL ? 2 : 0;
  }
  v13[0] = *(_OWORD *)&off_1802A0460;
  *(_BYTE *)(a1 + 41) = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v13);
  v13[0] = *(_OWORD *)&off_1802A0480;
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v13);
  v11 = a4;
  if ( IsTestHookEnabled )
    v11 = 1;
  *(_BYTE *)(a1 + 42) = v11;
  return a1;
}
