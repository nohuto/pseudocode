/*
 * XREFs of ?ReadFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_J@Z @ 0x18004E7FC
 * Callers:
 *     ?ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z @ 0x180012FE0 (-ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z.c)
 *     ?SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x180148F38 (-SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003AD4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012804 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18003A938 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::ReadFileSize(__m128i *a1, LARGE_INTEGER *a2)
{
  __m128i v3; // xmm1
  unsigned __int64 v4; // r8
  const WCHAR *v5; // rcx
  __int64 v6; // rdx
  wil::details *v7; // rcx
  char *FileW; // rbx
  __int64 v9; // r8
  const char *v10; // r9
  unsigned int LastErrorFailHr; // edi
  const char *v12; // r9
  __int64 result; // rax
  const char *v14; // r9
  unsigned int LastError; // edi
  LARGE_INTEGER FileSize; // [rsp+40h] [rbp-48h] BYREF
  __int64 v17; // [rsp+48h] [rbp-40h]
  LPCWSTR lpFileName[2]; // [rsp+50h] [rbp-38h] BYREF
  __m128i si128; // [rsp+60h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v17 = -2LL;
  a2->QuadPart = 0LL;
  v3 = *a1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(lpFileName[0]) = 0;
  v4 = _mm_srli_si128(v3, 8).m128i_u64[0];
  try
  {
    std::wstring::assign((char *)lpFileName, (const void *)v3.m128i_i64[0], v4);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpFileName, 1);
    v5 = (const WCHAR *)lpFileName;
    if ( si128.m128i_i64[1] >= 8uLL )
      v5 = lpFileName[0];
    FileW = (char *)CreateFileW(v5, 0x80000000, 0, 0LL, 3u, 0x80u, 0LL);
    if ( ((unsigned __int64)(FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      if ( GetFileSizeEx(FileW, &FileSize) )
      {
        *a2 = FileSize;
        CloseHandle(FileW);
        std::wstring::_Tidy_deallocate((__int64)lpFileName);
        result = 0LL;
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x358,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                      v14);
        CloseHandle(FileW);
        std::wstring::_Tidy_deallocate((__int64)lpFileName);
        result = LastError;
      }
    }
    else
    {
      LastErrorFailHr = wil::details::GetLastErrorFailHr(v7, v6, v9, v10);
      if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(FileW);
      std::wstring::_Tidy_deallocate((__int64)lpFileName);
      result = LastErrorFailHr;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x35D,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                           v12);
  }
  return result;
}
