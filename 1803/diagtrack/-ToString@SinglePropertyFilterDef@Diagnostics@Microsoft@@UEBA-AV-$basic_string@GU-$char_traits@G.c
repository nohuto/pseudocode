/*
 * XREFs of ?ToString@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180128C30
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

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::SinglePropertyFilterDef::ToString(__int64 a1, __int64 a2)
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
  char v25; // al
  _QWORD *v26; // r14
  _QWORD *i; // rbx
  const unsigned __int16 *v28; // rdi
  _BYTE v30[48]; // [rsp+30h] [rbp-31h] BYREF
  unsigned __int16 *v31[2]; // [rsp+60h] [rbp-1h] BYREF
  unsigned __int64 v32; // [rsp+70h] [rbp+Fh]
  unsigned __int64 v33; // [rsp+78h] [rbp+17h]
  unsigned __int16 *v34[2]; // [rsp+80h] [rbp+1Fh] BYREF
  unsigned __int64 v35; // [rsp+90h] [rbp+2Fh]
  unsigned __int64 v36; // [rsp+98h] [rbp+37h]

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v30);
  if ( *(_BYTE *)(a1 + 40) )
  {
    v4 = 3LL;
    v5 = L"(S:";
    v6 = (Microsoft::Diagnostics::WideStringStream *)v30;
LABEL_10:
    Microsoft::Diagnostics::WideStringStream::AppendString(v6, v5, v4);
    goto LABEL_11;
  }
  v7 = *(_BYTE *)(a1 + 62);
  if ( !v7 )
  {
    v8 = (const unsigned __int16 *)(a1 + 64);
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                 (Microsoft::Diagnostics::WideStringStream *)v30,
                 L"(T:",
                 3uLL);
    v4 = *(_QWORD *)(a1 + 80);
    if ( *(_QWORD *)(a1 + 88) >= 8uLL )
LABEL_8:
      v8 = *(const unsigned __int16 **)v8;
LABEL_9:
    v6 = appended;
    v5 = v8;
    goto LABEL_10;
  }
  if ( v7 == 1 )
  {
    v8 = (const unsigned __int16 *)(a1 + 64);
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                 (Microsoft::Diagnostics::WideStringStream *)v30,
                 L"(D:COUNT(",
                 9uLL);
    v4 = *(_QWORD *)(a1 + 80);
    if ( *(_QWORD *)(a1 + 88) >= 8uLL )
      goto LABEL_8;
    goto LABEL_9;
  }
LABEL_11:
  Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v30, L"[", 1uLL);
  v10 = *(_QWORD *)(a1 + 160);
  while ( v10 != *(_QWORD *)(a1 + 168) )
  {
    v11 = (const unsigned __int16 *)v10;
    if ( *(_QWORD *)(v10 + 24) >= 8uLL )
      v11 = *(const unsigned __int16 **)v10;
    Microsoft::Diagnostics::WideStringStream::AppendString(
      (Microsoft::Diagnostics::WideStringStream *)v30,
      v11,
      *(_QWORD *)(v10 + 16));
    if ( *(_QWORD *)(v10 + 32) != -1LL )
    {
      v12 = Microsoft::Diagnostics::WideStringStream::AppendString(
              (Microsoft::Diagnostics::WideStringStream *)v30,
              L"[",
              1uLL);
      v13 = Microsoft::Diagnostics::WideStringStream::operator<<(v12, *(_QWORD *)(v10 + 32));
      Microsoft::Diagnostics::WideStringStream::AppendString(v13, L"]", 1uLL);
    }
    v10 += 40LL;
    if ( v10 == *(_QWORD *)(a1 + 168) )
      break;
    Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v30, L".", 1uLL);
  }
  Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v30, L"]", 1uLL);
  v14 = (const unsigned __int16 *)(a1 + 96);
  if ( *(_QWORD *)(a1 + 112) )
  {
    v15 = Microsoft::Diagnostics::WideStringStream::AppendString(
            (Microsoft::Diagnostics::WideStringStream *)v30,
            L"& ",
            2uLL);
    if ( *(_QWORD *)(a1 + 120) >= 8uLL )
      v14 = *(const unsigned __int16 **)v14;
    Microsoft::Diagnostics::WideStringStream::AppendString(v15, v14, *(_QWORD *)(a1 + 112));
  }
  if ( *(_BYTE *)(a1 + 44) )
  {
    v35 = 0LL;
    v36 = 7LL;
    LOWORD(v34[0]) = 0;
    Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_DWORD *)(a1 + 48), (char *)v34);
    v16 = Microsoft::Diagnostics::WideStringStream::AppendString(
            (Microsoft::Diagnostics::WideStringStream *)v30,
            L" ",
            1uLL);
    v17 = (const unsigned __int16 *)v34;
    if ( v36 >= 8 )
      v17 = v34[0];
    v18 = Microsoft::Diagnostics::WideStringStream::AppendString(v16, v17, v35);
    v19 = Microsoft::Diagnostics::WideStringStream::AppendString(v18, L" ", 1uLL);
    v20 = (const unsigned __int16 *)(a1 + 128);
    if ( *(_QWORD *)(a1 + 152) >= 8uLL )
      v20 = *(const unsigned __int16 **)v20;
    v21 = Microsoft::Diagnostics::WideStringStream::AppendString(v19, v20, *(_QWORD *)(a1 + 144));
    Microsoft::Diagnostics::WideStringStream::AppendString(v21, L") ", 2uLL);
    std::wstring::_Tidy_deallocate((__int64)v34);
  }
  else
  {
    Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v30, L") ", 2uLL);
  }
  v32 = 0LL;
  v33 = 7LL;
  LOWORD(v31[0]) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_QWORD *)(a1 + 52), (char *)v31, v22, v23) < 0 )
    std::wstring::assign((char *)v31, &pwsz, 0LL);
  v24 = (const unsigned __int16 *)v31;
  if ( v33 >= 8 )
    v24 = v31[0];
  Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v30, v24, v32);
  Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v30, L" ", 1uLL);
  v25 = 1;
  v26 = *(_QWORD **)(a1 + 192);
  for ( i = (_QWORD *)*v26; i != v26; i = (_QWORD *)*i )
  {
    v28 = (const unsigned __int16 *)(i + 2);
    if ( !v25 )
      Microsoft::Diagnostics::WideStringStream::AppendString(
        (Microsoft::Diagnostics::WideStringStream *)v30,
        L", ",
        2uLL);
    if ( i[5] >= 8uLL )
      v28 = *(const unsigned __int16 **)v28;
    Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v30, v28, i[4]);
    v25 = 0;
  }
  std::wstring::wstring(a2, (__int64)v30);
  std::wstring::_Tidy_deallocate((__int64)v31);
  std::wstring::_Tidy_deallocate((__int64)v30);
  return a2;
}
