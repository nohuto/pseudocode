/*
 * XREFs of ?ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@6@@Z @ 0x180114B68
 * Callers:
 *     ?ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x180114DB4 (-ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@.c)
 *     ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x1802203A0 (-IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18003A938 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005048C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??4?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800701C0 (--4-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     std::vector_enum_gsl::byte_std::allocator_enum_gsl::byte___::_Resize__lambda_890c9a6e43773807ca0922f97431b50f___ @ 0x1800A6898 (std--vector_enum_gsl--byte_std--allocator_enum_gsl--byte___--_Resize__lambda_890c9a6e43773807ca0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::ReadBytesFromFile(__m128i *a1, _QWORD *a2)
{
  __m128i v3; // xmm1
  unsigned __int64 v4; // r8
  const WCHAR *v5; // rcx
  char *FileW; // rbx
  __int64 v7; // rdx
  wil::details *v8; // rcx
  __int64 v9; // r8
  const char *v10; // r9
  unsigned int v11; // edi
  wil *v12; // rcx
  __int64 result; // rax
  DWORD FileSize; // eax
  DWORD v15; // edi
  __int64 v16; // rdx
  wil::details *v17; // rcx
  __int64 v18; // r8
  const char *v19; // r9
  unsigned int LastErrorFailHr; // edi
  DWORD NumberOfBytesRead; // [rsp+40h] [rbp-78h] BYREF
  LPVOID lpBuffer[2]; // [rsp+48h] [rbp-70h] BYREF
  __int64 v23; // [rsp+58h] [rbp-60h]
  __int64 v24; // [rsp+60h] [rbp-58h]
  char *v25; // [rsp+68h] [rbp-50h]
  LPCWSTR lpFileName[2]; // [rsp+70h] [rbp-48h] BYREF
  __m128i si128; // [rsp+80h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v24 = -2LL;
  a2[1] = *a2;
  v3 = *a1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(lpFileName[0]) = 0;
  v4 = _mm_srli_si128(v3, 8).m128i_u64[0];
  try
  {
    std::wstring::assign((char *)lpFileName, (const void *)v3.m128i_i64[0], v4);
    v5 = (const WCHAR *)lpFileName;
    if ( si128.m128i_i64[1] >= 8uLL )
      v5 = lpFileName[0];
    FileW = (char *)CreateFileW(v5, 0x80000000, 0, 0LL, 3u, 0x80u, 0LL);
    v25 = FileW;
    std::wstring::_Tidy_deallocate((__int64)lpFileName);
    if ( ((unsigned __int64)(FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      FileSize = GetFileSize(FileW, 0LL);
      v15 = FileSize;
      if ( ((FileSize + 1) & 0xFFFFFFFE) != 0 )
      {
        *(_OWORD *)lpBuffer = 0LL;
        v23 = 0LL;
        std::vector_enum_gsl::byte_std::allocator_enum_gsl::byte___::_Resize__lambda_890c9a6e43773807ca0922f97431b50f___(
          (__int64)lpBuffer,
          FileSize);
        NumberOfBytesRead = 0;
        if ( ReadFile(FileW, lpBuffer[0], v15, &NumberOfBytesRead, 0LL) )
        {
          if ( NumberOfBytesRead == v15 )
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
              (void *)0x339,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
              (const char *)0x8007000DLL);
            std::vector<unsigned char>::_Tidy((__int64)lpBuffer);
            CloseHandle(FileW);
            result = 2147942413LL;
          }
        }
        else
        {
          LastErrorFailHr = wil::details::GetLastErrorFailHr(v17, v16, v18, v19);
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
      v11 = wil::details::GetLastErrorFailHr(v8, v7, v9, v10);
      v12 = (wil *)(FileW - 1);
      if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(FileW);
      result = v11;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v12);
  }
  return result;
}
