/*
 * XREFs of ?GetPicProgramIdFromPath@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@1AEA_N@Z @ 0x1800FC8D8
 * Callers:
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x1800FBBB0 (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     IsPicRetrieveFileInfoPresent @ 0x18000D588 (IsPicRetrieveFileInfoPresent.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800351D8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180040914 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18005570C (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18009BEF8 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 */

// Hidden C++ exception states: #wind=2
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
  char *v15; // rcx
  _QWORD v16[2]; // [rsp+20h] [rbp-51h] BYREF
  __m128i v17; // [rsp+30h] [rbp-41h] BYREF
  __int64 v18; // [rsp+40h] [rbp-31h]
  __int128 v19; // [rsp+50h] [rbp-21h] BYREF
  void *Src[4]; // [rsp+60h] [rbp-11h] BYREF

  v18 = -2LL;
  v6 = a3;
  std::wstring::assign(a3, L"0000da39a3ee5e6b4b0d3255bfef95601890afd80709", 0x2CuLL);
  std::wstring::assign(a4, L"0000da39a3ee5e6b4b0d3255bfef95601890afd80709", 0x2CuLL);
  *a5 = 1;
  result = IsPicRetrieveFileInfoPresent();
  if ( result )
  {
    v19 = *(_OWORD *)&off_18029B8B0;
    v17 = *(__m128i *)a2;
    result = Microsoft::Diagnostics::Utils::String::IStartsWith((__int128 *)v17.m128i_i8, &v19);
    if ( !result )
    {
      std::wstring::wstring((__int64)Src, (const void **)&off_18029B8A0);
      std::wstring::append(Src, *a2, _mm_srli_si128(*(__m128i *)a2, 8).m128i_u64[0]);
      v16[0] = 0LL;
      v9 = Src;
      if ( Src[3] >= (void *)8 )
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
          v15 = v6;
          if ( *((_QWORD *)v6 + 3) >= 8uLL )
            v15 = *(char **)v6;
          if ( !std::_Traits_equal<std::char_traits<wchar_t>>(
                  v15,
                  *((_QWORD *)v6 + 2),
                  (char *)L"0000da39a3ee5e6b4b0d3255bfef95601890afd80709",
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
