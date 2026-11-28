/*
 * XREFs of ?GetPicProgramIdFromPath@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@1AEA_N@Z @ 0x1800473D0
 * Callers:
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x180045598 (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18001B7C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18002CEF0 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180032A00 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180037AC0 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?9_WU?$char_traits@_W@std@@$00@std@@YA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0@Z @ 0x1800FF424 (--$-9_WU-$char_traits@_W@std@@$00@std@@YA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@0@0@Z.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180105FD0 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?at@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEA_W_K@Z @ 0x180132D04 (-at@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEA_W_K@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     IsPicRetrieveFileInfoPresent @ 0x180158530 (IsPicRetrieveFileInfoPresent.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::AppIdMetadata::GetPicProgramIdFromPath(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        void **a4,
        _BYTE *a5)
{
  char **v9; // rcx
  __int64 v10; // r10
  void *v11; // rax
  unsigned __int64 v12; // r10
  _QWORD v13[2]; // [rsp+20h] [rbp-41h] BYREF
  __int128 v14; // [rsp+30h] [rbp-31h] BYREF
  __m128i v15; // [rsp+40h] [rbp-21h] BYREF
  __int128 v16; // [rsp+50h] [rbp-11h] BYREF
  char *Src[4]; // [rsp+60h] [rbp-1h] BYREF

  std::wstring::assign<std::wstring_view,void>((void **)a3, (__m128i *)&off_1802DC590);
  std::wstring::assign<std::wstring_view,void>(a4, (__m128i *)&off_1802DC590);
  *a5 = 1;
  if ( (unsigned __int8)IsPicRetrieveFileInfoPresent()
    && (*(_BYTE *)(a1 + 160) || (((_WORD)dword_180385B26 - 2) & 0xFFFD) != 0) )
  {
    v14 = *(_OWORD *)&off_1802DC570;
    v15 = *a2;
    if ( !(unsigned __int8)Microsoft::Diagnostics::Utils::String::IStartsWith(&v15, &v14) )
    {
      std::wstring::wstring(Src, (__m128i *)&off_1802DC580);
      std::wstring::append<std::wstring_view,void>(Src, a2);
      v13[0] = 0LL;
      v9 = Src;
      if ( Src[3] >= (char *)8 )
        v9 = (char **)Src[0];
      if ( (int)PicRetrieveFileInfo(v9, 256LL, v13) >= 0 )
      {
        v15.m128i_i64[0] = (__int64)v13;
        v15.m128i_i8[8] = 1;
        if ( v13[0] )
        {
          std::wstring::assign((void **)a3, *(_WORD **)(v13[0] + 8LL));
          std::wstring::assign(a4, *(_WORD **)v13[0]);
          v16 = *(_OWORD *)&off_1802DC590;
          v10 = *(_QWORD *)(a3 + 16);
          v11 = (void *)a3;
          if ( *(_QWORD *)(a3 + 24) >= 8uLL )
            v11 = *(void **)a3;
          *(_QWORD *)&v14 = v11;
          *((_QWORD *)&v14 + 1) = v10;
          if ( (unsigned __int8)std::operator!=<wchar_t,std::char_traits<wchar_t>,1>(&v14, &v16)
            && v12 > 3
            && *(_WORD *)std::wstring::at(a3) == 48 )
          {
            *a5 = 0;
          }
        }
        PicFreeFileInfo();
      }
      std::wstring::_Tidy_deallocate(Src);
    }
  }
  else
  {
    *a5 = 0;
  }
}
