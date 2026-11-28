/*
 * XREFs of ?IsSatisfiedInternal@FileInfoFilterDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVResult@Filters@23@AEAK@Z @ 0x18016836C
 * Callers:
 *     ?IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x1801665B0 (-IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ?IsSatisfied@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180168190 (-IsSatisfied@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180043338 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::FileInfoFilterDef::IsSatisfiedInternal(
        __int64 a1,
        __m128i *a2,
        _DWORD *a3,
        DWORD *a4)
{
  __m128i v7; // xmm1
  int v8; // edi
  const WCHAR *v9; // rcx
  const char *v10; // r9
  __int64 result; // rax
  LPCWSTR lpFileName[2]; // [rsp+28h] [rbp-40h] BYREF
  __m128i si128; // [rsp+38h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v7 = *a2;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v8 = 0;
  LOWORD(lpFileName[0]) = 0;
  std::wstring::assign((char *)lpFileName, (const void *)v7.m128i_i64[0], _mm_srli_si128(v7, 8).m128i_u64[0]);
  v9 = (const WCHAR *)lpFileName;
  if ( si128.m128i_i64[1] >= 8uLL )
    v9 = lpFileName[0];
  *a4 = GetFileAttributesW(v9);
  std::wstring::_Tidy_deallocate((__int64)lpFileName);
  if ( *a4 == -1 || (*(_BYTE *)a4 & 0x10) == 0 )
  {
    if ( !*(_BYTE *)(a1 + 112) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        99LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
        v10);
      __debugbreak();
    }
    if ( *(_DWORD *)(a1 + 116) == 10 )
    {
      LOBYTE(v8) = *a4 != -1;
    }
    else
    {
      if ( *(_DWORD *)(a1 + 116) != 11 )
      {
        *a3 = -1;
        return 1LL;
      }
      LOBYTE(v8) = *a4 == -1;
    }
    result = 0LL;
  }
  else
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      94LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
      (const char *)0x80070057LL);
    result = 2147942487LL;
  }
  *a3 = v8;
  return result;
}
