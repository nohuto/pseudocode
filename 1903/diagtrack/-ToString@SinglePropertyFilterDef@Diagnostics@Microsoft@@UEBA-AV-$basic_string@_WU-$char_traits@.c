/*
 * XREFs of ?ToString@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180174E00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800351D8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180037810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800420D8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180042458 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800424F4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180042590 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800427D8 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18005570C (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801675A0 (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU-$optional@VComparisonOperator@Fi.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJVMathOperator@Filters@34@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18016774C (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJVMathOperator@Filters@34@AEAV-$bas.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::SinglePropertyFilterDef::ToString(__int64 a1, __int64 a2)
{
  char v4; // al
  const wchar_t *v5; // rdx
  __int64 v6; // rax
  const char *v7; // r9
  __int64 v8; // rcx
  _QWORD *v9; // r8
  __int64 v10; // rax
  __int64 v11; // r8
  const char *v12; // r9
  _QWORD *v13; // rbx
  _QWORD *v14; // rax
  _WORD *v15; // rax
  _WORD *v16; // rax
  char **v17; // rbx
  char *v18; // rcx
  _QWORD *v19; // r8
  const char *v20; // r9
  char *v21; // rcx
  __int64 v22; // rax
  _QWORD *v23; // rcx
  __int64 v24; // r8
  const char *v25; // r9
  __int128 *v26; // rax
  _QWORD *appended; // rax
  _QWORD *v28; // r8
  const char *v29; // r9
  __int64 v30; // rcx
  __int64 v31; // rax
  _QWORD *v32; // rax
  __int64 v33; // r8
  const char *v34; // r9
  char *v35; // rax
  __int64 v36; // r8
  const char *v37; // r9
  _QWORD *v38; // rbx
  _QWORD *v39; // rax
  _QWORD *v40; // rdi
  _QWORD *v41; // rax
  __int128 v43; // [rsp+28h] [rbp-69h] BYREF
  __int128 v44; // [rsp+38h] [rbp-59h] BYREF
  __int64 v45; // [rsp+48h] [rbp-49h]
  _QWORD Src[7]; // [rsp+50h] [rbp-41h] BYREF
  __int128 v47; // [rsp+88h] [rbp-9h] BYREF
  __m128i si128; // [rsp+98h] [rbp+7h]
  char v49[16]; // [rsp+A8h] [rbp+17h] BYREF
  __m128i v50; // [rsp+B8h] [rbp+27h]

  v45 = -2LL;
  *(_QWORD *)&v43 = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  if ( *(_BYTE *)(a1 + 56) )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"(S:");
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
    v6 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)v5);
    v8 = a1 + 80;
    v9 = (_QWORD *)v6;
    if ( *(_QWORD *)(a1 + 104) >= 8uLL )
      v8 = *(_QWORD *)(a1 + 80);
    v10 = *(_QWORD *)(a1 + 96);
    *(_QWORD *)&v43 = v8;
    *((_QWORD *)&v43 + 1) = v10;
    v44 = v43;
    Microsoft::Diagnostics::WideStringStream::AppendString(v9, (__int64)&v44, (__int64)v9, v7);
  }
LABEL_10:
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"[");
  v13 = *(_QWORD **)(a1 + 176);
  while ( v13 != *(_QWORD **)(a1 + 184) )
  {
    v14 = v13;
    if ( v13[3] >= 8uLL )
      v14 = (_QWORD *)*v13;
    *(_QWORD *)&v43 = v14;
    *((_QWORD *)&v43 + 1) = v13[2];
    v44 = v43;
    Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v44, v11, v12);
    if ( v13[4] != -1LL )
    {
      v15 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"[");
      v16 = Microsoft::Diagnostics::WideStringStream::operator<<(v15, v13[4]);
      Microsoft::Diagnostics::WideStringStream::operator<<(v16, (__int64)L"]");
    }
    v13 += 5;
    if ( v13 == *(_QWORD **)(a1 + 184) )
      break;
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L".");
  }
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"]");
  v17 = (char **)(a1 + 112);
  v18 = (char *)(a1 + 112);
  if ( *(_QWORD *)(a1 + 136) >= 8uLL )
    v18 = *v17;
  if ( !std::_Traits_equal<std::char_traits<wchar_t>>(v18, *(_QWORD *)(a1 + 128), (char *)&pwsz, 0LL) )
  {
    v19 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"& ");
    v21 = (char *)(a1 + 112);
    if ( *(_QWORD *)(a1 + 136) >= 8uLL )
      v21 = *v17;
    v22 = *(_QWORD *)(a1 + 128);
    *(_QWORD *)&v43 = v21;
    *((_QWORD *)&v43 + 1) = v22;
    v44 = v43;
    Microsoft::Diagnostics::WideStringStream::AppendString(v19, (__int64)&v44, (__int64)v19, v20);
  }
  if ( *(_BYTE *)(a1 + 60) )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v47) = 0;
    Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_DWORD *)(a1 + 64), (char *)&v47);
    v23 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L" ");
    v26 = &v47;
    if ( si128.m128i_i64[1] >= 8uLL )
      v26 = (__int128 *)v47;
    *(_QWORD *)&v43 = v26;
    *((_QWORD *)&v43 + 1) = si128.m128i_i64[0];
    v44 = v43;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(v23, (__int64)&v44, v24, v25);
    v28 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L" ");
    v30 = a1 + 144;
    if ( *(_QWORD *)(a1 + 168) >= 8uLL )
      v30 = *(_QWORD *)(a1 + 144);
    v31 = *(_QWORD *)(a1 + 160);
    *(_QWORD *)&v43 = v30;
    *((_QWORD *)&v43 + 1) = v31;
    v44 = v43;
    v32 = Microsoft::Diagnostics::WideStringStream::AppendString(v28, (__int64)&v44, (__int64)v28, v29);
    Microsoft::Diagnostics::WideStringStream::operator<<(v32, (__int64)L") ");
    std::wstring::_Tidy_deallocate((__int64)&v47);
  }
  else
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L") ");
  }
  v50 = _mm_load_si128((const __m128i *)&_xmm);
  *(_WORD *)v49 = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_QWORD *)(a1 + 68), v49) < 0 )
    std::wstring::assign(v49, &pwsz, 0LL);
  v35 = v49;
  if ( v50.m128i_i64[1] >= 8uLL )
    v35 = *(char **)v49;
  *(_QWORD *)&v43 = v35;
  *((_QWORD *)&v43 + 1) = v50.m128i_i64[0];
  v44 = v43;
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v44, v33, v34);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L" ");
  LOBYTE(v37) = 1;
  v38 = *(_QWORD **)(a1 + 200);
  v39 = (_QWORD *)*v38;
  *(_QWORD *)&v43 = *v38;
  while ( v39 != v38 )
  {
    v40 = v39 + 4;
    if ( !(_BYTE)v37 )
      Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L", ");
    v41 = v40;
    if ( v40[3] >= 8uLL )
      v41 = (_QWORD *)*v40;
    *(_QWORD *)&v44 = v41;
    *((_QWORD *)&v44 + 1) = v40[2];
    v47 = v44;
    Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v47, v36, v37);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++((__int64 *)&v43);
    v39 = (_QWORD *)v43;
  }
  std::wstring::wstring(a2);
  std::wstring::_Tidy_deallocate((__int64)v49);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return a2;
}
