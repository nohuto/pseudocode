/*
 * XREFs of ?GetPicProgramIdFromPath@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@1AEA_N@Z @ 0x1800BA464
 * Callers:
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x1800B8BEC (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800469C0 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004C680 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800553C0 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180074AC0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??$?9_WU?$char_traits@_W@std@@$00@std@@YA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0@Z @ 0x18010D434 (--$-9_WU-$char_traits@_W@std@@$00@std@@YA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@0@0@Z.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801141B0 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?at@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEA_W_K@Z @ 0x180139098 (-at@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEA_W_K@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     IsPicRetrieveFileInfoPresent @ 0x180160F30 (IsPicRetrieveFileInfoPresent.c)
 */

// Hidden C++ exception states: #wind=2
__int16 __fastcall Microsoft::Diagnostics::AppIdMetadata::GetPicProgramIdFromPath(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        void **a4,
        _BYTE *a5)
{
  __int64 v9; // rcx
  __int16 result; // ax
  char **v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // r10
  void *v16; // rax
  unsigned __int64 v17; // r10
  _QWORD v18[2]; // [rsp+20h] [rbp-41h] BYREF
  __int128 v19; // [rsp+30h] [rbp-31h] BYREF
  __m128i v20; // [rsp+40h] [rbp-21h] BYREF
  __int128 v21; // [rsp+50h] [rbp-11h] BYREF
  char *Src[4]; // [rsp+60h] [rbp-1h] BYREF

  std::wstring::assign<std::wstring_view,void>((void **)a3, (__m128i *)&off_1802DA2E0);
  std::wstring::assign<std::wstring_view,void>(a4, (__m128i *)&off_1802DA2E0);
  *a5 = 1;
  result = IsPicRetrieveFileInfoPresent(v9);
  if ( (_BYTE)result
    && (*(_BYTE *)(a1 + 160) || (result = dword_180382AD6 - 2, (((_WORD)dword_180382AD6 - 2) & 0xFFFD) != 0)) )
  {
    v19 = *(_OWORD *)&off_1802DA300;
    v20 = *a2;
    result = Microsoft::Diagnostics::Utils::String::IStartsWith(&v20, &v19);
    if ( !(_BYTE)result )
    {
      std::wstring::wstring(Src, (__m128i *)&off_1802DA2F0);
      std::wstring::append<std::wstring_view,void>(Src, a2);
      v18[0] = 0LL;
      v11 = Src;
      if ( Src[3] >= (char *)8 )
        v11 = (char **)Src[0];
      if ( (int)PicRetrieveFileInfo(v11, 256LL, v18) >= 0 )
      {
        v20.m128i_i64[0] = (__int64)v18;
        v20.m128i_i8[8] = 1;
        v14 = v18[0];
        if ( v18[0] )
        {
          std::wstring::assign((void **)a3, *(_WORD **)(v18[0] + 8LL));
          std::wstring::assign(a4, *(_WORD **)v18[0]);
          v21 = *(_OWORD *)&off_1802DA2E0;
          v15 = *(_QWORD *)(a3 + 16);
          v16 = (void *)a3;
          if ( *(_QWORD *)(a3 + 24) >= 8uLL )
            v16 = *(void **)a3;
          *(_QWORD *)&v19 = v16;
          *((_QWORD *)&v19 + 1) = v15;
          if ( (unsigned __int8)std::operator!=<wchar_t,std::char_traits<wchar_t>,1>(&v19, &v21) )
          {
            v12 = 3LL;
            if ( v17 > 3 && *(_WORD *)std::wstring::at(a3) == 48 )
              *a5 = 0;
          }
          v14 = v18[0];
        }
        PicFreeFileInfo(v14, v12, v13);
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
