/*
 * XREFs of ?ToString@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180205600
 * Callers:
 *     _lambda_f78052c63ee84d0eb871e9396bae60a9_::operator() @ 0x18011EEE0 (_lambda_f78052c63ee84d0eb871e9396bae60a9_--operator().c)
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18002A698 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002A950 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18002C320 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180037AC0 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004E92C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180081680 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800A2968 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ??$?9_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W@Z @ 0x180126E5C (--$-9_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA_NAEBV-$basic_string@_WU-$c_ea_180126E5C.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18012F654 (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU-$optional@VComparisonOperator@Fi.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJVMathOperator@Filters@34@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1802028AC (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJVMathOperator@Filters@34@AEAV-$bas.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::SinglePropertyFilterDef::ToString(__int64 a1, __int64 a2)
{
  char v4; // al
  wchar_t *v5; // rdx
  unsigned __int64 *v6; // rcx
  __int64 v7; // r8
  const char *v8; // r9
  __m128i v9; // rax
  __int64 v10; // r8
  const char *v11; // r9
  _QWORD *v12; // rbx
  __int64 v13; // rcx
  _QWORD *v14; // rax
  unsigned __int64 *v15; // rax
  unsigned __int64 *v16; // rax
  _QWORD *v17; // rbx
  unsigned __int64 *v18; // rax
  __int64 v19; // r8
  const char *v20; // r9
  __int64 v21; // rcx
  unsigned __int64 *v22; // rcx
  __int64 v23; // r8
  const char *v24; // r9
  __m128i *v25; // rax
  unsigned __int64 *appended; // rax
  unsigned __int64 *v27; // rcx
  __int64 v28; // r8
  const char *v29; // r9
  __m128i v30; // rax
  unsigned __int64 *v31; // rax
  __int64 v32; // r8
  const char *v33; // r9
  void **v34; // rax
  __int64 v35; // r8
  const char *v36; // r9
  char v37; // r10
  _QWORD *v38; // rbx
  _QWORD *v39; // rax
  _QWORD *v40; // rdi
  __int64 v41; // rax
  __m128i v43; // [rsp+20h] [rbp-59h] BYREF
  __m128i v44; // [rsp+30h] [rbp-49h] BYREF
  char *Src[6]; // [rsp+40h] [rbp-39h] BYREF
  __m128i v46; // [rsp+70h] [rbp-9h] BYREF
  __m128i si128; // [rsp+80h] [rbp+7h]
  void *v48[2]; // [rsp+90h] [rbp+17h] BYREF
  __m128i v49; // [rsp+A0h] [rbp+27h]

  v43.m128i_i64[0] = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  if ( *(_BYTE *)(a1 + 56) )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"(S:");
  }
  else
  {
    v4 = *(_BYTE *)(a1 + 78);
    if ( v4 )
    {
      if ( v4 != 1 )
        goto LABEL_10;
      v5 = L"(D:COUNT(";
    }
    else
    {
      v5 = L"(T:";
    }
    v6 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, v5);
    v9.m128i_i64[0] = a1 + 80;
    v9.m128i_i64[1] = *(_QWORD *)(a1 + 96);
    if ( *(_QWORD *)(a1 + 104) >= 8uLL )
      v9.m128i_i64[0] = *(_QWORD *)v9.m128i_i64[0];
    v43 = v9;
    v44 = v9;
    Microsoft::Diagnostics::WideStringStream::AppendString(v6, &v44, v7, v8);
  }
LABEL_10:
  Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"[");
  v12 = *(_QWORD **)(a1 + 176);
  while ( v12 != *(_QWORD **)(a1 + 184) )
  {
    v13 = v12[2];
    v14 = v12;
    if ( v12[3] >= 8uLL )
      v14 = (_QWORD *)*v12;
    v43.m128i_i64[0] = (__int64)v14;
    v43.m128i_i64[1] = v13;
    v44 = v43;
    Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v44, v10, v11);
    if ( v12[4] != -1LL )
    {
      v15 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"[");
      v16 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v15, v12[4]);
      Microsoft::Diagnostics::WideStringStream::operator<<(v16, L"]");
    }
    v12 += 5;
    if ( v12 == *(_QWORD **)(a1 + 184) )
      break;
    Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L".");
  }
  Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"]");
  v17 = (_QWORD *)(a1 + 112);
  if ( std::operator!=<wchar_t>((char *)(a1 + 112), (char *)word_1802EF930) )
  {
    v18 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"& ");
    v21 = *(_QWORD *)(a1 + 128);
    if ( *(_QWORD *)(a1 + 136) >= 8uLL )
      v17 = (_QWORD *)*v17;
    v43.m128i_i64[0] = (__int64)v17;
    v43.m128i_i64[1] = v21;
    v44 = v43;
    Microsoft::Diagnostics::WideStringStream::AppendString(v18, &v44, v19, v20);
  }
  if ( *(_BYTE *)(a1 + 60) )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v46.m128i_i16[0] = 0;
    Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_DWORD *)(a1 + 64), (void **)&v46);
    v22 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L" ");
    v25 = &v46;
    if ( si128.m128i_i64[1] >= 8uLL )
      v25 = (__m128i *)v46.m128i_i64[0];
    v43.m128i_i64[0] = (__int64)v25;
    v43.m128i_i64[1] = si128.m128i_i64[0];
    v44 = v43;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(v22, &v44, v23, v24);
    v27 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L" ");
    v30.m128i_i64[0] = a1 + 144;
    v30.m128i_i64[1] = *(_QWORD *)(a1 + 160);
    if ( *(_QWORD *)(a1 + 168) >= 8uLL )
      v30.m128i_i64[0] = *(_QWORD *)v30.m128i_i64[0];
    v43 = v30;
    v44 = v30;
    v31 = Microsoft::Diagnostics::WideStringStream::AppendString(v27, &v44, v28, v29);
    Microsoft::Diagnostics::WideStringStream::operator<<(v31, L") ");
    std::wstring::_Tidy_deallocate((char **)&v46);
  }
  else
  {
    Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L") ");
  }
  v49 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v48[0]) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_QWORD *)(a1 + 68), v48) < 0 )
    std::wstring::assign(v48, word_1802EF930);
  v34 = v48;
  if ( v49.m128i_i64[1] >= 8uLL )
    v34 = (void **)v48[0];
  v43.m128i_i64[0] = (__int64)v34;
  v43.m128i_i64[1] = v49.m128i_i64[0];
  v44 = v43;
  Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v44, v32, v33);
  Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L" ");
  v37 = 1;
  v38 = *(_QWORD **)(a1 + 200);
  v39 = (_QWORD *)*v38;
  v43.m128i_i64[0] = *v38;
  while ( v39 != v38 )
  {
    v40 = v39 + 4;
    if ( !v37 )
      Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L", ");
    v41 = v40[2];
    if ( v40[3] >= 8uLL )
      v40 = (_QWORD *)*v40;
    v44.m128i_i64[0] = (__int64)v40;
    v44.m128i_i64[1] = v41;
    v46 = v44;
    Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v46, v35, v36);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++((__int64 **)&v43);
    v39 = (_QWORD *)v43.m128i_i64[0];
  }
  Microsoft::Diagnostics::WideStringStream::str((__int64)Src, a2);
  std::wstring::_Tidy_deallocate((char **)v48);
  std::wstring::_Tidy_deallocate(Src);
  return a2;
}
