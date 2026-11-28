/*
 * XREFs of ?ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@6@@Z @ 0x180114044
 * Callers:
 *     ?ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x180114258 (-ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@.c)
 *     ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x18023CD04 (-IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18003BEC0 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005E6BC (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??4?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18006904C (--4-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     std::vector_enum_gsl::byte_std::allocator_enum_gsl::byte___::_Resize__lambda_890c9a6e43773807ca0922f97431b50f___ @ 0x18009E508 (std--vector_enum_gsl--byte_std--allocator_enum_gsl--byte___--_Resize__lambda_890c9a6e43773807ca0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::ReadBytesFromFile(const void **a1, _QWORD *a2)
{
  __int64 v3; // rax
  char *FileW; // rbx
  __int64 v5; // rdx
  wil::details *v6; // rcx
  __int64 v7; // r8
  const char *v8; // r9
  unsigned int v9; // edi
  wil *v10; // rcx
  __int64 result; // rax
  DWORD FileSize; // eax
  DWORD v13; // edi
  __int64 v14; // rdx
  wil::details *v15; // rcx
  __int64 v16; // r8
  const char *v17; // r9
  unsigned int LastErrorFailHr; // edi
  DWORD NumberOfBytesRead; // [rsp+40h] [rbp-68h] BYREF
  LPVOID lpBuffer[2]; // [rsp+48h] [rbp-60h] BYREF
  __int64 v21; // [rsp+58h] [rbp-50h]
  __int64 v22; // [rsp+60h] [rbp-48h]
  char *v23; // [rsp+68h] [rbp-40h]
  _BYTE v24[32]; // [rsp+70h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v22 = -2LL;
  a2[1] = *a2;
  try
  {
    v3 = std::wstring::wstring((__int64)v24, a1);
    if ( *(_QWORD *)(v3 + 24) >= 8uLL )
      v3 = *(_QWORD *)v3;
    FileW = (char *)CreateFileW((LPCWSTR)v3, 0x80000000, 0, 0LL, 3u, 0x80u, 0LL);
    v23 = FileW;
    std::wstring::_Tidy_deallocate((__int64)v24);
    if ( ((unsigned __int64)(FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      FileSize = GetFileSize(FileW, 0LL);
      v13 = FileSize;
      if ( ((FileSize + 1) & 0xFFFFFFFE) != 0 )
      {
        *(_OWORD *)lpBuffer = 0LL;
        v21 = 0LL;
        std::vector_enum_gsl::byte_std::allocator_enum_gsl::byte___::_Resize__lambda_890c9a6e43773807ca0922f97431b50f___(
          (__int64)lpBuffer,
          FileSize);
        NumberOfBytesRead = 0;
        if ( ReadFile(FileW, lpBuffer[0], v13, &NumberOfBytesRead, 0LL) )
        {
          if ( NumberOfBytesRead == v13 )
          {
            std::vector<enum gsl::byte>::operator=(a2, lpBuffer);
            std::vector<unsigned char>::_Tidy((__int64)lpBuffer);
            CloseHandle(FileW);
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x303,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
              (const char *)0x8007000DLL);
            std::vector<unsigned char>::_Tidy((__int64)lpBuffer);
            CloseHandle(FileW);
            result = 2147942413LL;
          }
        }
        else
        {
          LastErrorFailHr = wil::details::GetLastErrorFailHr(v15, v14, v16, v17);
          std::vector<unsigned char>::_Tidy((__int64)lpBuffer);
          CloseHandle(FileW);
          result = LastErrorFailHr;
        }
      }
      else
      {
        CloseHandle(FileW);
        result = 2147942413LL;
      }
    }
    else
    {
      v9 = wil::details::GetLastErrorFailHr(v6, v5, v7, v8);
      v10 = (wil *)(FileW - 1);
      if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(FileW);
      result = v9;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v10);
  }
  return result;
}
