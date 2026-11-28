/*
 * XREFs of ??0EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEAA@VEscalationUploadAction@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N22@Z @ 0x1800D4E44
 * Callers:
 *     ??$?0$$V@?$_Ref_count_obj@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800B8AFC (--$-0$$V@-$_Ref_count_obj@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$make_shared@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@W4_enumerated@EscalationUploadAction@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N_N_N@std@@YA?AV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@0@$$QEAW4_enumerated@EscalationUploadAction@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEA_N22@Z @ 0x1801BC3BC (--$make_shared@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@W4_enumerated@EscalationUploa.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180026E44 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180032A00 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x1800D5AF4 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_1800D5AF4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 Microsoft::Diagnostics::EscalationWorkItemOverrides::EscalationWorkItemOverrides(
        __int64 a1,
        char a2,
        __m128i *a3,
        char a4,
        char a5,
        char a6,
        ...)
{
  __int64 v9; // rdi
  bool IsTestHookEnabled; // al
  char v11; // cl
  __int128 v13[2]; // [rsp+20h] [rbp-28h] BYREF

  *(_BYTE *)a1 = 0;
  v9 = a1 + 8;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 7LL;
  *(_WORD *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 40) = a2;
  *(_BYTE *)(a1 + 42) = a4;
  *(_BYTE *)(a1 + 43) = a5;
  *(_BYTE *)(a1 + 44) = a6;
  v13[0] = *(_OWORD *)&off_1802D17D8;
  if ( (unsigned __int8)Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v13, a1 + 8) )
  {
    *(_BYTE *)a1 = 1;
  }
  else
  {
    std::wstring::assign<std::wstring_view,void>((void **)v9, a3);
    *(_BYTE *)a1 = *(_QWORD *)(v9 + 16) != 0LL ? 2 : 0;
  }
  v13[0] = *(_OWORD *)&off_1802D17F8;
  *(_BYTE *)(a1 + 41) = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v13);
  v13[0] = *(_OWORD *)&off_1802D17E8;
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v13);
  v11 = a4;
  if ( IsTestHookEnabled )
    v11 = 1;
  *(_BYTE *)(a1 + 42) = v11;
  return a1;
}
