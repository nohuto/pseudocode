/*
 * XREFs of ?ToString@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18016EB70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800200D4 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C4A8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004C804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x18004C8DC (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004CB38 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005A340 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801671A0 (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU-$optional@VComparisonOperator@Fi.c)
 */

// Hidden C++ exception states: #wind=3
_OWORD *__fastcall Microsoft::Diagnostics::FileInfoFilterDef::ToString(__int64 a1, _OWORD *a2)
{
  __int64 v4; // r8
  const char *v5; // r9
  __int64 v6; // rcx
  __int64 v7; // rax
  char v8; // si
  __int64 v9; // r8
  const char *v10; // r9
  __int128 *v11; // rax
  __int64 v12; // r8
  const char *v13; // r9
  char *v14; // rax
  __int64 v15; // r8
  const char *v16; // r9
  _QWORD *v17; // rbx
  _QWORD *v18; // rax
  _QWORD *v19; // r14
  _QWORD *v20; // rax
  __int128 v22; // [rsp+28h] [rbp-79h] BYREF
  __int128 v23; // [rsp+38h] [rbp-69h] BYREF
  __int64 v24; // [rsp+48h] [rbp-59h]
  __int128 v25; // [rsp+58h] [rbp-49h] BYREF
  __m128i si128; // [rsp+68h] [rbp-39h]
  __int128 Src; // [rsp+78h] [rbp-29h] BYREF
  __m128i v28; // [rsp+88h] [rbp-19h]
  char v29[16]; // [rsp+A8h] [rbp+7h] BYREF
  __m128i v30; // [rsp+B8h] [rbp+17h]

  v24 = -2LL;
  *(_QWORD *)&v22 = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  v6 = a1 + 56;
  if ( *(_QWORD *)(a1 + 80) >= 8uLL )
    v6 = *(_QWORD *)(a1 + 56);
  v7 = *(_QWORD *)(a1 + 72);
  *(_QWORD *)&v22 = v6;
  *((_QWORD *)&v22 + 1) = v7;
  v23 = v22;
  Microsoft::Diagnostics::WideStringStream::AppendString(&Src, (__int64)&v23, v4, v5);
  v8 = 1;
  if ( *(_BYTE *)(a1 + 112) && (unsigned int)(*(_DWORD *)(a1 + 116) - 10) > 1 )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L"[");
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v25) = 0;
    (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)a1 + 96LL))(a1, *(_QWORD *)(a1 + 104), &v25);
    v11 = &v25;
    if ( si128.m128i_i64[1] >= 8uLL )
      v11 = (__int128 *)v25;
    *(_QWORD *)&v22 = v11;
    *((_QWORD *)&v22 + 1) = si128.m128i_i64[0];
    v23 = v22;
    Microsoft::Diagnostics::WideStringStream::AppendString(&Src, (__int64)&v23, v9, v10);
    Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L"] ");
    std::wstring::_Tidy_deallocate((__int64)&v25);
  }
  if ( *(_BYTE *)(a1 + 120) )
    Microsoft::Diagnostics::WideStringStream::operator<<(&Src, 1u);
  v30 = _mm_load_si128((const __m128i *)&_xmm);
  *(_WORD *)v29 = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_QWORD *)(a1 + 112), v29) < 0 )
    std::wstring::operator=(v29, qword_180387470);
  v14 = v29;
  if ( v30.m128i_i64[1] >= 8uLL )
    v14 = *(char **)v29;
  *(_QWORD *)&v22 = v14;
  *((_QWORD *)&v22 + 1) = v30.m128i_i64[0];
  v23 = v22;
  Microsoft::Diagnostics::WideStringStream::AppendString(&Src, (__int64)&v23, v12, v13);
  if ( *(_BYTE *)(a1 + 112) && (unsigned int)(*(_DWORD *)(a1 + 116) - 10) > 1 )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L" ");
    v17 = *(_QWORD **)(a1 + 88);
    v18 = (_QWORD *)*v17;
    *(_QWORD *)&v22 = *v17;
    while ( v18 != v17 )
    {
      v19 = v18 + 4;
      if ( !v8 )
        Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L", ");
      v20 = v19;
      if ( v19[3] >= 8uLL )
        v20 = (_QWORD *)*v19;
      *(_QWORD *)&v23 = v20;
      *((_QWORD *)&v23 + 1) = v19[2];
      v25 = v23;
      Microsoft::Diagnostics::WideStringStream::AppendString(&Src, (__int64)&v25, v15, v16);
      v8 = 0;
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++((__int64 *)&v22);
      v18 = (_QWORD *)v22;
    }
  }
  *a2 = Src;
  a2[1] = v28;
  v28 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::_Tidy_deallocate((__int64)v29);
  std::wstring::_Tidy_deallocate((__int64)&Src);
  return a2;
}
