/*
 * XREFs of ?ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18012326C
 * Callers:
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180122BFC (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036F0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     wil::details::ScopeExitFn__lambda_fdcb36b634a2776225d5354a1187c979___::_ScopeExitFn__lambda_fdcb36b634a2776225d5354a1187c979___ @ 0x180022460 (wil--details--ScopeExitFn__lambda_fdcb36b634a2776225d5354a1187c979___--_ScopeExitFn__lambda_fdcb.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800527C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18005287C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x18005CAD4 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005CAD4.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x180064C4C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18006935C (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ?GetHiveFromString@Xml@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_NAEAPEAUHKEY__@@@Z @ 0x1801057F0 (-GetHiveFromString@Xml@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?GetAsString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180124614 (-GetAsString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 */

// Hidden C++ exception states: #wind=4
__m128i *__fastcall Microsoft::Diagnostics::ScenarioInst::ExpandRegistryToken(__int64 a1, __m128i *a2, char **a3)
{
  char *v6; // r10
  char *v7; // r9
  char *i; // rdi
  __int64 v9; // rcx
  unsigned __int64 v10; // rdi
  __int64 v11; // rsi
  char *j; // rdi
  __int64 v13; // rax
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // xmm0_8
  char *k; // rdi
  __int64 v17; // rax
  unsigned __int64 v18; // rdi
  __int128 v19; // xmm6
  int v20; // r9d
  __int32 v21; // edi
  void **v22; // rax
  _QWORD *v23; // rax
  _QWORD *v24; // rcx
  __int64 v25; // rax
  __int128 v26; // xmm6
  __int64 v27; // r11
  const wchar_t *v28; // rdx
  __int64 v29; // r9
  const wchar_t *v30; // rcx
  __int64 v31; // r10
  const wchar_t *v32; // rcx
  signed int AsString; // edi
  __int64 v34; // rax
  void *v35; // rax
  _QWORD *v36; // rax
  _QWORD *v37; // rax
  __int128 v39; // [rsp+38h] [rbp-A9h] BYREF
  __m128i v40; // [rsp+48h] [rbp-99h] BYREF
  __int128 v41; // [rsp+58h] [rbp-89h] BYREF
  __int128 v42; // [rsp+68h] [rbp-79h] BYREF
  __int128 v43; // [rsp+78h] [rbp-69h] BYREF
  char v44; // [rsp+88h] [rbp-59h]
  __int64 v45; // [rsp+90h] [rbp-51h]
  __int128 v46; // [rsp+98h] [rbp-49h] BYREF
  __m128i si128; // [rsp+A8h] [rbp-39h]
  _OWORD Src[3]; // [rsp+B8h] [rbp-29h] BYREF

  v45 = -2LL;
  *(_QWORD *)&v39 = a1;
  *((_QWORD *)&v39 + 1) = a3;
  v43 = v39;
  v44 = 1;
  v6 = a3[1];
  v7 = *a3;
  if ( v6 )
  {
    for ( i = *a3; ; i += 2 )
    {
      v9 = (&v7[2 * (_QWORD)v6] - i) >> 1;
      if ( !v9 )
        break;
      while ( *(_WORD *)i != asc_1802773E8[0] )
      {
        i += 2;
        if ( !--v9 )
          goto LABEL_6;
      }
      if ( !i )
        break;
      v27 = 1LL;
      v28 = L"\\";
      while ( *(const wchar_t *)((char *)v28 + i - (char *)L"\\") == *v28 )
      {
        ++v28;
        if ( !--v27 )
        {
          v10 = (i - v7) >> 1;
          goto LABEL_7;
        }
      }
    }
  }
LABEL_6:
  v10 = -1LL;
LABEL_7:
  if ( v10 >= (unsigned __int64)(v6 - 1) )
    goto LABEL_52;
  std::wstring_view::substr(a3, (__int64 *)&v41, 0LL, v10);
  std::wstring_view::substr(a3, v40.m128i_i64, v10 + 1, 0xFFFFFFFFFFFFFFFFuLL);
  v11 = v40.m128i_i64[1];
  if ( v40.m128i_i64[1] )
  {
    for ( j = (char *)v40.m128i_i64[0]; ; j += 2 )
    {
      v13 = (v40.m128i_i64[0] + 2 * v40.m128i_i64[1] - (__int64)j) >> 1;
      if ( !v13 )
        break;
      while ( *(_WORD *)j != 63 )
      {
        j += 2;
        if ( !--v13 )
          goto LABEL_13;
      }
      if ( !j )
        break;
      v29 = 1LL;
      v30 = L"?";
      while ( *(const wchar_t *)((char *)v30 + j - (char *)L"?") == *v30 )
      {
        ++v30;
        if ( !--v29 )
        {
          v14 = (__int64)&j[-v40.m128i_i64[0]] >> 1;
          goto LABEL_14;
        }
      }
    }
  }
LABEL_13:
  v14 = -1LL;
LABEL_14:
  std::wstring_view::substr(&v40, (__int64 *)&v42, 0LL, v14);
  if ( v14 >= v11 - 1 )
    goto LABEL_52;
  v40 = *(__m128i *)std::wstring_view::substr(&v40, (__int64 *)&v46, v14 + 1, 0xFFFFFFFFFFFFFFFFuLL);
  v15 = _mm_srli_si128(v40, 8).m128i_u64[0];
  if ( v15 )
  {
    for ( k = (char *)v40.m128i_i64[0]; ; k += 2 )
    {
      v17 = (__int64)(v40.m128i_i64[0] + 2 * v15 - (_QWORD)k) >> 1;
      if ( !v17 )
        break;
      while ( *(_WORD *)k != 61 )
      {
        k += 2;
        if ( !--v17 )
          goto LABEL_20;
      }
      if ( !k )
        break;
      v31 = 1LL;
      v32 = L"=";
      while ( *(const wchar_t *)((char *)v32 + k - (char *)L"=") == *v32 )
      {
        ++v32;
        if ( !--v31 )
        {
          v18 = (__int64)&k[-v40.m128i_i64[0]] >> 1;
          goto LABEL_21;
        }
      }
    }
  }
LABEL_20:
  v18 = -1LL;
LABEL_21:
  if ( v18 > v15 - 1 )
    goto LABEL_52;
  std::wstring_view::substr(&v40, (__int64 *)&v46, 0LL, v18);
  std::wstring_view::substr(&v40, (__int64 *)Src, v18 + 1, 0xFFFFFFFFFFFFFFFFuLL);
  *(_QWORD *)&v39 = L"v";
  *((_QWORD *)&v39 + 1) = 1LL;
  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v46, &v39) )
    goto LABEL_52;
  v40.m128i_i64[0] = 0LL;
  v19 = v41;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::GetHiveFromString(&v41, 0, &v40) < 0 )
  {
    *(_QWORD *)&v39 = L"HKCU";
    *((_QWORD *)&v39 + 1) = 4LL;
    v41 = v39;
    v46 = v19;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v46, &v41)
      || (*(_QWORD *)&v39 = L"HKEY_CURRENT_USER",
          *((_QWORD *)&v39 + 1) = 17LL,
          v41 = v39,
          v46 = v19,
          !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v46, &v41)) )
    {
      if ( *(_QWORD *)(a1 + 120) )
      {
        v21 = -2147483645;
        v41 = Src[0];
        v22 = std::operator+<wchar_t>((void **)Src, (_QWORD *)(a1 + 104), L"\\");
        v23 = (_QWORD *)Microsoft::Diagnostics::operator+((__int64)&v46, (__int64)v22, (const void **)&v41);
        v24 = v23;
        if ( v23[3] >= 8uLL )
          v24 = (_QWORD *)*v23;
        v25 = v23[2];
        *(_QWORD *)&v39 = v24;
        *((_QWORD *)&v39 + 1) = v25;
        v26 = v39;
        std::wstring::_Tidy_deallocate((__int64)&v46);
        std::wstring::_Tidy_deallocate((__int64)Src);
        goto LABEL_49;
      }
    }
LABEL_52:
    std::wstring::wstring(a2->m128i_i8, &pwsz);
    goto LABEL_53;
  }
  v26 = Src[0];
  v21 = v40.m128i_i32[0];
LABEL_49:
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v46) = 0;
  v41 = v26;
  AsString = Microsoft::Diagnostics::Utils::Registry::GetAsString(
               v21,
               (unsigned int)&v42,
               (unsigned int)&v41,
               v20,
               (__int64)&v46);
  if ( AsString < 0 )
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    v40.m128i_i8[0] = 1;
    *(__int32 *)((char *)v40.m128i_i32 + 2) = 1;
    v40.m128i_i16[3] = 48;
    v40.m128i_i64[1] = 0LL;
    LOBYTE(v39) = 1;
    *(_DWORD *)((char *)&v39 + 2) = 0x10000;
    WORD3(v39) = 32;
    *((_QWORD *)&v39 + 1) = 0LL;
    v41 = v40.m128i_u64[0];
    v42 = (unsigned __int64)v39;
    v34 = Microsoft::Diagnostics::WideStringStream::operator<<((__int64)Src, (__int64)&v42);
    v35 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v34, (__int64)&v41);
    v36 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v35, (__int64)L"<ERROR_HR=0x");
    v37 = Microsoft::Diagnostics::WideStringStream::operator<<(v36, AsString);
    Microsoft::Diagnostics::WideStringStream::operator<<(v37, (__int64)L">");
    std::wstring::operator=(&v46, (__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)Src);
  }
  *a2 = (__m128i)v46;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v46) = 0;
  std::wstring::_Tidy_deallocate((__int64)&v46);
LABEL_53:
  wil::details::ScopeExitFn__lambda_fdcb36b634a2776225d5354a1187c979___::_ScopeExitFn__lambda_fdcb36b634a2776225d5354a1187c979___((__int64)&v43);
  return a2;
}
