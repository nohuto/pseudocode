/*
 * XREFs of ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18010ED40
 * Callers:
 *     ??$UIntTCompareFields@K@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J0012@Z @ 0x18010E940 (--$UIntTCompareFields@K@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 *     ?ReceiveSetting@OsEvents@Diagnostics@Microsoft@@EEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x18010EA40 (-ReceiveSetting@OsEvents@Diagnostics@Microsoft@@EEAA_NV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?ReceiveSetting@EventBlockCache@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1801A0BC0 (-ReceiveSetting@EventBlockCache@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18015D514 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXXZ @ 0x18016BCD8 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXXZ.c)
 *     memcpy_0 @ 0x1802A7517 (memcpy_0.c)
 *     memmove_0 @ 0x1802A7523 (memmove_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(__m128i *a1)
{
  __m128i v1; // xmm0
  unsigned __int64 v2; // xmm0_8
  void *i; // rdi
  size_t v4; // rcx
  void *v5; // rax
  const struct std::nothrow_t *v6; // rdx
  void *v7; // rcx
  void **v8; // rcx
  unsigned int v9; // ebx
  __int64 v10; // rbx
  size_t v11; // rdx
  const void *Src; // [rsp+20h] [rbp-40h]
  void *v14[2]; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v15; // [rsp+40h] [rbp-20h]
  unsigned __int64 v16; // [rsp+48h] [rbp-18h]

  v1 = *a1;
  v16 = 7LL;
  LOWORD(v14[0]) = 0;
  Src = (const void *)v1.m128i_i64[0];
  v2 = _mm_srli_si128(v1, 8).m128i_u64[0];
  if ( v2 > 7 )
    goto LABEL_14;
  v15 = v2;
  memmove_0(v14, Src, 2 * v2);
  *((_WORD *)v14 + v2) = 0;
  for ( i = v14[0]; ; v14[0] = i )
  {
    v8 = v14;
    if ( v16 >= 8 )
      v8 = (void **)i;
    v9 = _o__wcstoui64(v8, 0LL, 0LL);
    if ( v16 < 8 )
      break;
    v7 = v14[0];
    v6 = (const struct std::nothrow_t *)(2 * v16 + 2);
    if ( (unsigned __int64)v6 < 0x1000
      || (v7 = (void *)*((_QWORD *)v14[0] - 1),
          v6 = (const struct std::nothrow_t *)(2 * v16 + 41),
          (unsigned __int64)((char *)v14[0] - (char *)v7 - 8) <= 0x1F) )
    {
      operator delete(v7, v6);
      return v9;
    }
    while ( 1 )
    {
      _o__invalid_parameter_noinfo_noreturn(v7, v6);
      __debugbreak();
LABEL_14:
      v10 = 0x7FFFFFFFFFFFFFFELL;
      if ( v2 > 0x7FFFFFFFFFFFFFFELL )
        std::string::_Xlen(a1);
      if ( (v2 | 7) <= 0x7FFFFFFFFFFFFFFELL )
      {
        v10 = v2 | 7;
        if ( (v2 | 7) < 0xA )
          v10 = 10LL;
      }
      v11 = 2 * (v10 + 1);
      if ( (unsigned __int64)(v10 + 1) > 0x7FFFFFFFFFFFFFFFLL )
        v11 = -1LL;
      if ( v11 < 0x1000 )
        break;
      v4 = v11 + 39;
      if ( v11 + 39 < v11 )
        v4 = -1LL;
      v5 = operator new(v4);
      if ( v5 )
      {
        i = (void *)(((unsigned __int64)v5 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
        *((_QWORD *)i - 1) = v5;
        goto LABEL_7;
      }
    }
    if ( v11 )
      i = operator new(v11);
    else
      i = 0LL;
LABEL_7:
    v16 = v10;
    v15 = v2;
    memcpy_0(i, Src, 2 * v2);
    *((_WORD *)i + v2) = 0;
  }
  return v9;
}
