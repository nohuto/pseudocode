/*
 * XREFs of ??0EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEAA@VEscalationUploadAction@12@PEBG_N22@Z @ 0x180109C00
 * Callers:
 *     ??$make_shared@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@VEscalationUploadAction@23@PEBG_N_NAEA_N@std@@YA?AV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@0@$$QEAVEscalationUploadAction@Diagnostics@Microsoft@@$$QEAPEBG$$QEA_N2AEA_N@Z @ 0x1800B6B0C (--$make_shared@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@VEscalationUploadAction@23@PE.c)
 *     ??$?0$$V@?$_Ref_count_obj@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1801097F0 (--$-0$$V@-$_Ref_count_obj@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180003E0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180036240 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x180041A14 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$_ea_180041A14.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItemOverrides::EscalationWorkItemOverrides(
        __int64 a1,
        char a2,
        _WORD *a3,
        char a4,
        char a5,
        char a6)
{
  char *v9; // r14
  bool v10; // bl
  unsigned __int64 v11; // r8
  char v12; // cl
  bool IsTestHookEnabled; // bl
  char v14; // cl
  unsigned __int16 v16[16]; // [rsp+30h] [rbp-58h] BYREF

  *(_BYTE *)a1 = 0;
  v9 = (char *)(a1 + 8);
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 7LL;
  *(_WORD *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 40) = a2;
  *(_BYTE *)(a1 + 42) = a4;
  *(_BYTE *)(a1 + 43) = a5;
  *(_BYTE *)(a1 + 44) = a6;
  std::wstring::wstring((char *)v16, L"OverrideCopyOutputDirectory");
  v10 = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((const WCHAR *)v16, v9) == 0;
  std::wstring::_Tidy_deallocate((__int64)v16);
  if ( v10 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( a3[v11] );
    std::wstring::assign(v9, a3, v11);
    v12 = *(_QWORD *)(a1 + 24) != 0LL ? 2 : 0;
  }
  else
  {
    v12 = 1;
  }
  *(_BYTE *)a1 = v12;
  std::wstring::wstring((char *)v16, L"DisableCabUpload");
  *(_BYTE *)(a1 + 41) = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((const WCHAR *)v16);
  std::wstring::_Tidy_deallocate((__int64)v16);
  std::wstring::wstring((char *)v16, L"TimestampOutputDirectory");
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((const WCHAR *)v16);
  std::wstring::_Tidy_deallocate((__int64)v16);
  v14 = a4;
  if ( IsTestHookEnabled )
    v14 = 1;
  *(_BYTE *)(a1 + 42) = v14;
  return a1;
}
