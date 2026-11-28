/*
 * XREFs of ?ToString@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180202950
 * Callers:
 *     _lambda_4f347ab8ede379b2d95290d7ecb1823b_::operator() @ 0x1800171E8 (_lambda_4f347ab8ede379b2d95290d7ecb1823b_--operator().c)
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18002A698 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002A950 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18002C320 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180037AC0 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004E92C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180081680 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ??$?9_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W@Z @ 0x180126E5C (--$-9_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA_NAEBV-$basic_string@_WU-$c_ea_180126E5C.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18012F654 (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU-$optional@VComparisonOperator@Fi.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJVMathOperator@Filters@34@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1802028AC (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJVMathOperator@Filters@34@AEAV-$bas.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::DualPropertyFilterDef::ToString(__int64 a1, __int64 a2)
{
  char v4; // al
  wchar_t *v5; // rdx
  unsigned __int64 *v6; // rcx
  __int64 v7; // r8
  const char *v8; // r9
  __m128i v9; // rax
  __int64 v10; // r8
  const char *v11; // r9
  __int64 *v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rax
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
  void **v25; // rax
  unsigned __int64 *appended; // rax
  unsigned __int64 *v27; // rcx
  __int64 v28; // r8
  const char *v29; // r9
  __m128i v30; // rax
  unsigned __int64 *v31; // rax
  __int64 v32; // r8
  const char *v33; // r9
  void **v34; // rax
  char v35; // al
  wchar_t *v36; // rdx
  unsigned __int64 *v37; // rcx
  __int64 v38; // r8
  const char *v39; // r9
  __m128i v40; // rax
  __int64 v41; // r8
  const char *v42; // r9
  __int64 *v43; // rbx
  __int64 v44; // rcx
  __int64 v45; // rax
  unsigned __int64 *v46; // rax
  unsigned __int64 *v47; // rax
  _QWORD *v48; // rbx
  unsigned __int64 *v49; // rax
  __int64 v50; // r8
  const char *v51; // r9
  __int64 v52; // rcx
  unsigned __int64 *v53; // rcx
  __int64 v54; // r8
  const char *v55; // r9
  void **v56; // rax
  unsigned __int64 *v57; // rax
  unsigned __int64 *v58; // rax
  __int64 v59; // r8
  const char *v60; // r9
  _QWORD *v61; // rdi
  __int64 v62; // rcx
  unsigned __int64 *v63; // rax
  __m128i v65; // [rsp+20h] [rbp-59h] BYREF
  __m128i v66; // [rsp+30h] [rbp-49h] BYREF
  char *Src[6]; // [rsp+40h] [rbp-39h] BYREF
  void *v68[2]; // [rsp+70h] [rbp-9h] BYREF
  __m128i si128; // [rsp+80h] [rbp+7h]
  void *v70[2]; // [rsp+90h] [rbp+17h] BYREF
  __m128i v71; // [rsp+A0h] [rbp+27h]

  v65.m128i_i64[0] = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  if ( *(_BYTE *)(a1 + 56) )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"(S:");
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
    v6 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, v5);
    v9.m128i_i64[0] = a1 + 72;
    if ( *(_QWORD *)(a1 + 96) >= 8uLL )
      v9.m128i_i64[0] = *(_QWORD *)v9.m128i_i64[0];
    v9.m128i_i64[1] = *(_QWORD *)(a1 + 88);
    v65 = v9;
    Microsoft::Diagnostics::WideStringStream::AppendString(v6, &v65, v7, v8);
  }
LABEL_10:
  Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"[");
  v12 = *(__int64 **)(a1 + 168);
  while ( v12 != *(__int64 **)(a1 + 176) )
  {
    v13 = v12[2];
    v14 = (__int64)v12;
    if ( (unsigned __int64)v12[3] >= 8 )
      v14 = *v12;
    v65.m128i_i64[0] = v14;
    v65.m128i_i64[1] = v13;
    v66 = v65;
    Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v66, v10, v11);
    if ( v12[4] != -1 )
    {
      v15 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"[");
      v16 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v15, v12[4]);
      Microsoft::Diagnostics::WideStringStream::operator<<(v16, L"]");
    }
    v12 += 5;
    if ( v12 == *(__int64 **)(a1 + 176) )
      break;
    Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L".");
  }
  Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"]");
  v17 = (_QWORD *)(a1 + 104);
  if ( std::operator!=<wchar_t>((char *)(a1 + 104), (char *)word_1802EF930) )
  {
    v18 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"& ");
    v21 = *(_QWORD *)(a1 + 120);
    if ( *(_QWORD *)(a1 + 128) >= 8uLL )
      v17 = (_QWORD *)*v17;
    v65.m128i_i64[0] = (__int64)v17;
    v65.m128i_i64[1] = v21;
    v66 = v65;
    Microsoft::Diagnostics::WideStringStream::AppendString(v18, &v66, v19, v20);
  }
  if ( *(_BYTE *)(a1 + 60) )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v68[0]) = 0;
    Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_DWORD *)(a1 + 64), v68);
    v22 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L" ");
    v25 = v68;
    if ( si128.m128i_i64[1] >= 8uLL )
      v25 = (void **)v68[0];
    v65.m128i_i64[0] = (__int64)v25;
    v65.m128i_i64[1] = si128.m128i_i64[0];
    v66 = v65;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(v22, &v66, v23, v24);
    v27 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L" ");
    v30.m128i_i64[0] = a1 + 136;
    v30.m128i_i64[1] = *(_QWORD *)(a1 + 152);
    if ( *(_QWORD *)(a1 + 160) >= 8uLL )
      v30.m128i_i64[0] = *(_QWORD *)v30.m128i_i64[0];
    v65 = v30;
    v66 = v30;
    v31 = Microsoft::Diagnostics::WideStringStream::AppendString(v27, &v66, v28, v29);
    Microsoft::Diagnostics::WideStringStream::operator<<(v31, L") ");
    std::wstring::_Tidy_deallocate((char **)v68);
  }
  else
  {
    Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L") ");
  }
  v71 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v70[0]) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_QWORD *)(a1 + 192), v70) < 0 )
    std::wstring::assign(v70, word_1802EF930);
  v34 = v70;
  if ( v71.m128i_i64[1] >= 8uLL )
    v34 = (void **)v70[0];
  v65.m128i_i64[0] = (__int64)v34;
  v65.m128i_i64[1] = v71.m128i_i64[0];
  v66 = v65;
  Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v66, v32, v33);
  Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L" ");
  if ( *(_BYTE *)(a1 + 200) )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"(S:");
  }
  else
  {
    v35 = *(_BYTE *)(a1 + 212);
    if ( v35 )
    {
      if ( v35 != 1 )
        goto LABEL_42;
      v36 = L"(D:COUNT(";
    }
    else
    {
      v36 = L"(T:";
    }
    v37 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, v36);
    v40.m128i_i64[0] = a1 + 216;
    v40.m128i_i64[1] = *(_QWORD *)(a1 + 232);
    if ( *(_QWORD *)(a1 + 240) >= 8uLL )
      v40.m128i_i64[0] = *(_QWORD *)v40.m128i_i64[0];
    v65 = v40;
    v66 = v40;
    Microsoft::Diagnostics::WideStringStream::AppendString(v37, &v66, v38, v39);
  }
LABEL_42:
  Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"[");
  v43 = *(__int64 **)(a1 + 312);
  while ( v43 != *(__int64 **)(a1 + 320) )
  {
    v44 = v43[2];
    v45 = (__int64)v43;
    if ( (unsigned __int64)v43[3] >= 8 )
      v45 = *v43;
    v65.m128i_i64[0] = v45;
    v65.m128i_i64[1] = v44;
    v66 = v65;
    Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v66, v41, v42);
    if ( v43[4] != -1 )
    {
      v46 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"[");
      v47 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v46, v43[4]);
      Microsoft::Diagnostics::WideStringStream::operator<<(v47, L"]");
    }
    v43 += 5;
    if ( v43 == *(__int64 **)(a1 + 320) )
      break;
    Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L".");
  }
  Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"]");
  v48 = (_QWORD *)(a1 + 248);
  if ( std::operator!=<wchar_t>((char *)(a1 + 248), (char *)word_1802EF930) )
  {
    v49 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"& ");
    v52 = *(_QWORD *)(a1 + 264);
    if ( *(_QWORD *)(a1 + 272) >= 8uLL )
      v48 = (_QWORD *)*v48;
    v65.m128i_i64[0] = (__int64)v48;
    v65.m128i_i64[1] = v52;
    v66 = v65;
    Microsoft::Diagnostics::WideStringStream::AppendString(v49, &v66, v50, v51);
  }
  if ( *(_BYTE *)(a1 + 204) )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v68[0]) = 0;
    Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_DWORD *)(a1 + 208), v68);
    v53 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L" ");
    v56 = v68;
    if ( si128.m128i_i64[1] >= 8uLL )
      v56 = (void **)v68[0];
    v65.m128i_i64[0] = (__int64)v56;
    v65.m128i_i64[1] = si128.m128i_i64[0];
    v66 = v65;
    v57 = Microsoft::Diagnostics::WideStringStream::AppendString(v53, &v66, v54, v55);
    v58 = Microsoft::Diagnostics::WideStringStream::operator<<(v57, L" ");
    v61 = (_QWORD *)(a1 + 280);
    v62 = v61[2];
    if ( v61[3] >= 8uLL )
      v61 = (_QWORD *)*v61;
    v65.m128i_i64[0] = (__int64)v61;
    v65.m128i_i64[1] = v62;
    v66 = v65;
    v63 = Microsoft::Diagnostics::WideStringStream::AppendString(v58, &v66, v59, v60);
    Microsoft::Diagnostics::WideStringStream::operator<<(v63, L")");
    std::wstring::_Tidy_deallocate((char **)v68);
  }
  else
  {
    Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L")");
  }
  Microsoft::Diagnostics::WideStringStream::str((__int64)Src, a2);
  std::wstring::_Tidy_deallocate((char **)v70);
  std::wstring::_Tidy_deallocate(Src);
  return a2;
}
