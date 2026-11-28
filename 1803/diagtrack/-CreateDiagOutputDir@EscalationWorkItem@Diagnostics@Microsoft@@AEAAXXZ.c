/*
 * XREFs of ?CreateDiagOutputDir@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18010AAA0
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18010B444 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV-$basic_string@GU-$char_trai.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180003DB0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x180003F2C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?GetWindowsTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18001300C (-GetWindowsTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_tr.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180074C3C (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG_NAEBV-$basic_string@GU.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@@Z @ 0x1800A8710 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800D8F84 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010D21C (-PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::EscalationWorkItem::CreateDiagOutputDir(
        Microsoft::Diagnostics::EscalationWorkItem *this)
{
  __int64 WindowsTemporaryPath; // rax
  unsigned __int64 v2; // r8
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  const WCHAR *v4; // rax
  DWORD LastError; // eax
  WCHAR *v6; // rax
  unsigned __int64 v7[4]; // [rsp+30h] [rbp-41h] BYREF
  _OWORD v8[2]; // [rsp+50h] [rbp-21h] BYREF
  __int128 v9; // [rsp+70h] [rbp-1h] BYREF
  __m128i si128; // [rsp+80h] [rbp+Fh]
  unsigned __int64 v11[4]; // [rsp+A0h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v9);
  WindowsTemporaryPath = Microsoft::Diagnostics::Utils::FileSystem::GetWindowsTemporaryPath((__int64)v7);
  v2 = *(_QWORD *)(WindowsTemporaryPath + 16);
  if ( *(_QWORD *)(WindowsTemporaryPath + 24) >= 8uLL )
    WindowsTemporaryPath = *(_QWORD *)WindowsTemporaryPath;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(
               (Microsoft::Diagnostics::WideStringStream *)&v9,
               (const unsigned __int16 *)WindowsTemporaryPath,
               v2);
  Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"DiagOutputDir", 0xDuLL);
  std::wstring::~wstring(v7);
  v8[0] = v9;
  v8[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v9) = 0;
  Microsoft::Diagnostics::Utils::String::PrependLongPathUnicodePrefix(v8);
  v4 = (const WCHAR *)std::wstring::c_str(v8);
  if ( !CreateDirectoryW(v4, 0LL) )
  {
    LastError = GetLastError();
    if ( LastError != 183 )
    {
      if ( LastError )
      {
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          587LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)LastError);
        __debugbreak();
      }
    }
  }
  std::wstring::wstring((char *)v11, L"%DiagtrackStorageRoot%\\Temp");
  std::wstring::wstring((char *)v7, L"DiagOutputDir");
  Microsoft::Diagnostics::Utils::String::AppendPath(v11, v7);
  std::wstring::~wstring(v7);
  std::wstring::wstring((char *)v7, L"O:BAD:P(A;OICI;GA;;;BA)(A;OICI;GA;;;SY)");
  v6 = (WCHAR *)std::wstring::c_str(v11);
  Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(v6, 0, (const WCHAR *)v7);
  std::wstring::~wstring(v7);
  std::wstring::~wstring(v11);
  std::wstring::~wstring((unsigned __int64 *)v8);
  std::wstring::_Tidy_deallocate((__int64)&v9);
}
