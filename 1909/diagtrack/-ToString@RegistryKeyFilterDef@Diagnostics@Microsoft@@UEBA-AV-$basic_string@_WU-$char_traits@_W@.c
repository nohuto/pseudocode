/*
 * XREFs of ?ToString@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801710F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800200D4 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180041B78 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C4A8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004C804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x18004C8DC (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004CB38 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005A340 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18005F57C (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801671A0 (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU-$optional@VComparisonOperator@Fi.c)
 *     ?ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18016F2CC (-ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV-$basic_string@_WU-$char_t.c)
 *     ?GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18016F5D8 (-GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@_NAEAV-$basic_string@_WU-$cha.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::RegistryKeyFilterDef::ToString(__int64 a1, __int64 a2)
{
  int StringFromHive; // eax
  __int64 v5; // r8
  const char *v6; // r9
  _QWORD *appended; // rcx
  char *v8; // rax
  const wchar_t *v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v12; // rcx
  __int64 v13; // rax
  char **v14; // rdi
  char *v15; // rcx
  _QWORD *v16; // rax
  __int64 v17; // r8
  const char *v18; // r9
  char *v19; // rdx
  _QWORD *v20; // rax
  _QWORD *v21; // r8
  const char *v22; // r9
  unsigned __int128 *v23; // rcx
  _QWORD *v24; // rax
  char v25; // si
  __int64 v26; // r8
  const char *v27; // r9
  char *v28; // rax
  __int64 v29; // r8
  const char *v30; // r9
  _QWORD *v31; // rbx
  _QWORD *v32; // rax
  _QWORD *v33; // rdi
  _QWORD *v34; // rax
  unsigned __int128 v36; // [rsp+28h] [rbp-99h] BYREF
  unsigned __int128 v37; // [rsp+38h] [rbp-89h] BYREF
  __int64 v38; // [rsp+48h] [rbp-79h]
  unsigned __int128 v39; // [rsp+58h] [rbp-69h] BYREF
  __m128i v40; // [rsp+68h] [rbp-59h]
  char v41[16]; // [rsp+78h] [rbp-49h] BYREF
  __m128i v42; // [rsp+88h] [rbp-39h]
  _QWORD Src[6]; // [rsp+98h] [rbp-29h] BYREF
  char v44[16]; // [rsp+C8h] [rbp+7h] BYREF
  __m128i si128; // [rsp+D8h] [rbp+17h]

  v38 = -2LL;
  *(_QWORD *)&v36 = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(_WORD *)v44 = 0;
  StringFromHive = Microsoft::Diagnostics::Utils::Xml::GetStringFromHive(*(_QWORD *)(a1 + 56), 0, v44);
  appended = Src;
  if ( StringFromHive < 0 )
  {
    v9 = L"<invalid hive>";
  }
  else
  {
    v8 = v44;
    if ( si128.m128i_i64[1] >= 8uLL )
      v8 = *(char **)v44;
    *(_QWORD *)&v36 = v8;
    *((_QWORD *)&v36 + 1) = si128.m128i_i64[0];
    v37 = v36;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v37, v5, v6);
    v9 = L"\\";
  }
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)v9);
  v12 = a1 + 64;
  if ( *(_QWORD *)(a1 + 88) >= 8uLL )
    v12 = *(_QWORD *)(a1 + 64);
  v13 = *(_QWORD *)(a1 + 80);
  *(_QWORD *)&v36 = v12;
  *((_QWORD *)&v36 + 1) = v13;
  v37 = v36;
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v37, v10, v11);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L" ");
  v14 = (char **)(a1 + 96);
  v15 = (char *)(a1 + 96);
  if ( *(_QWORD *)(a1 + 120) >= 8uLL )
    v15 = *v14;
  if ( !std::_Traits_equal<std::char_traits<wchar_t>>(v15, *(_QWORD *)(a1 + 112), (char *)&pwsz, 0LL) )
  {
    v40 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v39) = 0;
    Microsoft::Diagnostics::Utils::Xml::ConvertRegistryTypeToString(*(_DWORD *)(a1 + 128), (char *)&v39);
    v16 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"[");
    v19 = (char *)(a1 + 96);
    if ( *(_QWORD *)(a1 + 120) >= 8uLL )
      v19 = *v14;
    v37 = __PAIR128__(*(_QWORD *)(a1 + 112), (unsigned __int64)v19);
    v20 = Microsoft::Diagnostics::WideStringStream::AppendString(v16, (__int64)&v37, v17, v18);
    v21 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v20, (__int64)L" : ");
    v23 = &v39;
    if ( v40.m128i_i64[1] >= 8uLL )
      v23 = (unsigned __int128 *)v39;
    *(_QWORD *)&v36 = v23;
    *((_QWORD *)&v36 + 1) = v40.m128i_i64[0];
    v37 = v36;
    v24 = Microsoft::Diagnostics::WideStringStream::AppendString(v21, (__int64)&v37, (__int64)v21, v22);
    Microsoft::Diagnostics::WideStringStream::operator<<(v24, (__int64)L"] ");
    std::wstring::_Tidy_deallocate((__int64)&v39);
  }
  v25 = 1;
  if ( *(_BYTE *)(a1 + 160) )
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, 1u);
  v42 = _mm_load_si128((const __m128i *)&_xmm);
  *(_WORD *)v41 = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_QWORD *)(a1 + 132), v41) < 0 )
    std::wstring::operator=(v41, qword_180387490);
  v28 = v41;
  if ( v42.m128i_i64[1] >= 8uLL )
    v28 = *(char **)v41;
  *(_QWORD *)&v36 = v28;
  *((_QWORD *)&v36 + 1) = v42.m128i_i64[0];
  v37 = v36;
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v37, v26, v27);
  if ( *(_BYTE *)(a1 + 132) && (unsigned int)(*(_DWORD *)(a1 + 136) - 10) > 1 )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L" ");
    v31 = *(_QWORD **)(a1 + 144);
    v32 = (_QWORD *)*v31;
    *(_QWORD *)&v36 = *v31;
    while ( v32 != v31 )
    {
      v33 = v32 + 4;
      if ( !v25 )
        Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L", ");
      v34 = v33;
      if ( v33[3] >= 8uLL )
        v34 = (_QWORD *)*v33;
      *(_QWORD *)&v37 = v34;
      *((_QWORD *)&v37 + 1) = v33[2];
      v39 = v37;
      Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v39, v29, v30);
      v25 = 0;
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++((__int64 *)&v36);
      v32 = (_QWORD *)v36;
    }
  }
  std::wstring::wstring(a2);
  std::wstring::_Tidy_deallocate((__int64)v41);
  std::wstring::_Tidy_deallocate((__int64)v44);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return a2;
}
