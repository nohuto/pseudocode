/*
 * XREFs of ?GetInstalledFramework4Version@ManagedHostFullClr@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800F8FF0
 * Callers:
 *     ?CheckIfCanRun@ManagedAggregatorManager@Diagnostics@Microsoft@@SA_NXZ @ 0x1800F1D70 (-CheckIfCanRun@ManagedAggregatorManager@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?Initialize@ManagedHostFullClr@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F9208 (-Initialize@ManagedHostFullClr@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     atexit @ 0x18000BEBC (atexit.c)
 *     _Init_thread_footer @ 0x18000DC78 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18000DCE0 (_Init_thread_header.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003F608 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180041B78 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180043160 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18006D9A4 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ??$_Traits_find_last_of@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101U?$integral_constant@_N$00@0@@Z @ 0x1800F8D30 (--$_Traits_find_last_of@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101U-$integral_constant@_N$00@0@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ManagedHostFullClr::GetInstalledFramework4Version(__int64 a1)
{
  int String; // eax
  __int64 v3; // r8
  unsigned __int64 v4; // rdi
  __int128 *v5; // rcx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rdx
  __int128 *v8; // rax
  __int128 v10; // [rsp+30h] [rbp-50h] BYREF
  __int128 v11; // [rsp+40h] [rbp-40h] BYREF
  __int64 v12; // [rsp+50h] [rbp-30h]
  __int128 v13; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int64 v14; // [rsp+68h] [rbp-18h]
  unsigned __int64 v15; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v12 = -2LL;
  v14 = 0LL;
  v15 = 7LL;
  LOWORD(v13) = 0;
  v10 = *(_OWORD *)&off_18029FA60;
  v11 = *(_OWORD *)&off_18029FA70;
  String = Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v11, (const void **)&v10, &v13);
  if ( String < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      25LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\managedhostfullclr.cpp",
      (const char *)(unsigned int)String);
  if ( v14 )
  {
    v3 = 16LL;
    if ( dword_18038ADB0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 16LL) )
    {
      Init_thread_header(&dword_18038ADB0);
      v4 = -1LL;
      if ( dword_18038ADB0 == -1 )
      {
        v5 = &v13;
        if ( v15 >= 8 )
          v5 = (__int128 *)v13;
        v6 = std::_Traits_find_last_of<std::char_traits<wchar_t>>(v5, v14, 0xFFFFFFFFFFFFFFFFuLL, L"v", 1LL);
        v7 = v6;
        xmmword_1803888E0 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
        word_1803888D0 = 0;
        if ( v14 < v6 )
        {
          std::_Xout_of_range("invalid string position");
          __debugbreak();
        }
        if ( v14 - v6 != -1LL )
          v4 = v14 - v6;
        v8 = &v13;
        if ( v15 >= 8 )
          v8 = (__int128 *)v13;
        std::wstring::assign((char *)&word_1803888D0, (char *)v8 + 2 * v7, v4);
        atexit(Microsoft::Diagnostics::ManagedHostFullClr::GetInstalledFramework4Version_::_2_::_dynamic_atexit_destructor_for__v4VersionString__);
        Init_thread_footer(&dword_18038ADB0);
      }
    }
    *(_QWORD *)&v10 = L"\\";
    *((_QWORD *)&v10 + 1) = 1LL;
    v11 = v10;
    Microsoft::Diagnostics::Utils::String::Trim(&word_1803888D0, &v11, v3);
    std::wstring::wstring(a1);
  }
  else
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 24) = 7LL;
    *(_WORD *)a1 = 0;
  }
  std::wstring::_Tidy_deallocate((__int64)&v13);
  return a1;
}
