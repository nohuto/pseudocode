/*
 * XREFs of ?ToString@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18016B340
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
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800427D8 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18005570C (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801675A0 (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU-$optional@VComparisonOperator@Fi.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJVMathOperator@Filters@34@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18016774C (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJVMathOperator@Filters@34@AEAV-$bas.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::DualPropertyFilterDef::ToString(__int64 a1, __int64 a2)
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
  char *v26; // rax
  _QWORD *appended; // rax
  _QWORD *v28; // r8
  const char *v29; // r9
  __int64 v30; // rcx
  __int64 v31; // rax
  _QWORD *v32; // rax
  __int64 v33; // r8
  const char *v34; // r9
  char *v35; // rax
  char v36; // al
  const wchar_t *v37; // rdx
  _QWORD *v38; // r8
  const char *v39; // r9
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // r8
  const char *v43; // r9
  _QWORD *v44; // rbx
  _QWORD *v45; // rax
  _WORD *v46; // rax
  _WORD *v47; // rax
  char **v48; // rbx
  char *v49; // rcx
  _QWORD *v50; // r8
  const char *v51; // r9
  char *v52; // rcx
  __int64 v53; // rax
  _QWORD *v54; // rcx
  __int64 v55; // r8
  const char *v56; // r9
  char *v57; // rax
  _QWORD *v58; // rax
  _QWORD *v59; // r8
  const char *v60; // r9
  __int64 v61; // rcx
  __int64 v62; // rax
  _QWORD *v63; // rax
  __int128 v65; // [rsp+28h] [rbp-59h] BYREF
  __int128 v66; // [rsp+38h] [rbp-49h] BYREF
  __int64 v67; // [rsp+48h] [rbp-39h]
  _QWORD Src[6]; // [rsp+50h] [rbp-31h] BYREF
  char v69[16]; // [rsp+80h] [rbp-1h] BYREF
  __m128i si128; // [rsp+90h] [rbp+Fh]
  char v71[16]; // [rsp+A0h] [rbp+1Fh] BYREF
  __m128i v72; // [rsp+B0h] [rbp+2Fh]

  v67 = -2LL;
  *(_QWORD *)&v65 = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  if ( *(_BYTE *)(a1 + 56) )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"(S:");
  }
  else
  {
    v4 = *(_BYTE *)(a1 + 68);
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
    v8 = a1 + 72;
    v9 = (_QWORD *)v6;
    if ( *(_QWORD *)(a1 + 96) >= 8uLL )
      v8 = *(_QWORD *)(a1 + 72);
    v10 = *(_QWORD *)(a1 + 88);
    *(_QWORD *)&v65 = v8;
    *((_QWORD *)&v65 + 1) = v10;
    Microsoft::Diagnostics::WideStringStream::AppendString(v9, (__int64)&v65, (__int64)v9, v7);
  }
LABEL_10:
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"[");
  v13 = *(_QWORD **)(a1 + 168);
  while ( v13 != *(_QWORD **)(a1 + 176) )
  {
    v14 = v13;
    if ( v13[3] >= 8uLL )
      v14 = (_QWORD *)*v13;
    *(_QWORD *)&v65 = v14;
    *((_QWORD *)&v65 + 1) = v13[2];
    v66 = v65;
    Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v66, v11, v12);
    if ( v13[4] != -1LL )
    {
      v15 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"[");
      v16 = Microsoft::Diagnostics::WideStringStream::operator<<(v15, v13[4]);
      Microsoft::Diagnostics::WideStringStream::operator<<(v16, (__int64)L"]");
    }
    v13 += 5;
    if ( v13 == *(_QWORD **)(a1 + 176) )
      break;
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L".");
  }
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"]");
  v17 = (char **)(a1 + 104);
  v18 = (char *)(a1 + 104);
  if ( *(_QWORD *)(a1 + 128) >= 8uLL )
    v18 = *v17;
  if ( !std::_Traits_equal<std::char_traits<wchar_t>>(v18, *(_QWORD *)(a1 + 120), (char *)&pwsz, 0LL) )
  {
    v19 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"& ");
    v21 = (char *)(a1 + 104);
    if ( *(_QWORD *)(a1 + 128) >= 8uLL )
      v21 = *v17;
    v22 = *(_QWORD *)(a1 + 120);
    *(_QWORD *)&v65 = v21;
    *((_QWORD *)&v65 + 1) = v22;
    v66 = v65;
    Microsoft::Diagnostics::WideStringStream::AppendString(v19, (__int64)&v66, (__int64)v19, v20);
  }
  if ( *(_BYTE *)(a1 + 60) )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    *(_WORD *)v69 = 0;
    Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_DWORD *)(a1 + 64), v69);
    v23 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L" ");
    v26 = v69;
    if ( si128.m128i_i64[1] >= 8uLL )
      v26 = *(char **)v69;
    *(_QWORD *)&v65 = v26;
    *((_QWORD *)&v65 + 1) = si128.m128i_i64[0];
    v66 = v65;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(v23, (__int64)&v66, v24, v25);
    v28 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L" ");
    v30 = a1 + 136;
    if ( *(_QWORD *)(a1 + 160) >= 8uLL )
      v30 = *(_QWORD *)(a1 + 136);
    v31 = *(_QWORD *)(a1 + 152);
    *(_QWORD *)&v65 = v30;
    *((_QWORD *)&v65 + 1) = v31;
    v66 = v65;
    v32 = Microsoft::Diagnostics::WideStringStream::AppendString(v28, (__int64)&v66, (__int64)v28, v29);
    Microsoft::Diagnostics::WideStringStream::operator<<(v32, (__int64)L") ");
    std::wstring::_Tidy_deallocate((__int64)v69);
  }
  else
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L") ");
  }
  v72 = _mm_load_si128((const __m128i *)&_xmm);
  *(_WORD *)v71 = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_QWORD *)(a1 + 192), v71) < 0 )
    std::wstring::assign(v71, &pwsz, 0LL);
  v35 = v71;
  if ( v72.m128i_i64[1] >= 8uLL )
    v35 = *(char **)v71;
  *(_QWORD *)&v65 = v35;
  *((_QWORD *)&v65 + 1) = v72.m128i_i64[0];
  v66 = v65;
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v66, v33, v34);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L" ");
  if ( *(_BYTE *)(a1 + 200) )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"(S:");
  }
  else
  {
    v36 = *(_BYTE *)(a1 + 212);
    if ( v36 )
    {
      if ( v36 != 1 )
        goto LABEL_44;
      v37 = L"(D:COUNT(";
    }
    else
    {
      v37 = L"(T:";
    }
    v38 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)v37);
    v40 = a1 + 216;
    if ( *(_QWORD *)(a1 + 240) >= 8uLL )
      v40 = *(_QWORD *)(a1 + 216);
    v41 = *(_QWORD *)(a1 + 232);
    *(_QWORD *)&v65 = v40;
    *((_QWORD *)&v65 + 1) = v41;
    v66 = v65;
    Microsoft::Diagnostics::WideStringStream::AppendString(v38, (__int64)&v66, (__int64)v38, v39);
  }
LABEL_44:
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"[");
  v44 = *(_QWORD **)(a1 + 312);
  while ( v44 != *(_QWORD **)(a1 + 320) )
  {
    v45 = v44;
    if ( v44[3] >= 8uLL )
      v45 = (_QWORD *)*v44;
    *(_QWORD *)&v65 = v45;
    *((_QWORD *)&v65 + 1) = v44[2];
    v66 = v65;
    Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v66, v42, v43);
    if ( v44[4] != -1LL )
    {
      v46 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"[");
      v47 = Microsoft::Diagnostics::WideStringStream::operator<<(v46, v44[4]);
      Microsoft::Diagnostics::WideStringStream::operator<<(v47, (__int64)L"]");
    }
    v44 += 5;
    if ( v44 == *(_QWORD **)(a1 + 320) )
      break;
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L".");
  }
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"]");
  v48 = (char **)(a1 + 248);
  v49 = (char *)(a1 + 248);
  if ( *(_QWORD *)(a1 + 272) >= 8uLL )
    v49 = *v48;
  if ( !std::_Traits_equal<std::char_traits<wchar_t>>(v49, *(_QWORD *)(a1 + 264), (char *)&pwsz, 0LL) )
  {
    v50 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"& ");
    v52 = (char *)(a1 + 248);
    if ( *(_QWORD *)(a1 + 272) >= 8uLL )
      v52 = *v48;
    v53 = *(_QWORD *)(a1 + 264);
    *(_QWORD *)&v65 = v52;
    *((_QWORD *)&v65 + 1) = v53;
    v66 = v65;
    Microsoft::Diagnostics::WideStringStream::AppendString(v50, (__int64)&v66, (__int64)v50, v51);
  }
  if ( *(_BYTE *)(a1 + 204) )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    *(_WORD *)v69 = 0;
    Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_DWORD *)(a1 + 208), v69);
    v54 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L" ");
    v57 = v69;
    if ( si128.m128i_i64[1] >= 8uLL )
      v57 = *(char **)v69;
    *(_QWORD *)&v65 = v57;
    *((_QWORD *)&v65 + 1) = si128.m128i_i64[0];
    v66 = v65;
    v58 = Microsoft::Diagnostics::WideStringStream::AppendString(v54, (__int64)&v66, v55, v56);
    v59 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v58, (__int64)L" ");
    v61 = a1 + 280;
    if ( *(_QWORD *)(a1 + 304) >= 8uLL )
      v61 = *(_QWORD *)(a1 + 280);
    v62 = *(_QWORD *)(a1 + 296);
    *(_QWORD *)&v65 = v61;
    *((_QWORD *)&v65 + 1) = v62;
    v66 = v65;
    v63 = Microsoft::Diagnostics::WideStringStream::AppendString(v59, (__int64)&v66, (__int64)v59, v60);
    Microsoft::Diagnostics::WideStringStream::operator<<(v63, (__int64)L")");
    std::wstring::_Tidy_deallocate((__int64)v69);
  }
  else
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L")");
  }
  std::wstring::wstring(a2);
  std::wstring::_Tidy_deallocate((__int64)v71);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return a2;
}
