/*
 * XREFs of ?ToString@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18016B230
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004CD08 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180052840 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005F584 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801036E0 (-ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV-$basic_string@_WU-$char_t.c)
 *     ?GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAUHKEY__@@_N@Z @ 0x180105BBC (-GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180161C6C (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU-$optional@VComparisonOperator@Fi.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::RegistryKeyFilterDef::ToString(__int64 a1, __int64 a2)
{
  char *StringFromHive; // rax
  __int64 v5; // r8
  const char *v6; // r9
  char *v7; // rcx
  __int64 v8; // rax
  _QWORD *appended; // rax
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v12; // rcx
  __int64 v13; // rax
  __int128 *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  _QWORD *v17; // rax
  __int64 v18; // r8
  const char *v19; // r9
  _QWORD *v20; // rax
  _QWORD *v21; // rax
  __int64 v22; // r8
  const char *v23; // r9
  _QWORD *v24; // rax
  __int64 v25; // r8
  const char *v26; // r9
  char *v27; // rax
  __int64 v28; // r8
  const char *v29; // r9
  char v30; // r10
  _QWORD *v31; // rbx
  _QWORD *v32; // rax
  _QWORD *v33; // rdi
  _QWORD *v34; // rax
  __int128 v36; // [rsp+28h] [rbp-69h] BYREF
  __int128 v37; // [rsp+38h] [rbp-59h] BYREF
  __int64 v38; // [rsp+48h] [rbp-49h]
  __int128 v39; // [rsp+58h] [rbp-39h] BYREF
  __m128i si128; // [rsp+68h] [rbp-29h]
  char v41[16]; // [rsp+78h] [rbp-19h] BYREF
  __m128i v42; // [rsp+88h] [rbp-9h]
  _QWORD Src[6]; // [rsp+98h] [rbp+7h] BYREF

  v38 = -2LL;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  StringFromHive = Microsoft::Diagnostics::Utils::Xml::GetStringFromHive((char *)&v39, *(_QWORD *)(a1 + 56), 0);
  v7 = StringFromHive;
  if ( *((_QWORD *)StringFromHive + 3) >= 8uLL )
    v7 = *(char **)StringFromHive;
  v8 = *((_QWORD *)StringFromHive + 2);
  *(_QWORD *)&v37 = v7;
  *((_QWORD *)&v37 + 1) = v8;
  v36 = v37;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v36, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"\\");
  std::wstring::_Tidy_deallocate((__int64)&v39);
  v12 = a1 + 64;
  if ( *(_QWORD *)(a1 + 88) >= 8uLL )
    v12 = *(_QWORD *)(a1 + 64);
  v13 = *(_QWORD *)(a1 + 80);
  *(_QWORD *)&v37 = v12;
  *((_QWORD *)&v37 + 1) = v13;
  v36 = v37;
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v36, v10, v11);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L" ");
  if ( *(_QWORD *)(a1 + 112) )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v39) = 0;
    Microsoft::Diagnostics::Utils::Xml::ConvertRegistryTypeToString(*(_DWORD *)(a1 + 128), (char *)&v39);
    v14 = &v39;
    if ( si128.m128i_i64[1] >= 8uLL )
      v14 = (__int128 *)v39;
    *(_QWORD *)&v36 = v14;
    *((_QWORD *)&v36 + 1) = si128.m128i_i64[0];
    v15 = a1 + 96;
    if ( *(_QWORD *)(a1 + 120) >= 8uLL )
      v15 = *(_QWORD *)(a1 + 96);
    v16 = *(_QWORD *)(a1 + 112);
    *(_QWORD *)&v37 = v15;
    *((_QWORD *)&v37 + 1) = v16;
    v17 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"[");
    v20 = Microsoft::Diagnostics::WideStringStream::AppendString(v17, (__int64)&v37, v18, v19);
    v21 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v20, (__int64)L" : ");
    v24 = Microsoft::Diagnostics::WideStringStream::AppendString(v21, (__int64)&v36, v22, v23);
    Microsoft::Diagnostics::WideStringStream::operator<<(v24, (__int64)L"] ");
    std::wstring::_Tidy_deallocate((__int64)&v39);
  }
  if ( *(_BYTE *)(a1 + 160) )
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, 1u);
  v42 = _mm_load_si128((const __m128i *)&_xmm);
  *(_WORD *)v41 = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_QWORD *)(a1 + 132), v41) < 0 )
    std::wstring::operator=(v41, qword_180345E00);
  v27 = v41;
  if ( v42.m128i_i64[1] >= 8uLL )
    v27 = *(char **)v41;
  *(_QWORD *)&v36 = v27;
  *((_QWORD *)&v36 + 1) = v42.m128i_i64[0];
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v36, v25, v26);
  if ( *(_BYTE *)(a1 + 132) && (unsigned int)(*(_DWORD *)(a1 + 136) - 10) > 1 )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L" ");
    v30 = 1;
    v31 = *(_QWORD **)(a1 + 144);
    v32 = (_QWORD *)*v31;
    *(_QWORD *)&v37 = *v31;
    while ( v32 != v31 )
    {
      v33 = v32 + 4;
      if ( !v30 )
        Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L", ");
      v34 = v33;
      if ( v33[3] >= 8uLL )
        v34 = (_QWORD *)*v33;
      *(_QWORD *)&v36 = v34;
      *((_QWORD *)&v36 + 1) = v33[2];
      v39 = v36;
      Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v39, v28, v29);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++((__int64 *)&v37);
      v32 = (_QWORD *)v37;
    }
  }
  std::wstring::wstring(a2);
  std::wstring::_Tidy_deallocate((__int64)v41);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return a2;
}
