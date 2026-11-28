/*
 * XREFs of ?ToString@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18016E870
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004CD08 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180052804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180161C6C (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU-$optional@VComparisonOperator@Fi.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJVMathOperator@Filters@34@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180161DF8 (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJVMathOperator@Filters@34@AEAV-$bas.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::SinglePropertyFilterDef::ToString(__int64 a1, __int64 a2)
{
  char v4; // al
  __int64 v5; // rcx
  const wchar_t *v6; // rdx
  __int64 v7; // rax
  _QWORD *v8; // rax
  __int64 v9; // r8
  const char *v10; // r9
  __int64 v11; // r8
  const char *v12; // r9
  _QWORD *v13; // rbx
  _QWORD *v14; // rax
  __int64 v15; // r14
  _QWORD *v16; // rax
  _QWORD *v17; // rax
  _QWORD *v18; // rax
  __int64 v19; // rcx
  _QWORD *v20; // rax
  __int64 v21; // r8
  const char *v22; // r9
  __int64 v23; // rcx
  __int64 v24; // rax
  __int128 *v25; // rax
  _QWORD *v26; // rax
  __int64 v27; // r8
  const char *v28; // r9
  _QWORD *appended; // rax
  _QWORD *v30; // rax
  __int64 v31; // r8
  const char *v32; // r9
  _QWORD *v33; // rax
  __int64 v34; // r8
  const char *v35; // r9
  char *v36; // rax
  __int64 v37; // r8
  const char *v38; // r9
  char v39; // r10
  _QWORD *v40; // rbx
  _QWORD *v41; // rax
  _QWORD *v42; // rdi
  _QWORD *v43; // rax
  __int128 v45; // [rsp+28h] [rbp-69h] BYREF
  __int128 v46; // [rsp+38h] [rbp-59h] BYREF
  __int64 v47; // [rsp+48h] [rbp-49h]
  _QWORD Src[7]; // [rsp+50h] [rbp-41h] BYREF
  __int128 v49; // [rsp+88h] [rbp-9h] BYREF
  __m128i si128; // [rsp+98h] [rbp+7h]
  char v51[16]; // [rsp+A8h] [rbp+17h] BYREF
  __m128i v52; // [rsp+B8h] [rbp+27h]

  v47 = -2LL;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  if ( !*(_BYTE *)(a1 + 56) )
  {
    v4 = *(_BYTE *)(a1 + 78);
    if ( v4 )
    {
      if ( v4 != 1 )
        goto LABEL_12;
      v5 = a1 + 80;
      if ( *(_QWORD *)(a1 + 104) >= 8uLL )
        v5 = *(_QWORD *)(a1 + 80);
      v6 = L"(D:COUNT(";
    }
    else
    {
      v5 = a1 + 80;
      if ( *(_QWORD *)(a1 + 104) >= 8uLL )
        v5 = *(_QWORD *)(a1 + 80);
      v6 = L"(T:";
    }
    v7 = *(_QWORD *)(a1 + 96);
    *(_QWORD *)&v46 = v5;
    *((_QWORD *)&v46 + 1) = v7;
    v8 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)v6);
    v45 = v46;
    Microsoft::Diagnostics::WideStringStream::AppendString(v8, (__int64)&v45, v9, v10);
    goto LABEL_12;
  }
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"(S:");
LABEL_12:
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"[");
  v13 = *(_QWORD **)(a1 + 176);
  while ( v13 != *(_QWORD **)(a1 + 184) )
  {
    v14 = v13;
    if ( v13[3] >= 8uLL )
      v14 = (_QWORD *)*v13;
    *(_QWORD *)&v46 = v14;
    *((_QWORD *)&v46 + 1) = v13[2];
    v45 = v46;
    Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v45, v11, v12);
    v15 = v13[4];
    if ( v15 != -1 )
    {
      v16 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"[");
      v17 = Microsoft::Diagnostics::WideStringStream::operator<<(v16, v15);
      Microsoft::Diagnostics::WideStringStream::operator<<(v17, (__int64)L"]");
    }
    v13 += 5;
    if ( v13 == *(_QWORD **)(a1 + 184) )
      break;
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L".");
  }
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"]");
  v18 = (_QWORD *)(a1 + 112);
  v19 = *(_QWORD *)(a1 + 128);
  if ( v19 )
  {
    if ( *(_QWORD *)(a1 + 136) >= 8uLL )
      v18 = (_QWORD *)*v18;
    *(_QWORD *)&v46 = v18;
    *((_QWORD *)&v46 + 1) = v19;
    v20 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"& ");
    v45 = v46;
    Microsoft::Diagnostics::WideStringStream::AppendString(v20, (__int64)&v45, v21, v22);
  }
  if ( *(_BYTE *)(a1 + 60) )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v49) = 0;
    Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_DWORD *)(a1 + 64), (char *)&v49);
    v23 = a1 + 144;
    if ( *(_QWORD *)(a1 + 168) >= 8uLL )
      v23 = *(_QWORD *)(a1 + 144);
    v24 = *(_QWORD *)(a1 + 160);
    *(_QWORD *)&v45 = v23;
    *((_QWORD *)&v45 + 1) = v24;
    v25 = &v49;
    if ( si128.m128i_i64[1] >= 8uLL )
      v25 = (__int128 *)v49;
    *(_QWORD *)&v46 = v25;
    *((_QWORD *)&v46 + 1) = si128.m128i_i64[0];
    v26 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L" ");
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(v26, (__int64)&v46, v27, v28);
    v30 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L" ");
    v33 = Microsoft::Diagnostics::WideStringStream::AppendString(v30, (__int64)&v45, v31, v32);
    Microsoft::Diagnostics::WideStringStream::operator<<(v33, (__int64)L") ");
    std::wstring::_Tidy_deallocate((__int64)&v49);
  }
  else
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L") ");
  }
  v52 = _mm_load_si128((const __m128i *)&_xmm);
  *(_WORD *)v51 = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_QWORD *)(a1 + 68), v51) < 0 )
    std::wstring::assign(v51, &pwsz, 0LL);
  v36 = v51;
  if ( v52.m128i_i64[1] >= 8uLL )
    v36 = *(char **)v51;
  *(_QWORD *)&v45 = v36;
  *((_QWORD *)&v45 + 1) = v52.m128i_i64[0];
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v45, v34, v35);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L" ");
  v39 = 1;
  v40 = *(_QWORD **)(a1 + 200);
  v41 = (_QWORD *)*v40;
  *(_QWORD *)&v46 = *v40;
  while ( v41 != v40 )
  {
    v42 = v41 + 4;
    if ( !v39 )
      Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L", ");
    v43 = v42;
    if ( v42[3] >= 8uLL )
      v43 = (_QWORD *)*v42;
    *(_QWORD *)&v45 = v43;
    *((_QWORD *)&v45 + 1) = v42[2];
    v49 = v45;
    Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v49, v37, v38);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++((__int64 *)&v46);
    v41 = (_QWORD *)v46;
  }
  std::wstring::wstring(a2);
  std::wstring::_Tidy_deallocate((__int64)v51);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return a2;
}
