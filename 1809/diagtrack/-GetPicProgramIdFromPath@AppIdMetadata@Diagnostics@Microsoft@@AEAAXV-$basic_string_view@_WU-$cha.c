/*
 * XREFs of ?GetPicProgramIdFromPath@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@1AEA_N@Z @ 0x1800FADEC
 * Callers:
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x1800FA254 (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     IsPicRetrieveFileInfoPresent @ 0x18000D5AC (IsPicRetrieveFileInfoPresent.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800453F8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18004E090 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x180064754 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::AppIdMetadata::GetPicProgramIdFromPath(
        __int64 a1,
        const void **a2,
        char *a3,
        char *a4,
        _BYTE *a5)
{
  char *v6; // rbx
  char result; // al
  void **v9; // rcx
  __int64 v10; // rcx
  _WORD *v11; // rdx
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // r8
  _WORD *v14; // rdx
  __int64 v15; // rcx
  _QWORD v16[2]; // [rsp+20h] [rbp-51h] BYREF
  __m128i v17; // [rsp+30h] [rbp-41h] BYREF
  __int64 v18; // [rsp+40h] [rbp-31h]
  __int128 v19; // [rsp+50h] [rbp-21h] BYREF
  void *Src[2]; // [rsp+60h] [rbp-11h] BYREF
  __m128i si128; // [rsp+70h] [rbp-1h]

  v18 = -2LL;
  v6 = a3;
  std::wstring::assign(a3, L"0000da39a3ee5e6b4b0d3255bfef95601890afd80709", 0x2CuLL);
  std::wstring::assign(a4, L"0000da39a3ee5e6b4b0d3255bfef95601890afd80709", 0x2CuLL);
  *a5 = 1;
  result = IsPicRetrieveFileInfoPresent();
  if ( result )
  {
    v19 = *(_OWORD *)&off_18026F580;
    v17 = *(__m128i *)a2;
    result = Microsoft::Diagnostics::Utils::String::IStartsWith((__int128 *)v17.m128i_i8, &v19);
    if ( !result )
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(Src[0]) = 0;
      std::wstring::assign((char *)Src, L"\\\\?\\GLOBALROOT", 0xEuLL);
      std::wstring::append(Src, *a2, _mm_srli_si128(*(__m128i *)a2, 8).m128i_u64[0]);
      v16[0] = 0LL;
      v9 = Src;
      if ( si128.m128i_i64[1] >= 8uLL )
        v9 = (void **)Src[0];
      if ( (int)PicRetrieveFileInfo(v9, 256LL, v16) >= 0 )
      {
        v17.m128i_i64[0] = (__int64)v16;
        v17.m128i_i8[8] = 1;
        v10 = v16[0];
        if ( v16[0] )
        {
          v11 = *(_WORD **)(v16[0] + 8LL);
          v12 = -1LL;
          v13 = -1LL;
          do
            ++v13;
          while ( v11[v13] );
          std::wstring::assign(v6, v11, v13);
          v14 = *(_WORD **)v16[0];
          do
            ++v12;
          while ( v14[v12] );
          std::wstring::assign(a4, v14, v12);
          v15 = (__int64)v6;
          if ( *((_QWORD *)v6 + 3) >= 8uLL )
            v15 = *(_QWORD *)v6;
          if ( !std::_Traits_equal<std::char_traits<wchar_t>>(
                  v15,
                  *((_QWORD *)v6 + 2),
                  L"0000da39a3ee5e6b4b0d3255bfef95601890afd80709",
                  44LL)
            && *((_QWORD *)v6 + 2) > 3uLL )
          {
            if ( *((_QWORD *)v6 + 3) >= 8uLL )
              v6 = *(char **)v6;
            if ( *((_WORD *)v6 + 3) == 48 )
              *a5 = 0;
          }
          v10 = v16[0];
        }
        PicFreeFileInfo(v10);
      }
      return std::wstring::_Tidy_deallocate((__int64)Src);
    }
  }
  else
  {
    *a5 = 0;
  }
  return result;
}
