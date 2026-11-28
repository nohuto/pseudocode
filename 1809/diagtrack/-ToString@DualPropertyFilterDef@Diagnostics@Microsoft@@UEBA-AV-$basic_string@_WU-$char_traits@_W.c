/*
 * XREFs of ?ToString@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801656E0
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
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180052804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180161C6C (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU-$optional@VComparisonOperator@Fi.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJVMathOperator@Filters@34@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180161DF8 (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJVMathOperator@Filters@34@AEAV-$bas.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::DualPropertyFilterDef::ToString(__int64 a1, __int64 a2)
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
  __int64 v15; // rsi
  _QWORD *v16; // rax
  _QWORD *v17; // rax
  _QWORD *v18; // rax
  __int64 v19; // rcx
  _QWORD *v20; // rax
  __int64 v21; // r8
  const char *v22; // r9
  __int64 v23; // rcx
  __int64 v24; // rax
  char *v25; // rax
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
  char v37; // al
  __int64 v38; // rcx
  const wchar_t *v39; // rdx
  __int64 v40; // rax
  _QWORD *v41; // rax
  __int64 v42; // r8
  const char *v43; // r9
  __int64 v44; // r8
  const char *v45; // r9
  _QWORD *v46; // rbx
  _QWORD *v47; // rax
  __int64 v48; // rsi
  _QWORD *v49; // rax
  _QWORD *v50; // rax
  _QWORD *v51; // rax
  __int64 v52; // rcx
  _QWORD *v53; // rax
  __int64 v54; // r8
  const char *v55; // r9
  __int64 v56; // rcx
  __int64 v57; // rax
  char *v58; // rax
  _QWORD *v59; // rax
  __int64 v60; // r8
  const char *v61; // r9
  _QWORD *v62; // rax
  _QWORD *v63; // rax
  __int64 v64; // r8
  const char *v65; // r9
  _QWORD *v66; // rax
  __int128 v68; // [rsp+28h] [rbp-59h] BYREF
  __int128 v69; // [rsp+38h] [rbp-49h] BYREF
  __int64 v70; // [rsp+48h] [rbp-39h]
  _QWORD Src[6]; // [rsp+50h] [rbp-31h] BYREF
  char v72[16]; // [rsp+80h] [rbp-1h] BYREF
  __m128i si128; // [rsp+90h] [rbp+Fh]
  char v74[16]; // [rsp+A0h] [rbp+1Fh] BYREF
  __m128i v75; // [rsp+B0h] [rbp+2Fh]

  v70 = -2LL;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  if ( !*(_BYTE *)(a1 + 56) )
  {
    v4 = *(_BYTE *)(a1 + 68);
    if ( v4 )
    {
      if ( v4 != 1 )
        goto LABEL_12;
      v5 = a1 + 72;
      if ( *(_QWORD *)(a1 + 96) >= 8uLL )
        v5 = *(_QWORD *)(a1 + 72);
      v6 = L"(D:COUNT(";
    }
    else
    {
      v5 = a1 + 72;
      if ( *(_QWORD *)(a1 + 96) >= 8uLL )
        v5 = *(_QWORD *)(a1 + 72);
      v6 = L"(T:";
    }
    v7 = *(_QWORD *)(a1 + 88);
    *(_QWORD *)&v69 = v5;
    *((_QWORD *)&v69 + 1) = v7;
    v8 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)v6);
    v68 = v69;
    Microsoft::Diagnostics::WideStringStream::AppendString(v8, (__int64)&v68, v9, v10);
    goto LABEL_12;
  }
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"(S:");
LABEL_12:
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"[");
  v13 = *(_QWORD **)(a1 + 168);
  while ( v13 != *(_QWORD **)(a1 + 176) )
  {
    v14 = v13;
    if ( v13[3] >= 8uLL )
      v14 = (_QWORD *)*v13;
    *(_QWORD *)&v69 = v14;
    *((_QWORD *)&v69 + 1) = v13[2];
    v68 = v69;
    Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v68, v11, v12);
    v15 = v13[4];
    if ( v15 != -1 )
    {
      v16 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"[");
      v17 = Microsoft::Diagnostics::WideStringStream::operator<<(v16, v15);
      Microsoft::Diagnostics::WideStringStream::operator<<(v17, (__int64)L"]");
    }
    v13 += 5;
    if ( v13 == *(_QWORD **)(a1 + 176) )
      break;
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L".");
  }
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"]");
  v18 = (_QWORD *)(a1 + 104);
  v19 = *(_QWORD *)(a1 + 120);
  if ( v19 )
  {
    if ( *(_QWORD *)(a1 + 128) >= 8uLL )
      v18 = (_QWORD *)*v18;
    *(_QWORD *)&v69 = v18;
    *((_QWORD *)&v69 + 1) = v19;
    v20 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"& ");
    v68 = v69;
    Microsoft::Diagnostics::WideStringStream::AppendString(v20, (__int64)&v68, v21, v22);
  }
  if ( *(_BYTE *)(a1 + 60) )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    *(_WORD *)v72 = 0;
    Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_DWORD *)(a1 + 64), v72);
    v23 = a1 + 136;
    if ( *(_QWORD *)(a1 + 160) >= 8uLL )
      v23 = *(_QWORD *)(a1 + 136);
    v24 = *(_QWORD *)(a1 + 152);
    *(_QWORD *)&v68 = v23;
    *((_QWORD *)&v68 + 1) = v24;
    v25 = v72;
    if ( si128.m128i_i64[1] >= 8uLL )
      v25 = *(char **)v72;
    *(_QWORD *)&v69 = v25;
    *((_QWORD *)&v69 + 1) = si128.m128i_i64[0];
    v26 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L" ");
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(v26, (__int64)&v69, v27, v28);
    v30 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L" ");
    v33 = Microsoft::Diagnostics::WideStringStream::AppendString(v30, (__int64)&v68, v31, v32);
    Microsoft::Diagnostics::WideStringStream::operator<<(v33, (__int64)L") ");
    std::wstring::_Tidy_deallocate((__int64)v72);
  }
  else
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L") ");
  }
  v75 = _mm_load_si128((const __m128i *)&_xmm);
  *(_WORD *)v74 = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_QWORD *)(a1 + 192), v74) < 0 )
    std::wstring::assign(v74, &pwsz, 0LL);
  v36 = v74;
  if ( v75.m128i_i64[1] >= 8uLL )
    v36 = *(char **)v74;
  *(_QWORD *)&v68 = v36;
  *((_QWORD *)&v68 + 1) = v75.m128i_i64[0];
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v68, v34, v35);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L" ");
  if ( !*(_BYTE *)(a1 + 200) )
  {
    v37 = *(_BYTE *)(a1 + 212);
    if ( v37 )
    {
      if ( v37 != 1 )
        goto LABEL_46;
      v38 = a1 + 216;
      if ( *(_QWORD *)(a1 + 240) >= 8uLL )
        v38 = *(_QWORD *)(a1 + 216);
      v39 = L"(D:COUNT(";
    }
    else
    {
      v38 = a1 + 216;
      if ( *(_QWORD *)(a1 + 240) >= 8uLL )
        v38 = *(_QWORD *)(a1 + 216);
      v39 = L"(T:";
    }
    v40 = *(_QWORD *)(a1 + 232);
    *(_QWORD *)&v68 = v38;
    *((_QWORD *)&v68 + 1) = v40;
    v41 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)v39);
    Microsoft::Diagnostics::WideStringStream::AppendString(v41, (__int64)&v68, v42, v43);
    goto LABEL_46;
  }
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"(S:");
LABEL_46:
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"[");
  v46 = *(_QWORD **)(a1 + 312);
  while ( v46 != *(_QWORD **)(a1 + 320) )
  {
    v47 = v46;
    if ( v46[3] >= 8uLL )
      v47 = (_QWORD *)*v46;
    *(_QWORD *)&v68 = v47;
    *((_QWORD *)&v68 + 1) = v46[2];
    v69 = v68;
    Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v69, v44, v45);
    v48 = v46[4];
    if ( v48 != -1 )
    {
      v49 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"[");
      v50 = Microsoft::Diagnostics::WideStringStream::operator<<(v49, v48);
      Microsoft::Diagnostics::WideStringStream::operator<<(v50, (__int64)L"]");
    }
    v46 += 5;
    if ( v46 == *(_QWORD **)(a1 + 320) )
      break;
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L".");
  }
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"]");
  v51 = (_QWORD *)(a1 + 248);
  v52 = *(_QWORD *)(a1 + 264);
  if ( v52 )
  {
    if ( *(_QWORD *)(a1 + 272) >= 8uLL )
      v51 = (_QWORD *)*v51;
    *(_QWORD *)&v68 = v51;
    *((_QWORD *)&v68 + 1) = v52;
    v53 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"& ");
    Microsoft::Diagnostics::WideStringStream::AppendString(v53, (__int64)&v68, v54, v55);
  }
  if ( *(_BYTE *)(a1 + 204) )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    *(_WORD *)v72 = 0;
    Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_DWORD *)(a1 + 208), v72);
    v56 = a1 + 280;
    if ( *(_QWORD *)(a1 + 304) >= 8uLL )
      v56 = *(_QWORD *)(a1 + 280);
    v57 = *(_QWORD *)(a1 + 296);
    *(_QWORD *)&v69 = v56;
    *((_QWORD *)&v69 + 1) = v57;
    v58 = v72;
    if ( si128.m128i_i64[1] >= 8uLL )
      v58 = *(char **)v72;
    *(_QWORD *)&v68 = v58;
    *((_QWORD *)&v68 + 1) = si128.m128i_i64[0];
    v59 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L" ");
    v62 = Microsoft::Diagnostics::WideStringStream::AppendString(v59, (__int64)&v68, v60, v61);
    v63 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v62, (__int64)L" ");
    v68 = v69;
    v66 = Microsoft::Diagnostics::WideStringStream::AppendString(v63, (__int64)&v68, v64, v65);
    Microsoft::Diagnostics::WideStringStream::operator<<(v66, (__int64)L")");
    std::wstring::_Tidy_deallocate((__int64)v72);
  }
  else
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L")");
  }
  std::wstring::wstring(a2);
  std::wstring::_Tidy_deallocate((__int64)v74);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return a2;
}
