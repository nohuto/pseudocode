/*
 * XREFs of ?ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180123018
 * Callers:
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180122980 (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180003810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180041FF0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180047E98 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C4A8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004C804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18004C840 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18004C93C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x18005789C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005789C.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18005F790 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x180064560 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     _lambda_fdcb36b634a2776225d5354a1187c979_::operator() @ 0x1801219D0 (_lambda_fdcb36b634a2776225d5354a1187c979_--operator().c)
 *     ?GetAsString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180124594 (-GetAsString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     ?GetHiveFromString@Xml@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_NAEAPEAUHKEY__@@@Z @ 0x180124878 (-GetHiveFromString@Xml@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 */

// Hidden C++ exception states: #wind=4
__m128i *__fastcall Microsoft::Diagnostics::ScenarioInst::ExpandRegistryToken(__int64 a1, __m128i *a2, _QWORD *a3)
{
  __int64 v6; // r14
  _WORD *v7; // r11
  _WORD *i; // rbx
  __int64 v9; // rcx
  _WORD *v10; // rdx
  unsigned __int64 v11; // rbx
  __int64 v12; // rsi
  _WORD *v13; // rbx
  __int64 v14; // rax
  _WORD *v15; // rcx
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // xmm0_8
  _WORD *v18; // rbx
  __int64 v19; // rax
  _WORD *v20; // rcx
  unsigned __int64 v21; // rbx
  __m128i v22; // xmm6
  int v23; // r9d
  int v24; // ebx
  void **v25; // rax
  __int64 *v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rax
  __m128i v29; // xmm6
  signed int AsString; // ebx
  __int64 v31; // rax
  void *v32; // rax
  _WORD *v33; // rax
  _WORD *v34; // rax
  __m128i v36; // [rsp+38h] [rbp-D0h] BYREF
  __m128i v37; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v38; // [rsp+58h] [rbp-B0h] BYREF
  char v39; // [rsp+68h] [rbp-A0h]
  _QWORD v40[5]; // [rsp+70h] [rbp-98h] BYREF
  _OWORD Src[2]; // [rsp+98h] [rbp-70h] BYREF
  __m128i v42; // [rsp+B8h] [rbp-50h] BYREF
  __m128i si128; // [rsp+C8h] [rbp-40h]
  _BYTE v44[48]; // [rsp+D8h] [rbp-30h] BYREF

  v40[3] = -2LL;
  *(_QWORD *)&Src[0] = a2;
  v36.m128i_i64[0] = a1;
  v36.m128i_i64[1] = (__int64)a3;
  v38 = v36;
  v39 = 1;
  v6 = a3[1];
  v7 = (_WORD *)*a3;
  *(_QWORD *)&Src[0] = L"\\";
  if ( v6 )
  {
    for ( i = v7; ; i = v10 + 1 )
    {
      v9 = &v7[v6] - i;
      v10 = 0LL;
      if ( v9 )
      {
        while ( *i != asc_1802AA0F8[0] )
        {
          if ( v9 == 1 )
            goto LABEL_9;
          --v9;
          ++i;
        }
        v10 = i;
      }
LABEL_9:
      if ( !v10 )
        break;
      if ( *v10 >= asc_1802AA0F8[0] && *v10 == asc_1802AA0F8[0] )
      {
        v11 = v10 - v7;
        goto LABEL_15;
      }
    }
  }
  v11 = -1LL;
LABEL_15:
  if ( v11 >= v6 - 1 )
    goto LABEL_56;
  std::wstring_view::substr(a3, v37.m128i_i64, 0LL, v11);
  std::wstring_view::substr(a3, v36.m128i_i64, v11 + 1, 0xFFFFFFFFFFFFFFFFuLL);
  v12 = v36.m128i_i64[1];
  if ( v36.m128i_i64[1] )
  {
    v13 = (_WORD *)v36.m128i_i64[0];
    *(_QWORD *)&Src[0] = L"?";
    while ( 1 )
    {
      v14 = (v36.m128i_i64[0] + 2 * v36.m128i_i64[1] - (__int64)v13) >> 1;
      v15 = 0LL;
      if ( v14 )
      {
        while ( *v13 != 63 )
        {
          if ( v14 == 1 )
            goto LABEL_24;
          --v14;
          ++v13;
        }
        v15 = v13;
      }
LABEL_24:
      if ( !v15 )
        break;
      if ( *v15 == 63 )
      {
        v16 = ((__int64)v15 - v36.m128i_i64[0]) >> 1;
        goto LABEL_29;
      }
      v13 = v15 + 1;
    }
  }
  v16 = -1LL;
LABEL_29:
  std::wstring_view::substr(&v36, &v40[1], 0LL, v16);
  if ( v16 >= v12 - 1 )
    goto LABEL_56;
  v36 = *(__m128i *)std::wstring_view::substr(&v36, v42.m128i_i64, v16 + 1, 0xFFFFFFFFFFFFFFFFuLL);
  v17 = _mm_srli_si128(v36, 8).m128i_u64[0];
  if ( v17 )
  {
    v18 = (_WORD *)v36.m128i_i64[0];
    *(_QWORD *)&Src[0] = L"=";
    while ( 1 )
    {
      v19 = (__int64)(v36.m128i_i64[0] + 2 * v17 - (_QWORD)v18) >> 1;
      v20 = 0LL;
      if ( v19 )
      {
        while ( *v18 != 61 )
        {
          if ( v19 == 1 )
            goto LABEL_38;
          --v19;
          ++v18;
        }
        v20 = v18;
      }
LABEL_38:
      if ( !v20 )
        break;
      if ( *v20 == 61 )
      {
        v21 = ((__int64)v20 - v36.m128i_i64[0]) >> 1;
        goto LABEL_43;
      }
      v18 = v20 + 1;
    }
  }
  v21 = -1LL;
LABEL_43:
  if ( v21 > v17 - 1 )
    goto LABEL_56;
  std::wstring_view::substr(&v36, (__int64 *)Src, 0LL, v21);
  std::wstring_view::substr(&v36, v42.m128i_i64, v21 + 1, 0xFFFFFFFFFFFFFFFFuLL);
  v36.m128i_i64[0] = (__int64)L"v";
  v36.m128i_i64[1] = 1LL;
  if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)Src, (__int64)&v36) )
    goto LABEL_56;
  *(_QWORD *)&Src[0] = 0LL;
  v22 = v37;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::GetHiveFromString(&v37, 0LL, Src) < 0 )
  {
    v36.m128i_i64[0] = (__int64)L"HKCU";
    v36.m128i_i64[1] = 4LL;
    v37 = v36;
    v36 = v22;
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v36, (__int64)&v37)
      || (v36.m128i_i64[0] = (__int64)L"HKEY_CURRENT_USER",
          v36.m128i_i64[1] = 17LL,
          v37 = v36,
          v36 = v22,
          !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v36, (__int64)&v37)) )
    {
      if ( *(_QWORD *)(a1 + 120) )
      {
        v24 = -2147483645;
        v37 = v42;
        v25 = std::operator+<wchar_t>((void **)Src, (_QWORD *)(a1 + 104), L"\\");
        v26 = (__int64 *)Microsoft::Diagnostics::operator+((__int64)&v42, (__int64)v25, (const void **)&v37);
        v27 = (__int64)v26;
        if ( (unsigned __int64)v26[3] >= 8 )
          v27 = *v26;
        v28 = v26[2];
        v36.m128i_i64[0] = v27;
        v36.m128i_i64[1] = v28;
        v29 = v36;
        std::wstring::_Tidy_deallocate((__int64)&v42);
        std::wstring::_Tidy_deallocate((__int64)Src);
        goto LABEL_53;
      }
    }
LABEL_56:
    std::wstring::wstring(a2->m128i_i8, &pwsz);
    goto LABEL_57;
  }
  v29 = v42;
  v24 = Src[0];
LABEL_53:
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v42.m128i_i16[0] = 0;
  v37 = v29;
  AsString = Microsoft::Diagnostics::Utils::Registry::GetAsString(
               v24,
               (unsigned int)&v40[1],
               (unsigned int)&v37,
               v23,
               (__int64)&v42);
  if ( AsString < 0 )
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v44);
    v36.m128i_i8[0] = 1;
    *(__int32 *)((char *)v36.m128i_i32 + 2) = 0x10000;
    v36.m128i_i16[3] = 32;
    v36.m128i_i64[1] = 0LL;
    LOBYTE(Src[0]) = 1;
    *(_DWORD *)((char *)Src + 2) = 1;
    WORD3(Src[0]) = 48;
    *((_QWORD *)&Src[0] + 1) = 0LL;
    *(_OWORD *)&v40[1] = v36.m128i_u64[0];
    v31 = Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v44, (__int64)&v40[1]);
    *(_OWORD *)&v40[1] = Src[0];
    v32 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v31, (__int64)&v40[1]);
    v33 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v32, (__int64)L"<ERROR_HR=0x");
    v34 = Microsoft::Diagnostics::WideStringStream::operator<<(v33, AsString);
    Microsoft::Diagnostics::WideStringStream::operator<<(v34, (__int64)L">");
    std::wstring::operator=(&v42, (__int64)v44);
    std::wstring::_Tidy_deallocate((__int64)v44);
  }
  *a2 = v42;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v42.m128i_i16[0] = 0;
  std::wstring::_Tidy_deallocate((__int64)&v42);
LABEL_57:
  v39 = 0;
  lambda_fdcb36b634a2776225d5354a1187c979_::operator()((__int128 **)&v38);
  return a2;
}
