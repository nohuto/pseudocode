/*
 * XREFs of ?GetPicProgramIdFromPath@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@1AEA_N@Z @ 0x180067BC0
 * Callers:
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x180066084 (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18001CA90 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180060540 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800630E0 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??$?9_WU?$char_traits@_W@std@@$00@std@@YA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0@Z @ 0x18010D644 (--$-9_WU-$char_traits@_W@std@@$00@std@@YA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@0@0@Z.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180114260 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?at@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEA_W_K@Z @ 0x180140148 (-at@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEA_W_K@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     IsPicRetrieveFileInfoPresent @ 0x1801674F0 (IsPicRetrieveFileInfoPresent.c)
 */

// Hidden C++ exception states: #wind=2
__int16 __fastcall Microsoft::Diagnostics::AppIdMetadata::GetPicProgramIdFromPath(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        void **a4,
        _BYTE *a5)
{
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int16 result; // ax
  char **v13; // rcx
  __int64 v14; // r10
  void *v15; // rax
  unsigned __int64 v16; // r10
  _QWORD v17[2]; // [rsp+20h] [rbp-41h] BYREF
  __int128 v18; // [rsp+30h] [rbp-31h] BYREF
  __m128i v19; // [rsp+40h] [rbp-21h] BYREF
  __int128 v20; // [rsp+50h] [rbp-11h] BYREF
  char *Src[4]; // [rsp+60h] [rbp-1h] BYREF

  std::wstring::assign<std::wstring_view,void>((void **)a3, (__m128i *)&off_1802D9230);
  std::wstring::assign<std::wstring_view,void>(a4, (__m128i *)&off_1802D9230);
  *a5 = 1;
  result = IsPicRetrieveFileInfoPresent(v10, v9, v11);
  if ( (_BYTE)result
    && (*(_BYTE *)(a1 + 160) || (result = dword_180380946 - 2, (((_WORD)dword_180380946 - 2) & 0xFFFD) != 0)) )
  {
    v18 = *(_OWORD *)&off_1802D9250;
    v19 = *a2;
    result = Microsoft::Diagnostics::Utils::String::IStartsWith(&v19, &v18);
    if ( !(_BYTE)result )
    {
      std::wstring::wstring(Src);
      std::wstring::append<std::wstring_view,void>(Src, a2);
      v17[0] = 0LL;
      v13 = Src;
      if ( Src[3] >= (char *)8 )
        v13 = (char **)Src[0];
      if ( (int)PicRetrieveFileInfo(v13, 256LL, v17) >= 0 )
      {
        v19.m128i_i64[0] = (__int64)v17;
        v19.m128i_i8[8] = 1;
        if ( v17[0] )
        {
          std::wstring::assign((void **)a3, *(_WORD **)(v17[0] + 8LL));
          std::wstring::assign(a4, *(_WORD **)v17[0]);
          v20 = *(_OWORD *)&off_1802D9230;
          v14 = *(_QWORD *)(a3 + 16);
          v15 = (void *)a3;
          if ( *(_QWORD *)(a3 + 24) >= 8uLL )
            v15 = *(void **)a3;
          *(_QWORD *)&v18 = v15;
          *((_QWORD *)&v18 + 1) = v14;
          if ( (unsigned __int8)std::operator!=<wchar_t,std::char_traits<wchar_t>,1>(&v18, &v20)
            && v16 > 3
            && *(_WORD *)std::wstring::at(a3) == 48 )
          {
            *a5 = 0;
          }
        }
        PicFreeFileInfo();
      }
      return std::wstring::_Tidy_deallocate(Src);
    }
  }
  else
  {
    *a5 = 0;
  }
  return result;
}
