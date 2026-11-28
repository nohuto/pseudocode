/*
 * XREFs of ?GetInstalledFramework4Version@ManagedHostFullClr@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801DEEFC
 * Callers:
 *     ?CheckIfCanRun@ManagedAggregatorManager@Diagnostics@Microsoft@@SA_NXZ @ 0x1801DA7C0 (-CheckIfCanRun@ManagedAggregatorManager@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?Initialize@ManagedHostFullClr@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801DF07C (-Initialize@ManagedHostFullClr@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001FCCC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180031100 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180031DE0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x18005DEB0 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800A89E4 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ?find_last_of@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z @ 0x1800F558C (-find_last_of@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     atexit @ 0x18015DA30 (atexit.c)
 *     _Init_thread_footer @ 0x180161B28 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180161B90 (_Init_thread_header.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ManagedHostFullClr::GetInstalledFramework4Version(__int64 a1)
{
  int String; // eax
  int v3; // r8d
  unsigned __int64 last_of; // rax
  __int128 v6; // [rsp+20h] [rbp-50h] BYREF
  __int128 v7; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v8[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v9; // [rsp+50h] [rbp-20h]
  __int64 v10; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v9 = 0LL;
  v10 = 7LL;
  LOWORD(v8[0]) = 0;
  v6 = *(_OWORD *)&off_1802DA2D0;
  v7 = *(_OWORD *)&off_1802DA2C0;
  String = Microsoft::Diagnostics::Utils::Registry::GetString(
             HKEY_LOCAL_MACHINE,
             &v7,
             (unsigned __int64)&v6,
             (__int64)v8);
  if ( String < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x19,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\managedhostfullclr.cpp",
      (const char *)(unsigned int)String);
  if ( v9 )
  {
    if ( dword_180386588 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 16LL) )
    {
      Init_thread_header(&dword_180386588);
      if ( dword_180386588 == -1 )
      {
        last_of = std::wstring::find_last_of(v8, (__int64)L"v");
        std::wstring::substr(v8, (char *)&unk_180386590, last_of, 0xFFFFFFFFFFFFFFFFuLL);
        atexit(Microsoft::Diagnostics::ManagedHostFullClr::GetInstalledFramework4Version_::_2_::_dynamic_atexit_destructor_for__v4VersionString__);
        Init_thread_footer(&dword_180386588);
      }
    }
    *(_QWORD *)&v6 = L"\\";
    *((_QWORD *)&v6 + 1) = 1LL;
    v7 = v6;
    Microsoft::Diagnostics::Utils::String::Trim((void **)&unk_180386590, &v7, v3);
    std::wstring::wstring(a1, (__int64)&unk_180386590);
  }
  else
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 24) = 7LL;
    *(_WORD *)a1 = 0;
  }
  std::wstring::_Tidy_deallocate((__int64)v8);
  return a1;
}
