/*
 * XREFs of ?ConstructUrl@SettingsDownloader@Diagnostics@Microsoft@@CA?AVWideStringStream@23@VOneSettingsVersion@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@11@Z @ 0x1800C3DA0
 * Callers:
 *     ?PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJVOneSettingsVersion@23@AEBVSettingsEndpoint@23@_NQEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@4AEAVAutoDeleteFile@@AEAVWideStringStream@23@AEAVHttpSessionManager@23@Vcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@AEA_KAEA_J@Z @ 0x1800C6464 (-PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJVOneSettingsVersion@23@AEBVSetting.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180003E0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x180041A14 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$_ea_180041A14.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::WideStringStream *__fastcall Microsoft::Diagnostics::SettingsDownloader::ConstructUrl(
        Microsoft::Diagnostics::WideStringStream *this,
        __int16 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5)
{
  const unsigned __int16 *v9; // rsi
  bool v10; // di
  const char *v11; // r9
  const wchar_t *v12; // rdx
  const unsigned __int16 *v13; // rdx
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  unsigned __int64 v15; // r8
  Microsoft::Diagnostics::WideStringStream *v16; // rax
  Microsoft::Diagnostics::WideStringStream *v17; // rax
  unsigned __int64 v18; // r8
  Microsoft::Diagnostics::WideStringStream *v19; // rax
  __int128 v21; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int64 v22; // [rsp+48h] [rbp-38h]
  unsigned __int64 v23; // [rsp+50h] [rbp-30h]
  WCHAR v24[16]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v9 = a5;
  Microsoft::Diagnostics::WideStringStream::WideStringStream(this);
  v22 = 0LL;
  v23 = 7LL;
  LOWORD(v21) = 0;
  std::wstring::wstring((char *)v24, L"SettingsBaseUrl");
  v10 = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v24, &v21) == 0;
  std::wstring::_Tidy_deallocate((__int64)v24);
  if ( v10 )
  {
    if ( a2 == 2 )
    {
      v12 = L"https://settings-win.data.microsoft.com/settings/v2.0/";
    }
    else
    {
      if ( a2 != 3 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          904LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
          v11);
        __debugbreak();
      }
      v12 = L"https://settings-win.data.microsoft.com/settings/v3.0/";
    }
    std::wstring::assign((char *)&v21, v12, 0x36uLL);
  }
  v13 = (const unsigned __int16 *)&v21;
  if ( v23 >= 8 )
    v13 = (const unsigned __int16 *)v21;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(this, v13, v22);
  v15 = *((_QWORD *)a3 + 2);
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    a3 = *(const unsigned __int16 **)a3;
  v16 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, a3, v15);
  v17 = Microsoft::Diagnostics::WideStringStream::AppendString(v16, L"/", 1uLL);
  v18 = *((_QWORD *)a4 + 2);
  if ( *((_QWORD *)a4 + 3) >= 8uLL )
    a4 = *(const unsigned __int16 **)a4;
  v19 = Microsoft::Diagnostics::WideStringStream::AppendString(v17, a4, v18);
  if ( *((_QWORD *)a5 + 3) >= 8uLL )
    v9 = *(const unsigned __int16 **)a5;
  Microsoft::Diagnostics::WideStringStream::AppendString(v19, v9, *((_QWORD *)a5 + 2));
  std::wstring::_Tidy_deallocate((__int64)&v21);
  return this;
}
