/*
 * XREFs of ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180100520
 * Callers:
 *     ??$UIntTCompareFields@K@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J0012@Z @ 0x180100120 (--$UIntTCompareFields@K@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 *     ?ReceiveSetting@OsEvents@Diagnostics@Microsoft@@EEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x180100220 (-ReceiveSetting@OsEvents@Diagnostics@Microsoft@@EEAA_NV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?ReceiveSetting@EventBlockCache@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x18019EBA0 (-ReceiveSetting@EventBlockCache@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180154C14 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXXZ @ 0x180162FA8 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXXZ.c)
 *     memcpy_0 @ 0x1802A89A7 (memcpy_0.c)
 *     memmove_0 @ 0x1802A89B3 (memmove_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(
        __m128i *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __m128i v4; // xmm0
  unsigned __int64 v5; // xmm0_8
  void *i; // rdi
  size_t v7; // rcx
  void *v8; // rax
  const struct std::nothrow_t *v9; // rdx
  void *v10; // rcx
  void **v11; // rcx
  unsigned int v12; // ebx
  __int64 v13; // rbx
  size_t v14; // rdx
  const void *Src; // [rsp+20h] [rbp-40h]
  void *v17[2]; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v18; // [rsp+40h] [rbp-20h]
  unsigned __int64 v19; // [rsp+48h] [rbp-18h]

  v4 = *a1;
  v19 = 7LL;
  LOWORD(v17[0]) = 0;
  Src = (const void *)v4.m128i_i64[0];
  v5 = _mm_srli_si128(v4, 8).m128i_u64[0];
  if ( v5 > 7 )
    goto LABEL_14;
  v18 = v5;
  memmove_0(v17, Src, 2 * v5);
  *((_WORD *)v17 + v5) = 0;
  for ( i = v17[0]; ; v17[0] = i )
  {
    v11 = v17;
    if ( v19 >= 8 )
      v11 = (void **)i;
    v12 = _o__wcstoui64(v11, 0LL, 0LL);
    if ( v19 < 8 )
      break;
    v10 = v17[0];
    v9 = (const struct std::nothrow_t *)(2 * v19 + 2);
    if ( (unsigned __int64)v9 < 0x1000
      || (v10 = (void *)*((_QWORD *)v17[0] - 1),
          v9 = (const struct std::nothrow_t *)(2 * v19 + 41),
          (unsigned __int64)((char *)v17[0] - (char *)v10 - 8) <= 0x1F) )
    {
      operator delete(v10, v9);
      return v12;
    }
    while ( 1 )
    {
      _o__invalid_parameter_noinfo_noreturn(v10, v9);
      __debugbreak();
LABEL_14:
      v13 = 0x7FFFFFFFFFFFFFFELL;
      if ( v5 > 0x7FFFFFFFFFFFFFFELL )
        std::string::_Xlen(a1, a2, a3, a4);
      if ( (v5 | 7) <= 0x7FFFFFFFFFFFFFFELL )
      {
        v13 = v5 | 7;
        if ( (v5 | 7) < 0xA )
          v13 = 10LL;
      }
      v14 = 2 * (v13 + 1);
      if ( (unsigned __int64)(v13 + 1) > 0x7FFFFFFFFFFFFFFFLL )
        v14 = -1LL;
      if ( v14 < 0x1000 )
        break;
      v7 = v14 + 39;
      if ( v14 + 39 < v14 )
        v7 = -1LL;
      v8 = operator new(v7);
      if ( v8 )
      {
        i = (void *)(((unsigned __int64)v8 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
        *((_QWORD *)i - 1) = v8;
        goto LABEL_7;
      }
    }
    if ( v14 )
      i = operator new(v14);
    else
      i = 0LL;
LABEL_7:
    v19 = v13;
    v18 = v5;
    memcpy_0(i, Src, 2 * v5);
    *((_WORD *)i + v5) = 0;
  }
  return v12;
}
