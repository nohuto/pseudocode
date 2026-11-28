/*
 * XREFs of ?ToString@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18012EE20
 * Callers:
 *     _lambda_9ec1ce7c4fecd0c2606e26a4a2852083_::operator() @ 0x180098558 (_lambda_9ec1ce7c4fecd0c2606e26a4a2852083_--operator().c)
 *     ?IsSatisfied@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180203750 (-IsSatisfied@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800265F0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002A950 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18002C320 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800A2968 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x1800E3738 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18012F654 (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU-$optional@VComparisonOperator@Fi.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
_OWORD *__fastcall Microsoft::Diagnostics::FileInfoFilterDef::ToString(__int64 a1, _OWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r8
  const char *v7; // r9
  _QWORD *v8; // rax
  __int64 v9; // rcx
  char v10; // r14
  __int64 v11; // r8
  const char *v12; // r9
  __m128i *v13; // rax
  __int64 v14; // r8
  const char *v15; // r9
  char **v16; // rax
  __int64 v17; // r8
  const char *v18; // r9
  _QWORD *v19; // rbx
  _QWORD *v20; // rax
  _QWORD *v21; // rdi
  __int64 v22; // rax
  __m128i v24; // [rsp+20h] [rbp-69h] BYREF
  __m128i v25; // [rsp+30h] [rbp-59h] BYREF
  __int128 Src; // [rsp+40h] [rbp-49h] BYREF
  __m128i v27; // [rsp+50h] [rbp-39h]
  int v28; // [rsp+60h] [rbp-29h]
  __int64 v29; // [rsp+68h] [rbp-21h]
  __m128i v30; // [rsp+70h] [rbp-19h] BYREF
  __m128i si128; // [rsp+80h] [rbp-9h]
  char *v32[2]; // [rsp+90h] [rbp+7h] BYREF
  __m128i v33; // [rsp+A0h] [rbp+17h]

  v24.m128i_i64[0] = (__int64)a2;
  std::wstring::wstring((char **)&Src, word_1802EF930, a3, a4);
  v28 = 0x200000;
  v29 = 0LL;
  v8 = (_QWORD *)(a1 + 56);
  v9 = *(_QWORD *)(a1 + 72);
  if ( *(_QWORD *)(a1 + 80) >= 8uLL )
    v8 = (_QWORD *)*v8;
  v24.m128i_i64[0] = (__int64)v8;
  v24.m128i_i64[1] = v9;
  v25 = v24;
  Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)&Src, &v25, v6, v7);
  v10 = 1;
  if ( *(_BYTE *)(a1 + 112) && (unsigned int)(*(_DWORD *)(a1 + 116) - 10) > 1 )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L"[");
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v30.m128i_i16[0] = 0;
    (*(void (__fastcall **)(__int64, _QWORD, __m128i *))(*(_QWORD *)a1 + 96LL))(a1, *(_QWORD *)(a1 + 104), &v30);
    v13 = &v30;
    if ( si128.m128i_i64[1] >= 8uLL )
      v13 = (__m128i *)v30.m128i_i64[0];
    v24.m128i_i64[0] = (__int64)v13;
    v24.m128i_i64[1] = si128.m128i_i64[0];
    v25 = v24;
    Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)&Src, &v25, v11, v12);
    Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L"] ");
    std::wstring::_Tidy_deallocate((char **)&v30);
  }
  if ( *(_BYTE *)(a1 + 120) )
    Microsoft::Diagnostics::WideStringStream::operator<<(&Src);
  v33 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v32[0]) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_QWORD *)(a1 + 112), v32) < 0 )
    std::wstring::operator=((char *)v32, byte_180383B08);
  v16 = v32;
  if ( v33.m128i_i64[1] >= 8uLL )
    v16 = (char **)v32[0];
  v24.m128i_i64[0] = (__int64)v16;
  v24.m128i_i64[1] = v33.m128i_i64[0];
  v25 = v24;
  Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)&Src, &v25, v14, v15);
  if ( *(_BYTE *)(a1 + 112) && (unsigned int)(*(_DWORD *)(a1 + 116) - 10) > 1 )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L" ");
    v19 = *(_QWORD **)(a1 + 88);
    v20 = (_QWORD *)*v19;
    v24.m128i_i64[0] = *v19;
    while ( v20 != v19 )
    {
      v21 = v20 + 4;
      if ( !v10 )
        Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L", ");
      v22 = v21[2];
      if ( v21[3] >= 8uLL )
        v21 = (_QWORD *)*v21;
      v25.m128i_i64[0] = (__int64)v21;
      v25.m128i_i64[1] = v22;
      v30 = v25;
      Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)&Src, &v30, v17, v18);
      v10 = 0;
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++((__int64 **)&v24);
      v20 = (_QWORD *)v24.m128i_i64[0];
    }
  }
  *a2 = Src;
  a2[1] = v27;
  v27 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::_Tidy_deallocate(v32);
  std::wstring::_Tidy_deallocate((char **)&Src);
  return a2;
}
