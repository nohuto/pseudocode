/*
 * XREFs of ?ToString@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18012F420
 * Callers:
 *     _lambda_c3a366471b583ba383ba1d274330f9f0_::operator() @ 0x180120E5C (_lambda_c3a366471b583ba383ba1d274330f9f0_--operator().c)
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002A950 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18002C320 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180037AC0 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007C280 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800A2968 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18012F654 (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU-$optional@VComparisonOperator@Fi.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::TelemetryProtocolFilterDef::ToString(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // r8
  const char *v7; // r9
  char v8; // r14
  _QWORD *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  const char *v12; // r9
  _QWORD *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  const char *v16; // r9
  void **v17; // rax
  __int64 v18; // r8
  const char *v19; // r9
  _QWORD *v20; // rbx
  _QWORD *v21; // rax
  _QWORD *v22; // rdi
  __int64 v23; // rax
  __m128i v25; // [rsp+28h] [rbp-59h] BYREF
  __m128i v26; // [rsp+38h] [rbp-49h] BYREF
  int v27; // [rsp+48h] [rbp-39h]
  __int64 v28; // [rsp+50h] [rbp-31h]
  __m128i v29; // [rsp+58h] [rbp-29h] BYREF
  char *Src[4]; // [rsp+68h] [rbp-19h] BYREF
  int v31; // [rsp+88h] [rbp+7h]
  __int64 v32; // [rsp+90h] [rbp+Fh]
  void *v33[2]; // [rsp+98h] [rbp+17h] BYREF
  __m128i si128; // [rsp+A8h] [rbp+27h]

  v28 = a2;
  std::wstring::wstring(Src, word_1802EF930, a3, a4);
  v31 = 0x200000;
  v32 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  v8 = 1;
  v27 = 1;
  v9 = a1 + 9;
  v10 = a1[11];
  if ( a1[12] >= 8uLL )
    v9 = (_QWORD *)*v9;
  v25.m128i_i64[0] = (__int64)v9;
  v25.m128i_i64[1] = v10;
  v26 = v25;
  Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v26, v6, v7);
  Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"[");
  v13 = a1 + 13;
  v14 = a1[15];
  if ( a1[16] >= 8uLL )
    v13 = (_QWORD *)*v13;
  v25.m128i_i64[0] = (__int64)v13;
  v25.m128i_i64[1] = v14;
  v26 = v25;
  Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v26, v11, v12);
  Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"] ");
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v33[0]) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(a1[7], v33) < 0 )
    std::wstring::assign(v33, word_1802EF930);
  v17 = v33;
  if ( si128.m128i_i64[1] >= 8uLL )
    v17 = (void **)v33[0];
  v25.m128i_i64[0] = (__int64)v17;
  v25.m128i_i64[1] = si128.m128i_i64[0];
  v26 = v25;
  Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v26, v15, v16);
  Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L" ");
  v20 = (_QWORD *)a1[17];
  v21 = (_QWORD *)*v20;
  v25.m128i_i64[0] = *v20;
  while ( v21 != v20 )
  {
    v22 = v21 + 4;
    if ( !v8 )
      Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L", ");
    v23 = v22[2];
    if ( v22[3] >= 8uLL )
      v22 = (_QWORD *)*v22;
    v26.m128i_i64[0] = (__int64)v22;
    v26.m128i_i64[1] = v23;
    v29 = v26;
    Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v29, v18, v19);
    v8 = 0;
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++((__int64 **)&v25);
    v21 = (_QWORD *)v25.m128i_i64[0];
  }
  std::wstring::operator=(a2, (__int64)Src);
  std::wstring::_Tidy_deallocate((char **)v33);
  std::wstring::_Tidy_deallocate(Src);
  return a2;
}
