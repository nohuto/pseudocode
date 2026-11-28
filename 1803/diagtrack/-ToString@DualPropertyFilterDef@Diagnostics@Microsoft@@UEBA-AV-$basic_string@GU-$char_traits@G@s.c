/*
 * XREFs of ?ToString@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180121100
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180003E0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180041318 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18011E488 (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU-$optional@VComparisonOperator@Fi.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJVMathOperator@Filters@34@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18011E60C (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJVMathOperator@Filters@34@AEAV-$bas.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::DualPropertyFilterDef::ToString(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // r8
  const unsigned __int16 *v5; // rdx
  Microsoft::Diagnostics::WideStringStream *v6; // rcx
  char v7; // al
  const unsigned __int16 *v8; // rbx
  struct Microsoft::Diagnostics::WideStringStream *appended; // rax
  __int64 v10; // rbx
  const unsigned __int16 *v11; // rdx
  Microsoft::Diagnostics::WideStringStream *v12; // rax
  Microsoft::Diagnostics::WideStringStream *v13; // rax
  const unsigned __int16 *v14; // rbx
  Microsoft::Diagnostics::WideStringStream *v15; // rax
  Microsoft::Diagnostics::WideStringStream *v16; // rax
  const unsigned __int16 *v17; // rdx
  Microsoft::Diagnostics::WideStringStream *v18; // rax
  Microsoft::Diagnostics::WideStringStream *v19; // rax
  const unsigned __int16 *v20; // rdx
  Microsoft::Diagnostics::WideStringStream *v21; // rax
  __int64 v22; // r8
  const char *v23; // r9
  const unsigned __int16 *v24; // rdx
  unsigned __int64 v25; // r8
  const unsigned __int16 *v26; // rdx
  Microsoft::Diagnostics::WideStringStream *v27; // rcx
  char v28; // al
  const unsigned __int16 *v29; // rbx
  struct Microsoft::Diagnostics::WideStringStream *v30; // rax
  __int64 v31; // rbx
  const unsigned __int16 *v32; // rdx
  Microsoft::Diagnostics::WideStringStream *v33; // rax
  Microsoft::Diagnostics::WideStringStream *v34; // rax
  const unsigned __int16 *v35; // rbx
  Microsoft::Diagnostics::WideStringStream *v36; // rax
  Microsoft::Diagnostics::WideStringStream *v37; // rax
  const unsigned __int16 *v38; // rdx
  Microsoft::Diagnostics::WideStringStream *v39; // rax
  Microsoft::Diagnostics::WideStringStream *v40; // rax
  const unsigned __int16 *v41; // rdx
  Microsoft::Diagnostics::WideStringStream *v42; // rax
  unsigned __int16 *v44[2]; // [rsp+30h] [rbp-31h] BYREF
  unsigned __int64 v45; // [rsp+40h] [rbp-21h]
  unsigned __int64 v46; // [rsp+48h] [rbp-19h]
  _BYTE v47[48]; // [rsp+50h] [rbp-11h] BYREF
  unsigned __int16 *v48[2]; // [rsp+80h] [rbp+1Fh] BYREF
  unsigned __int64 v49; // [rsp+90h] [rbp+2Fh]
  unsigned __int64 v50; // [rsp+98h] [rbp+37h]

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v47);
  if ( *(_BYTE *)(a1 + 40) )
  {
    v4 = 3LL;
    v5 = L"(S:";
    v6 = (Microsoft::Diagnostics::WideStringStream *)v47;
LABEL_10:
    Microsoft::Diagnostics::WideStringStream::AppendString(v6, v5, v4);
    goto LABEL_11;
  }
  v7 = *(_BYTE *)(a1 + 52);
  if ( !v7 )
  {
    v8 = (const unsigned __int16 *)(a1 + 56);
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                 (Microsoft::Diagnostics::WideStringStream *)v47,
                 L"(T:",
                 3uLL);
    v4 = *(_QWORD *)(a1 + 72);
    if ( *(_QWORD *)(a1 + 80) >= 8uLL )
LABEL_8:
      v8 = *(const unsigned __int16 **)v8;
LABEL_9:
    v6 = appended;
    v5 = v8;
    goto LABEL_10;
  }
  if ( v7 == 1 )
  {
    v8 = (const unsigned __int16 *)(a1 + 56);
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                 (Microsoft::Diagnostics::WideStringStream *)v47,
                 L"(D:COUNT(",
                 9uLL);
    v4 = *(_QWORD *)(a1 + 72);
    if ( *(_QWORD *)(a1 + 80) >= 8uLL )
      goto LABEL_8;
    goto LABEL_9;
  }
LABEL_11:
  Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v47, L"[", 1uLL);
  v10 = *(_QWORD *)(a1 + 152);
  while ( v10 != *(_QWORD *)(a1 + 160) )
  {
    v11 = (const unsigned __int16 *)v10;
    if ( *(_QWORD *)(v10 + 24) >= 8uLL )
      v11 = *(const unsigned __int16 **)v10;
    Microsoft::Diagnostics::WideStringStream::AppendString(
      (Microsoft::Diagnostics::WideStringStream *)v47,
      v11,
      *(_QWORD *)(v10 + 16));
    if ( *(_QWORD *)(v10 + 32) != -1LL )
    {
      v12 = Microsoft::Diagnostics::WideStringStream::AppendString(
              (Microsoft::Diagnostics::WideStringStream *)v47,
              L"[",
              1uLL);
      v13 = Microsoft::Diagnostics::WideStringStream::operator<<(v12, *(_QWORD *)(v10 + 32));
      Microsoft::Diagnostics::WideStringStream::AppendString(v13, L"]", 1uLL);
    }
    v10 += 40LL;
    if ( v10 == *(_QWORD *)(a1 + 160) )
      break;
    Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v47, L".", 1uLL);
  }
  Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v47, L"]", 1uLL);
  v14 = (const unsigned __int16 *)(a1 + 88);
  if ( *(_QWORD *)(a1 + 104) )
  {
    v15 = Microsoft::Diagnostics::WideStringStream::AppendString(
            (Microsoft::Diagnostics::WideStringStream *)v47,
            L"& ",
            2uLL);
    if ( *(_QWORD *)(a1 + 112) >= 8uLL )
      v14 = *(const unsigned __int16 **)v14;
    Microsoft::Diagnostics::WideStringStream::AppendString(v15, v14, *(_QWORD *)(a1 + 104));
  }
  if ( *(_BYTE *)(a1 + 44) )
  {
    v45 = 0LL;
    v46 = 7LL;
    LOWORD(v44[0]) = 0;
    Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_DWORD *)(a1 + 48), (char *)v44);
    v16 = Microsoft::Diagnostics::WideStringStream::AppendString(
            (Microsoft::Diagnostics::WideStringStream *)v47,
            L" ",
            1uLL);
    v17 = (const unsigned __int16 *)v44;
    if ( v46 >= 8 )
      v17 = v44[0];
    v18 = Microsoft::Diagnostics::WideStringStream::AppendString(v16, v17, v45);
    v19 = Microsoft::Diagnostics::WideStringStream::AppendString(v18, L" ", 1uLL);
    v20 = (const unsigned __int16 *)(a1 + 120);
    if ( *(_QWORD *)(a1 + 144) >= 8uLL )
      v20 = *(const unsigned __int16 **)v20;
    v21 = Microsoft::Diagnostics::WideStringStream::AppendString(v19, v20, *(_QWORD *)(a1 + 136));
    Microsoft::Diagnostics::WideStringStream::AppendString(v21, L") ", 2uLL);
    std::wstring::_Tidy_deallocate((__int64)v44);
  }
  else
  {
    Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v47, L") ", 2uLL);
  }
  v49 = 0LL;
  v50 = 7LL;
  LOWORD(v48[0]) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_QWORD *)(a1 + 176), (char *)v48, v22, v23) < 0 )
    std::wstring::assign((char *)v48, &pwsz, 0LL);
  v24 = (const unsigned __int16 *)v48;
  if ( v50 >= 8 )
    v24 = v48[0];
  Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v47, v24, v49);
  Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v47, L" ", 1uLL);
  if ( *(_BYTE *)(a1 + 184) )
  {
    v25 = 3LL;
    v26 = L"(S:";
    v27 = (Microsoft::Diagnostics::WideStringStream *)v47;
LABEL_43:
    Microsoft::Diagnostics::WideStringStream::AppendString(v27, v26, v25);
    goto LABEL_44;
  }
  v28 = *(_BYTE *)(a1 + 196);
  if ( !v28 )
  {
    v29 = (const unsigned __int16 *)(a1 + 200);
    v30 = Microsoft::Diagnostics::WideStringStream::AppendString(
            (Microsoft::Diagnostics::WideStringStream *)v47,
            L"(T:",
            3uLL);
    v25 = *(_QWORD *)(a1 + 216);
    if ( *(_QWORD *)(a1 + 224) >= 8uLL )
LABEL_41:
      v29 = *(const unsigned __int16 **)v29;
LABEL_42:
    v27 = v30;
    v26 = v29;
    goto LABEL_43;
  }
  if ( v28 == 1 )
  {
    v29 = (const unsigned __int16 *)(a1 + 200);
    v30 = Microsoft::Diagnostics::WideStringStream::AppendString(
            (Microsoft::Diagnostics::WideStringStream *)v47,
            L"(D:COUNT(",
            9uLL);
    v25 = *(_QWORD *)(a1 + 216);
    if ( *(_QWORD *)(a1 + 224) >= 8uLL )
      goto LABEL_41;
    goto LABEL_42;
  }
LABEL_44:
  Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v47, L"[", 1uLL);
  v31 = *(_QWORD *)(a1 + 296);
  while ( v31 != *(_QWORD *)(a1 + 304) )
  {
    v32 = (const unsigned __int16 *)v31;
    if ( *(_QWORD *)(v31 + 24) >= 8uLL )
      v32 = *(const unsigned __int16 **)v31;
    Microsoft::Diagnostics::WideStringStream::AppendString(
      (Microsoft::Diagnostics::WideStringStream *)v47,
      v32,
      *(_QWORD *)(v31 + 16));
    if ( *(_QWORD *)(v31 + 32) != -1LL )
    {
      v33 = Microsoft::Diagnostics::WideStringStream::AppendString(
              (Microsoft::Diagnostics::WideStringStream *)v47,
              L"[",
              1uLL);
      v34 = Microsoft::Diagnostics::WideStringStream::operator<<(v33, *(_QWORD *)(v31 + 32));
      Microsoft::Diagnostics::WideStringStream::AppendString(v34, L"]", 1uLL);
    }
    v31 += 40LL;
    if ( v31 == *(_QWORD *)(a1 + 304) )
      break;
    Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v47, L".", 1uLL);
  }
  Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v47, L"]", 1uLL);
  v35 = (const unsigned __int16 *)(a1 + 232);
  if ( *(_QWORD *)(a1 + 248) )
  {
    v36 = Microsoft::Diagnostics::WideStringStream::AppendString(
            (Microsoft::Diagnostics::WideStringStream *)v47,
            L"& ",
            2uLL);
    if ( *(_QWORD *)(a1 + 256) >= 8uLL )
      v35 = *(const unsigned __int16 **)v35;
    Microsoft::Diagnostics::WideStringStream::AppendString(v36, v35, *(_QWORD *)(a1 + 248));
  }
  if ( *(_BYTE *)(a1 + 188) )
  {
    v45 = 0LL;
    v46 = 7LL;
    LOWORD(v44[0]) = 0;
    Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_DWORD *)(a1 + 192), (char *)v44);
    v37 = Microsoft::Diagnostics::WideStringStream::AppendString(
            (Microsoft::Diagnostics::WideStringStream *)v47,
            L" ",
            1uLL);
    v38 = (const unsigned __int16 *)v44;
    if ( v46 >= 8 )
      v38 = v44[0];
    v39 = Microsoft::Diagnostics::WideStringStream::AppendString(v37, v38, v45);
    v40 = Microsoft::Diagnostics::WideStringStream::AppendString(v39, L" ", 1uLL);
    v41 = (const unsigned __int16 *)(a1 + 264);
    if ( *(_QWORD *)(a1 + 288) >= 8uLL )
      v41 = *(const unsigned __int16 **)v41;
    v42 = Microsoft::Diagnostics::WideStringStream::AppendString(v40, v41, *(_QWORD *)(a1 + 280));
    Microsoft::Diagnostics::WideStringStream::AppendString(v42, L")", 1uLL);
    std::wstring::_Tidy_deallocate((__int64)v44);
  }
  else
  {
    Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v47, L")", 1uLL);
  }
  std::wstring::wstring(a2, (__int64)v47);
  std::wstring::_Tidy_deallocate((__int64)v48);
  std::wstring::_Tidy_deallocate((__int64)v47);
  return a2;
}
