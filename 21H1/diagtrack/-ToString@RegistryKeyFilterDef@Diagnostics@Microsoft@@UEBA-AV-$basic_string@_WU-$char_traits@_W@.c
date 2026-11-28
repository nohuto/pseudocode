/*
 * XREFs of ?ToString@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180136780
 * Callers:
 *     _lambda_13bffe04ab2cc84e16a10639d7c79c26_::operator() @ 0x1801549A8 (_lambda_13bffe04ab2cc84e16a10639d7c79c26_--operator().c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180040180 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800414A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180051698 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180062510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800641D0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800648C8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180065CE8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800B8AAC (-ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV-$basic_string@_WU-$char_t.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180136D24 (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU-$optional@VComparisonOperator@Fi.c)
 *     ?GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180136E98 (-GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@_NAEAV-$basic_string@_WU-$cha.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::RegistryKeyFilterDef::ToString(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  const char *v5; // r9
  _QWORD *v6; // rax
  unsigned __int64 *appended; // rax
  wchar_t *v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  _QWORD *v11; // rax
  __int64 v12; // rcx
  _QWORD *v13; // rdi
  char v14; // si
  __int64 v15; // r8
  const char *v16; // r9
  char *v17; // rax
  __int64 v19; // r8
  const char *v20; // r9
  _QWORD *v21; // rbx
  _QWORD *v22; // rax
  _QWORD *v23; // rdi
  __int64 v24; // rax
  unsigned __int64 *v25; // rax
  __int64 v26; // r8
  const char *v27; // r9
  __int64 v28; // rcx
  unsigned __int64 *v29; // rax
  unsigned __int64 *v30; // r8
  const char *v31; // r9
  __m128i *v32; // rcx
  unsigned __int64 *v33; // rax
  __m128i v34; // [rsp+28h] [rbp-79h] BYREF
  __m128i v35; // [rsp+38h] [rbp-69h] BYREF
  char *Src[4]; // [rsp+48h] [rbp-59h] BYREF
  int v37; // [rsp+68h] [rbp-39h]
  __int64 v38; // [rsp+70h] [rbp-31h]
  __m128i v39; // [rsp+78h] [rbp-29h] BYREF
  __m128i v40; // [rsp+88h] [rbp-19h]
  char v41[16]; // [rsp+98h] [rbp-9h] BYREF
  __m128i v42; // [rsp+A8h] [rbp+7h]
  _QWORD v43[2]; // [rsp+B8h] [rbp+17h] BYREF
  __m128i si128; // [rsp+C8h] [rbp+27h]

  v34.m128i_i64[0] = a2;
  std::wstring::wstring(Src, word_1802E8084);
  v37 = 0x200000;
  v38 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v43[0]) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::GetStringFromHive(*(_QWORD *)(a1 + 56), 0LL, v43) < 0 )
  {
    appended = (unsigned __int64 *)Src;
    v8 = L"<invalid hive>";
  }
  else
  {
    v6 = v43;
    if ( si128.m128i_i64[1] >= 8uLL )
      v6 = (_QWORD *)v43[0];
    v34.m128i_i64[0] = (__int64)v6;
    v34.m128i_i64[1] = si128.m128i_i64[0];
    v35 = v34;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v35, v4, v5);
    v8 = (wchar_t *)L"\\";
  }
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, v8);
  v11 = (_QWORD *)(a1 + 64);
  v12 = *(_QWORD *)(a1 + 80);
  if ( *(_QWORD *)(a1 + 88) >= 8uLL )
    v11 = (_QWORD *)*v11;
  v34.m128i_i64[0] = (__int64)v11;
  v34.m128i_i64[1] = v12;
  v35 = v34;
  Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v35, v9, v10);
  Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L" ");
  v13 = (_QWORD *)(a1 + 96);
  if ( *(_QWORD *)(a1 + 112) )
  {
    v40 = _mm_load_si128((const __m128i *)&_xmm);
    v39.m128i_i16[0] = 0;
    Microsoft::Diagnostics::Utils::Xml::ConvertRegistryTypeToString(*(_DWORD *)(a1 + 128), (void **)&v39);
    v25 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"[");
    v28 = *(_QWORD *)(a1 + 112);
    if ( *(_QWORD *)(a1 + 120) >= 8uLL )
      v13 = (_QWORD *)*v13;
    v34.m128i_i64[0] = (__int64)v13;
    v34.m128i_i64[1] = v28;
    v35 = v34;
    v29 = Microsoft::Diagnostics::WideStringStream::AppendString(v25, &v35, v26, v27);
    v30 = Microsoft::Diagnostics::WideStringStream::operator<<(v29, L" : ");
    v32 = &v39;
    if ( v40.m128i_i64[1] >= 8uLL )
      v32 = (__m128i *)v39.m128i_i64[0];
    v34.m128i_i64[0] = (__int64)v32;
    v34.m128i_i64[1] = v40.m128i_i64[0];
    v35 = v34;
    v33 = Microsoft::Diagnostics::WideStringStream::AppendString(v30, &v35, (__int64)v30, v31);
    Microsoft::Diagnostics::WideStringStream::operator<<(v33, L"] ");
    std::wstring::_Tidy_deallocate((__int64)&v39);
  }
  v14 = 1;
  if ( *(_BYTE *)(a1 + 160) )
    Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, 1u);
  v42 = _mm_load_si128((const __m128i *)&_xmm);
  *(_WORD *)v41 = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_QWORD *)(a1 + 132), v41) < 0 )
    std::wstring::operator=(v41, byte_18037E9E8);
  v17 = v41;
  if ( v42.m128i_i64[1] >= 8uLL )
    v17 = *(char **)v41;
  v34.m128i_i64[0] = (__int64)v17;
  v34.m128i_i64[1] = v42.m128i_i64[0];
  v35 = v34;
  Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v35, v15, v16);
  if ( *(_BYTE *)(a1 + 132) && (unsigned int)(*(_DWORD *)(a1 + 136) - 10) > 1 )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L" ");
    v21 = *(_QWORD **)(a1 + 144);
    v22 = (_QWORD *)*v21;
    v34.m128i_i64[0] = *v21;
    while ( v22 != v21 )
    {
      v23 = v22 + 4;
      if ( !v14 )
        Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L", ");
      v24 = v23[2];
      if ( v23[3] >= 8uLL )
        v23 = (_QWORD *)*v23;
      v35.m128i_i64[0] = (__int64)v23;
      v35.m128i_i64[1] = v24;
      v39 = v35;
      Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v39, v19, v20);
      v14 = 0;
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++((__int64 **)&v34);
      v22 = (_QWORD *)v34.m128i_i64[0];
    }
  }
  std::wstring::wstring(a2, (__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v41);
  std::wstring::_Tidy_deallocate((__int64)v43);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return a2;
}
