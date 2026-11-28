/*
 * XREFs of ?ReadFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_J@Z @ 0x18003EC5C
 * Callers:
 *     ?ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@AEAAXJ@Z @ 0x18003EDDC (-ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@AEAAXJ@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800052B4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NPEAX@Z @ 0x18000D334 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18002F5D0 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::ReadFileSize(__int64 a1, LARGE_INTEGER *a2)
{
  const WCHAR *v3; // rcx
  wil::details *v4; // rcx
  char *FileW; // rbx
  unsigned int LastErrorFailHr; // edi
  const char *v7; // r9
  __int64 result; // rax
  const char *v9; // r9
  unsigned int LastError; // edi
  LARGE_INTEGER FileSize; // [rsp+40h] [rbp-48h] BYREF
  __int64 v12; // [rsp+48h] [rbp-40h]
  LPCWSTR lpFileName[4]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v12 = -2LL;
  try
  {
    a2->QuadPart = 0LL;
    std::wstring::wstring((__int64)lpFileName, a1);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpFileName, 1);
    v3 = (const WCHAR *)lpFileName;
    if ( lpFileName[3] >= (LPCWSTR)8 )
      v3 = lpFileName[0];
    FileW = (char *)CreateFileW(v3, 0x80000000, 0, 0LL, 3u, 0x80u, 0LL);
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
                      (void *)0x2B1,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                      v9);
        CloseHandle(FileW);
        std::wstring::_Tidy_deallocate((__int64)lpFileName);
        result = LastError;
      }
    }
    else
    {
      LastErrorFailHr = wil::details::GetLastErrorFailHr(v4);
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
                           (void *)0x2B6,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                           v7);
  }
  return result;
}
