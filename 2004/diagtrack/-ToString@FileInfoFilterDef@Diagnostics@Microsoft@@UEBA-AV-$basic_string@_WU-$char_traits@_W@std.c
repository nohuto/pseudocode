/*
 * XREFs of ?ToString@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180149700
 * Callers:
 *     _lambda_9ec1ce7c4fecd0c2606e26a4a2852083_::operator() @ 0x18008BF18 (_lambda_9ec1ce7c4fecd0c2606e26a4a2852083_--operator().c)
 *     ?IsSatisfied@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x1802038E0 (-IsSatisfied@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180030AC0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800487E0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180049670 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x18004A5A4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004BAB0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18006A738 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18006C004 (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU-$optional@VComparisonOperator@Fi.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
_OWORD *__fastcall Microsoft::Diagnostics::FileInfoFilterDef::ToString(__int64 a1, _OWORD *a2)
{
  __int64 v4; // r8
  const char *v5; // r9
  _QWORD *v6; // rax
  __int64 v7; // rcx
  char v8; // r14
  __int64 v9; // r8
  const char *v10; // r9
  __m128i *v11; // rax
  __int64 v12; // r8
  const char *v13; // r9
  void **v14; // rax
  __int64 v15; // r8
  const char *v16; // r9
  _QWORD *v17; // rbx
  _QWORD *v18; // rax
  _QWORD *v19; // rdi
  __int64 v20; // rax
  __m128i v22; // [rsp+20h] [rbp-69h] BYREF
  __m128i v23; // [rsp+30h] [rbp-59h] BYREF
  __int128 Src; // [rsp+40h] [rbp-49h] BYREF
  __m128i v25; // [rsp+50h] [rbp-39h]
  int v26; // [rsp+60h] [rbp-29h]
  __int64 v27; // [rsp+68h] [rbp-21h]
  __m128i v28; // [rsp+70h] [rbp-19h] BYREF
  __m128i si128; // [rsp+80h] [rbp-9h]
  void *v30[2]; // [rsp+90h] [rbp+7h] BYREF
  __m128i v31; // [rsp+A0h] [rbp+17h]

  v22.m128i_i64[0] = (__int64)a2;
  std::wstring::wstring((char **)&Src, word_1802EBAA0);
  v26 = 0x200000;
  v27 = 0LL;
  v6 = (_QWORD *)(a1 + 56);
  v7 = *(_QWORD *)(a1 + 72);
  if ( *(_QWORD *)(a1 + 80) >= 8uLL )
    v6 = (_QWORD *)*v6;
  v22.m128i_i64[0] = (__int64)v6;
  v22.m128i_i64[1] = v7;
  v23 = v22;
  Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)&Src, &v23, v4, v5);
  v8 = 1;
  if ( *(_BYTE *)(a1 + 112) && (unsigned int)(*(_DWORD *)(a1 + 116) - 10) > 1 )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L"[");
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v28.m128i_i16[0] = 0;
    (*(void (__fastcall **)(__int64, _QWORD, __m128i *))(*(_QWORD *)a1 + 96LL))(a1, *(_QWORD *)(a1 + 104), &v28);
    v11 = &v28;
    if ( si128.m128i_i64[1] >= 8uLL )
      v11 = (__m128i *)v28.m128i_i64[0];
    v22.m128i_i64[0] = (__int64)v11;
    v22.m128i_i64[1] = si128.m128i_i64[0];
    v23 = v22;
    Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)&Src, &v23, v9, v10);
    Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L"] ");
    std::wstring::_Tidy_deallocate((__int64)&v28);
  }
  if ( *(_BYTE *)(a1 + 120) )
    Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, 1u);
  v31 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v30[0]) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_QWORD *)(a1 + 112), v30) < 0 )
    std::wstring::operator=((char *)v30, byte_180380AC8);
  v14 = v30;
  if ( v31.m128i_i64[1] >= 8uLL )
    v14 = (void **)v30[0];
  v22.m128i_i64[0] = (__int64)v14;
  v22.m128i_i64[1] = v31.m128i_i64[0];
  v23 = v22;
  Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)&Src, &v23, v12, v13);
  if ( *(_BYTE *)(a1 + 112) && (unsigned int)(*(_DWORD *)(a1 + 116) - 10) > 1 )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L" ");
    v17 = *(_QWORD **)(a1 + 88);
    v18 = (_QWORD *)*v17;
    v22.m128i_i64[0] = *v17;
    while ( v18 != v17 )
    {
      v19 = v18 + 4;
      if ( !v8 )
        Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L", ");
      v20 = v19[2];
      if ( v19[3] >= 8uLL )
        v19 = (_QWORD *)*v19;
      v23.m128i_i64[0] = (__int64)v19;
      v23.m128i_i64[1] = v20;
      v28 = v23;
      Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)&Src, &v28, v15, v16);
      v8 = 0;
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++((__int64 **)&v22);
      v18 = (_QWORD *)v22.m128i_i64[0];
    }
  }
  *a2 = Src;
  a2[1] = v25;
  v25 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::_Tidy_deallocate((__int64)v30);
  std::wstring::_Tidy_deallocate((__int64)&Src);
  return a2;
}
