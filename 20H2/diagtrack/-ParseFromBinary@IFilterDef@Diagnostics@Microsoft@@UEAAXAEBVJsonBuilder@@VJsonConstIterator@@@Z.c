/*
 * XREFs of ?ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180079BF0
 * Callers:
 *     ?ParseFromBinary@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180078310 (-ParseFromBinary@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180079010 (-ParseFromBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIt.c)
 *     ?ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18007A2D0 (-ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConst.c)
 *     ?ParseFromBinary@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800C93D0 (-ParseFromBinary@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonCo.c)
 *     ?ParseFromBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800CB2E0 (-ParseFromBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterat.c)
 *     ?ParseFromBinary@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180204C10 (-ParseFromBinary@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstI.c)
 *     ?ParseFromBinary@ScriptFilter@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180206C40 (-ParseFromBinary@ScriptFilter@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800742EC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_from_value_loop@FilterType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x18007A148 (-_from_value_loop@FilterType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@G_K@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x1800C9B14 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x180127EA8 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _o___std_exception_copy_0 @ 0x180155B06 (_o___std_exception_copy_0.c)
 *     _CxxThrowException_0 @ 0x180155CC4 (_CxxThrowException_0.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXXZ @ 0x180162FA8 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXXZ.c)
 *     memcpy_0 @ 0x1802A89A7 (memcpy_0.c)
 *     memmove_0 @ 0x1802A89B3 (memmove_0.c)
 */

void __fastcall Microsoft::Diagnostics::IFilterDef::ParseFromBinary(__int64 a1, __int64 *a2, __m128i *a3)
{
  __m128i *v3; // r15
  __int64 v6; // rcx
  int v7; // esi
  __int64 v8; // rax
  unsigned int i; // edx
  int v10; // r14d
  int v11; // r11d
  __int64 v12; // r8
  __int64 v13; // rax
  char *v14; // rdi
  unsigned __int16 v15; // bx
  __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  unsigned __int64 Unchecked; // rax
  __int64 *v19; // r9
  __m128i v20; // xmm0
  __int64 v21; // r14
  __int64 v22; // rcx
  int v23; // r15d
  __int64 v24; // rax
  __int64 j; // rdx
  char v26; // di
  int v27; // r11d
  _WORD *v28; // r8
  __int64 v29; // r8
  int v30; // eax
  __int64 v31; // rcx
  __int128 v32; // xmm0
  unsigned __int64 v33; // rsi
  __int128 v34; // xmm1
  char *v35; // rdi
  const struct std::nothrow_t *v36; // rdx
  char *v37; // rax
  double v38; // xmm0_8
  unsigned __int64 v39; // rcx
  unsigned __int64 v40; // rbx
  unsigned __int64 v41; // rax
  unsigned __int64 v42; // rbx
  size_t v43; // rcx
  char *v44; // rax
  size_t v45; // rbx
  char v46; // [rsp+20h] [rbp-60h]
  __int16 v47; // [rsp+22h] [rbp-5Eh]
  __m128i v48; // [rsp+30h] [rbp-50h] BYREF
  char v49[16]; // [rsp+40h] [rbp-40h] BYREF
  __m256i pExceptionObject; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v3 = a3;
  v48 = *a3;
  if ( (__int64 *)v48.m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_28;
  v6 = *a2;
  if ( *(_BYTE *)(*a2 + 4LL * v48.m128i_u32[2] + 7) < 0xFEu )
    goto LABEL_28;
  v7 = *(_DWORD *)(v6 + 4LL * v48.m128i_u32[2] + 8);
  v8 = v48.m128i_i32[2] + ((2 * (*(_DWORD *)(v6 + 4LL * v48.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v8 == v7 )
    goto LABEL_28;
  for ( i = *(_DWORD *)(v6 + 4 * v8); ; i = *(_DWORD *)(v6 + 4LL * i) )
  {
    v10 = *(unsigned __int8 *)(v6 + 4LL * i + 7);
    if ( (_BYTE)v10 != 0xFD )
    {
      v11 = *(_DWORD *)(v6 + 4LL * i + 4);
      v12 = v6 + 12 + 4LL * i;
      v13 = v11 & 0xFFFFFF;
      if ( v13 == 2 )
        break;
    }
LABEL_14:
    if ( i == v7 )
      goto LABEL_28;
  }
  v14 = (char *)L"ty" - v12;
  while ( 1 )
  {
    v15 = *(_WORD *)&v14[v12];
    if ( *(_WORD *)v12 < v15 || *(_WORD *)v12 > v15 )
      goto LABEL_14;
    if ( v13 == 1 )
      break;
    --v13;
    v12 += 2LL;
  }
  if ( !i )
  {
LABEL_28:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      794LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL);
    __debugbreak();
  }
  v16 = *a2 + 4LL * i;
  if ( v10 == 246 )
  {
    v17 = (2 * (unsigned __int64)(v11 & 0xFFFFFF) + 15) >> 2;
    switch ( *(_DWORD *)(v16 + 8) )
    {
      case 1:
        Unchecked = *(unsigned __int8 *)(v16 + 4 * v17);
        break;
      case 2:
        Unchecked = *(unsigned __int16 *)(v16 + 4 * v17);
        break;
      case 4:
        Unchecked = *(unsigned int *)(v16 + 4 * v17);
        break;
      case 8:
        Unchecked = *(_QWORD *)(v16 + 4 * v17);
        break;
      default:
        Unchecked = 0LL;
        break;
    }
    goto LABEL_22;
  }
  v30 = v10 - 247;
  if ( v10 != 247 )
    goto LABEL_59;
  Unchecked = JsonImplementType<__int64>::GetUnchecked(v16);
  if ( Unchecked >= 0x8000000000000000uLL )
  {
LABEL_23:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      802LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL);
    __debugbreak();
  }
  while ( 1 )
  {
LABEL_22:
    if ( Unchecked >= 0x10000 )
      goto LABEL_23;
    v48 = *(__m128i *)Microsoft::Diagnostics::FilterType::_from_value_loop(v49, (unsigned __int16)Unchecked, 0LL);
    if ( (unsigned __int8)_mm_cvtsi128_si32(v48) )
    {
      v46 = 1;
      v47 = word_1802EAED0[v48.m128i_i64[1]];
    }
    else
    {
      v46 = 0;
      v47 = 0;
    }
    if ( !v46 )
    {
      v48.m128i_i8[8] = 1;
      pExceptionObject.m256i_i64[0] = (__int64)&std::exception::`vftable';
      v48.m128i_i64[0] = (__int64)"FilterType::_from_integral: invalid argument";
      *(_OWORD *)&pExceptionObject.m256i_u64[1] = 0LL;
      o___std_exception_copy_0(&v48, &pExceptionObject.m256i_u64[1]);
      pExceptionObject.m256i_i64[0] = (__int64)&std::logic_error::`vftable';
      throw (std::runtime_error *)&pExceptionObject;
    }
    v20 = *v3;
    v21 = a1 + 24;
    *(_WORD *)(a1 + 16) = v47;
    v48 = v20;
    if ( (__int64 *)v20.m128i_i64[0] != v19 )
      __int2c();
    if ( !*((_DWORD *)v19 + 2) )
      goto LABEL_47;
    v22 = *v19;
    if ( *(_BYTE *)(*v19 + 4LL * v48.m128i_u32[2] + 7) < 0xFEu )
      goto LABEL_47;
    v23 = *(_DWORD *)(v22 + 4LL * v48.m128i_u32[2] + 8);
    v24 = v48.m128i_i32[2] + ((2 * (*(_DWORD *)(v22 + 4LL * v48.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
    if ( (_DWORD)v24 == v23 )
      goto LABEL_47;
    for ( j = *(unsigned int *)(v22 + 4 * v24); ; j = *(unsigned int *)(v22 + 4LL * (unsigned int)j) )
    {
      v26 = *(_BYTE *)(v22 + 4LL * (unsigned int)j + 7);
      if ( v26 != -3 )
      {
        v27 = *(_DWORD *)(v22 + 4LL * (unsigned int)j + 4);
        v28 = (_WORD *)(v22 + 12 + 4LL * (unsigned int)j);
        if ( (v27 & 0xFFFFFF) == 1LL && *v28 >= aN[0] && *v28 <= aN[0] )
          break;
      }
      if ( (_DWORD)j == v23 )
        goto LABEL_47;
    }
    if ( !(_DWORD)j )
    {
LABEL_47:
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        765LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52501LL);
      __debugbreak();
    }
    v29 = *v19 + 4LL * (unsigned int)j;
    if ( v26 != -11 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        775LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL);
      __debugbreak();
    }
    a1 = 7LL;
    v40 = (unsigned __int64)*(unsigned int *)(v29 + 8) >> 1;
    pExceptionObject.m256i_i64[3] = 7LL;
    pExceptionObject.m256i_i16[0] = 0;
    v41 = (2 * (unsigned __int64)(v27 & 0xFFFFFF) + 15) >> 2;
    v3 = (__m128i *)(v29 + 4 * v41);
    if ( v40 > 7 )
    {
      if ( v40 > 0x7FFFFFFFFFFFFFFELL )
        std::string::_Xlen((unsigned int)j, j, v29, v19);
      v33 = v40 | 7;
      if ( (v40 | 7) < 0xA )
        v33 = 10LL;
      v43 = 2 * (v33 + 1);
      if ( v33 + 1 > 0x7FFFFFFFFFFFFFFFLL )
        v43 = -1LL;
      v44 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v43);
      pExceptionObject.m256i_i64[2] = v40;
      v45 = 2 * v40;
      pExceptionObject.m256i_i64[3] = v33;
      v35 = v44;
      memcpy_0(v44, v3, v45);
      *(_WORD *)&v35[v45] = 0;
      pExceptionObject.m256i_i64[0] = (__int64)v35;
    }
    else
    {
      pExceptionObject.m256i_i64[2] = v40;
      v42 = v40;
      memmove_0(&pExceptionObject, (const void *)(v29 + 4 * v41), v42 * 2);
      pExceptionObject.m256i_i16[v42] = 0;
      v33 = pExceptionObject.m256i_u64[3];
      v35 = (char *)pExceptionObject.m256i_i64[0];
    }
    if ( (__m256i *)v21 != &pExceptionObject )
    {
      std::wstring::_Tidy_deallocate((char **)v21);
      v32 = *(_OWORD *)pExceptionObject.m256i_i8;
      pExceptionObject.m256i_i16[0] = 0;
      v33 = 7LL;
      v34 = *(_OWORD *)&pExceptionObject.m256i_u64[2];
      v35 = (char *)pExceptionObject.m256i_i64[0];
      *(_OWORD *)v21 = v32;
      *(_OWORD *)(v21 + 16) = v34;
    }
    if ( v33 < 8 )
      return;
    v36 = (const struct std::nothrow_t *)(2 * v33 + 2);
    v37 = v35;
    if ( (unsigned __int64)v36 < 0x1000 )
      break;
    v35 = (char *)*((_QWORD *)v35 - 1);
    v36 = (const struct std::nothrow_t *)(2 * v33 + 41);
    if ( (unsigned __int64)(v37 - v35 - 8) <= 0x1F )
      break;
    v30 = _o__invalid_parameter_noinfo_noreturn(v31, v36);
    __debugbreak();
LABEL_59:
    if ( v30 != 1 )
      goto LABEL_23;
    v38 = JsonImplementType<double>::GetUnchecked(v16);
    if ( v38 < *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart
      || v38 >= 1.844674407370955e19 )
    {
      goto LABEL_23;
    }
    v39 = 0LL;
    if ( v38 >= 9.223372036854776e18 )
    {
      v38 = v38 - 9.223372036854776e18;
      if ( v38 < 9.223372036854776e18 )
        v39 = 0x8000000000000000uLL;
    }
    Unchecked = v39 + (unsigned int)(int)v38;
  }
  operator delete(v35, v36);
}
