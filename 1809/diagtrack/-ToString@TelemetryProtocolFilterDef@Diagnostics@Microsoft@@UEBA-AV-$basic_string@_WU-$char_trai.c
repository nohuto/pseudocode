/*
 * XREFs of ?ToString@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801707C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004CD08 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180161C6C (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU-$optional@VComparisonOperator@Fi.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::TelemetryProtocolFilterDef::ToString(__int64 *a1, __int64 a2)
{
  __int64 v4; // r8
  const char *v5; // r9
  char v6; // r14
  __int64 *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // r8
  const char *v10; // r9
  __int64 *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r8
  const char *v14; // r9
  char *v15; // rax
  __int64 v16; // r8
  const char *v17; // r9
  _QWORD *v18; // rbx
  _QWORD *v19; // rax
  _QWORD *v20; // rsi
  _QWORD *v21; // rax
  __int128 v23; // [rsp+28h] [rbp-69h] BYREF
  __int128 v24; // [rsp+38h] [rbp-59h] BYREF
  int v25; // [rsp+48h] [rbp-49h]
  __int64 v26; // [rsp+50h] [rbp-41h]
  __int64 v27; // [rsp+58h] [rbp-39h]
  __int128 v28; // [rsp+68h] [rbp-29h] BYREF
  char v29[16]; // [rsp+78h] [rbp-19h] BYREF
  __m128i si128; // [rsp+88h] [rbp-9h]
  _QWORD Src[6]; // [rsp+98h] [rbp+7h] BYREF

  v26 = -2LL;
  v27 = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  v6 = 1;
  v25 = 1;
  v7 = a1 + 9;
  if ( (unsigned __int64)a1[12] >= 8 )
    v7 = (__int64 *)a1[9];
  v8 = a1[11];
  *(_QWORD *)&v23 = v7;
  *((_QWORD *)&v23 + 1) = v8;
  v24 = v23;
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v24, v4, v5);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"[");
  v11 = a1 + 13;
  if ( (unsigned __int64)a1[16] >= 8 )
    v11 = (__int64 *)a1[13];
  v12 = a1[15];
  *(_QWORD *)&v23 = v11;
  *((_QWORD *)&v23 + 1) = v12;
  v24 = v23;
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v24, v9, v10);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"] ");
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(_WORD *)v29 = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(a1[7], v29) < 0 )
    std::wstring::assign(v29, &pwsz, 0LL);
  v15 = v29;
  if ( si128.m128i_i64[1] >= 8uLL )
    v15 = *(char **)v29;
  *(_QWORD *)&v23 = v15;
  *((_QWORD *)&v23 + 1) = si128.m128i_i64[0];
  v24 = v23;
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v24, v13, v14);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L" ");
  v18 = (_QWORD *)a1[17];
  v19 = (_QWORD *)*v18;
  *(_QWORD *)&v23 = *v18;
  while ( v19 != v18 )
  {
    v20 = v19 + 4;
    if ( !v6 )
      Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L", ");
    v21 = v20;
    if ( v20[3] >= 8uLL )
      v21 = (_QWORD *)*v20;
    *(_QWORD *)&v24 = v21;
    *((_QWORD *)&v24 + 1) = v20[2];
    v28 = v24;
    Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v28, v16, v17);
    v6 = 0;
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++((__int64 *)&v23);
    v19 = (_QWORD *)v23;
  }
  std::wstring::operator=((_OWORD *)a2, (__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v29);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return a2;
}
