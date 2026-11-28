/*
 * XREFs of ?ToString@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180136AF0
 * Callers:
 *     _lambda_c3a366471b583ba383ba1d274330f9f0_::operator() @ 0x18006A3AC (_lambda_c3a366471b583ba383ba1d274330f9f0_--operator().c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180051698 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180060540 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180062510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800641D0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800648C8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007DBD0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180136D24 (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU-$optional@VComparisonOperator@Fi.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::TelemetryProtocolFilterDef::ToString(_QWORD *a1, __int64 a2)
{
  __int64 v4; // r8
  const char *v5; // r9
  char v6; // r14
  _QWORD *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  const char *v10; // r9
  _QWORD *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  const char *v14; // r9
  void **v15; // rax
  __int64 v16; // r8
  const char *v17; // r9
  _QWORD *v18; // rbx
  _QWORD *v19; // rax
  _QWORD *v20; // rdi
  __int64 v21; // rax
  __m128i v23; // [rsp+28h] [rbp-59h] BYREF
  __m128i v24; // [rsp+38h] [rbp-49h] BYREF
  int v25; // [rsp+48h] [rbp-39h]
  __int64 v26; // [rsp+50h] [rbp-31h]
  __m128i v27; // [rsp+58h] [rbp-29h] BYREF
  char *Src[4]; // [rsp+68h] [rbp-19h] BYREF
  int v29; // [rsp+88h] [rbp+7h]
  __int64 v30; // [rsp+90h] [rbp+Fh]
  void *v31[2]; // [rsp+98h] [rbp+17h] BYREF
  __m128i si128; // [rsp+A8h] [rbp+27h]

  v26 = a2;
  std::wstring::wstring(Src, word_1802E8084);
  v29 = 0x200000;
  v30 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  v6 = 1;
  v25 = 1;
  v7 = a1 + 9;
  v8 = a1[11];
  if ( a1[12] >= 8uLL )
    v7 = (_QWORD *)*v7;
  v23.m128i_i64[0] = (__int64)v7;
  v23.m128i_i64[1] = v8;
  v24 = v23;
  Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v24, v4, v5);
  Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"[");
  v11 = a1 + 13;
  v12 = a1[15];
  if ( a1[16] >= 8uLL )
    v11 = (_QWORD *)*v11;
  v23.m128i_i64[0] = (__int64)v11;
  v23.m128i_i64[1] = v12;
  v24 = v23;
  Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v24, v9, v10);
  Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"] ");
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v31[0]) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(a1[7], v31) < 0 )
    std::wstring::assign(v31, word_1802E8084);
  v15 = v31;
  if ( si128.m128i_i64[1] >= 8uLL )
    v15 = (void **)v31[0];
  v23.m128i_i64[0] = (__int64)v15;
  v23.m128i_i64[1] = si128.m128i_i64[0];
  v24 = v23;
  Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v24, v13, v14);
  Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L" ");
  v18 = (_QWORD *)a1[17];
  v19 = (_QWORD *)*v18;
  v23.m128i_i64[0] = *v18;
  while ( v19 != v18 )
  {
    v20 = v19 + 4;
    if ( !v6 )
      Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L", ");
    v21 = v20[2];
    if ( v20[3] >= 8uLL )
      v20 = (_QWORD *)*v20;
    v24.m128i_i64[0] = (__int64)v20;
    v24.m128i_i64[1] = v21;
    v27 = v24;
    Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v27, v16, v17);
    v6 = 0;
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++((__int64 **)&v23);
    v19 = (_QWORD *)v23.m128i_i64[0];
  }
  std::wstring::operator=(a2, (__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v31);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return a2;
}
