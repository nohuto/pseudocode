/*
 * XREFs of ?ToString@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18012F0B0
 * Callers:
 *     _lambda_13bffe04ab2cc84e16a10639d7c79c26_::operator() @ 0x180145CC8 (_lambda_13bffe04ab2cc84e16a10639d7c79c26_--operator().c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800265F0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002A950 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18002C320 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800321DC (-ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV-$basic_string@_WU-$char_t.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180081A10 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800A2968 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x1800E3738 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18012F654 (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU-$optional@VComparisonOperator@Fi.c)
 *     ?GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18012F7C8 (-GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@_NAEAV-$basic_string@_WU-$cha.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::RegistryKeyFilterDef::ToString(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // r8
  const char *v7; // r9
  char **v8; // rax
  unsigned __int64 *appended; // rax
  wchar_t *v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  _QWORD *v13; // rax
  __int64 v14; // rcx
  _QWORD *v15; // rdi
  char v16; // si
  __int64 v17; // r8
  const char *v18; // r9
  char **v19; // rax
  __int64 v21; // r8
  const char *v22; // r9
  _QWORD *v23; // rbx
  _QWORD *v24; // rax
  _QWORD *v25; // rdi
  __int64 v26; // rax
  unsigned __int64 *v27; // rax
  __int64 v28; // r8
  const char *v29; // r9
  __int64 v30; // rcx
  unsigned __int64 *v31; // rax
  unsigned __int64 *v32; // r8
  const char *v33; // r9
  __m128i *v34; // rcx
  unsigned __int64 *v35; // rax
  __m128i v36; // [rsp+28h] [rbp-79h] BYREF
  __m128i v37; // [rsp+38h] [rbp-69h] BYREF
  char *Src[4]; // [rsp+48h] [rbp-59h] BYREF
  int v39; // [rsp+68h] [rbp-39h]
  __int64 v40; // [rsp+70h] [rbp-31h]
  __m128i v41; // [rsp+78h] [rbp-29h] BYREF
  __m128i v42; // [rsp+88h] [rbp-19h]
  char *v43[2]; // [rsp+98h] [rbp-9h] BYREF
  __m128i v44; // [rsp+A8h] [rbp+7h]
  char *v45[2]; // [rsp+B8h] [rbp+17h] BYREF
  __m128i si128; // [rsp+C8h] [rbp+27h]

  v36.m128i_i64[0] = a2;
  std::wstring::wstring(Src, word_1802EF930, a3, a4);
  v39 = 0x200000;
  v40 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v45[0]) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::GetStringFromHive(*(_QWORD *)(a1 + 56), 0LL, v45) < 0 )
  {
    appended = (unsigned __int64 *)Src;
    v10 = L"<invalid hive>";
  }
  else
  {
    v8 = v45;
    if ( si128.m128i_i64[1] >= 8uLL )
      v8 = (char **)v45[0];
    v36.m128i_i64[0] = (__int64)v8;
    v36.m128i_i64[1] = si128.m128i_i64[0];
    v37 = v36;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v37, v6, v7);
    v10 = (wchar_t *)L"\\";
  }
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, v10);
  v13 = (_QWORD *)(a1 + 64);
  v14 = *(_QWORD *)(a1 + 80);
  if ( *(_QWORD *)(a1 + 88) >= 8uLL )
    v13 = (_QWORD *)*v13;
  v36.m128i_i64[0] = (__int64)v13;
  v36.m128i_i64[1] = v14;
  v37 = v36;
  Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v37, v11, v12);
  Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L" ");
  v15 = (_QWORD *)(a1 + 96);
  if ( *(_QWORD *)(a1 + 112) )
  {
    v42 = _mm_load_si128((const __m128i *)&_xmm);
    v41.m128i_i16[0] = 0;
    Microsoft::Diagnostics::Utils::Xml::ConvertRegistryTypeToString(*(_DWORD *)(a1 + 128), &v41);
    v27 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"[");
    v30 = *(_QWORD *)(a1 + 112);
    if ( *(_QWORD *)(a1 + 120) >= 8uLL )
      v15 = (_QWORD *)*v15;
    v36.m128i_i64[0] = (__int64)v15;
    v36.m128i_i64[1] = v30;
    v37 = v36;
    v31 = Microsoft::Diagnostics::WideStringStream::AppendString(v27, &v37, v28, v29);
    v32 = Microsoft::Diagnostics::WideStringStream::operator<<(v31, L" : ");
    v34 = &v41;
    if ( v42.m128i_i64[1] >= 8uLL )
      v34 = (__m128i *)v41.m128i_i64[0];
    v36.m128i_i64[0] = (__int64)v34;
    v36.m128i_i64[1] = v42.m128i_i64[0];
    v37 = v36;
    v35 = Microsoft::Diagnostics::WideStringStream::AppendString(v32, &v37, (__int64)v32, v33);
    Microsoft::Diagnostics::WideStringStream::operator<<(v35, L"] ");
    std::wstring::_Tidy_deallocate((char **)&v41);
  }
  v16 = 1;
  if ( *(_BYTE *)(a1 + 160) )
    Microsoft::Diagnostics::WideStringStream::operator<<(Src);
  v44 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v43[0]) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_QWORD *)(a1 + 132), v43) < 0 )
    std::wstring::operator=((char *)v43, byte_180383B28);
  v19 = v43;
  if ( v44.m128i_i64[1] >= 8uLL )
    v19 = (char **)v43[0];
  v36.m128i_i64[0] = (__int64)v19;
  v36.m128i_i64[1] = v44.m128i_i64[0];
  v37 = v36;
  Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v37, v17, v18);
  if ( *(_BYTE *)(a1 + 132) && (unsigned int)(*(_DWORD *)(a1 + 136) - 10) > 1 )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L" ");
    v23 = *(_QWORD **)(a1 + 144);
    v24 = (_QWORD *)*v23;
    v36.m128i_i64[0] = *v23;
    while ( v24 != v23 )
    {
      v25 = v24 + 4;
      if ( !v16 )
        Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L", ");
      v26 = v25[2];
      if ( v25[3] >= 8uLL )
        v25 = (_QWORD *)*v25;
      v37.m128i_i64[0] = (__int64)v25;
      v37.m128i_i64[1] = v26;
      v41 = v37;
      Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v41, v21, v22);
      v16 = 0;
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++((__int64 **)&v36);
      v24 = (_QWORD *)v36.m128i_i64[0];
    }
  }
  std::wstring::wstring(a2, (__int64)Src);
  std::wstring::_Tidy_deallocate(v43);
  std::wstring::_Tidy_deallocate(v45);
  std::wstring::_Tidy_deallocate(Src);
  return a2;
}
