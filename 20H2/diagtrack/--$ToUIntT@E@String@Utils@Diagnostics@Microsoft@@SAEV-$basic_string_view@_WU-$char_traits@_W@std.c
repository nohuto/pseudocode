/*
 * XREFs of ??$ToUIntT@E@String@Utils@Diagnostics@Microsoft@@SAEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180072800
 * Callers:
 *     ?ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180072980 (-ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIt.c)
 *     ?CommonSchemaVersionIs3OrGreater@LifetimeManager@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18010EEC4 (-CommonSchemaVersionIs3OrGreater@LifetimeManager@Diagnostics@Microsoft@@CA_NV-$basic_string_view.c)
 *     ??$UIntTCompareFields@E@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J0012@Z @ 0x1802A225C (--$UIntTCompareFields@E@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXXZ @ 0x180162FA8 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXXZ.c)
 *     memcpy_0 @ 0x1802A89A7 (memcpy_0.c)
 *     memmove_0 @ 0x1802A89B3 (memmove_0.c)
 */

char __fastcall Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned char>(
        __m128i *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __m128i v4; // xmm0
  unsigned __int64 v5; // xmm0_8
  _QWORD *v6; // rsi
  __int64 v7; // rbx
  size_t v8; // rcx
  void **v9; // rcx
  char v10; // bl
  void *v11; // rcx
  const struct std::nothrow_t *v12; // rdx
  const void *Src; // [rsp+20h] [rbp-40h]
  void *v15[2]; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v16; // [rsp+40h] [rbp-20h]
  unsigned __int64 v17; // [rsp+48h] [rbp-18h]

  v4 = *a1;
  v17 = 7LL;
  LOWORD(v15[0]) = 0;
  Src = (const void *)v4.m128i_i64[0];
  v5 = _mm_srli_si128(v4, 8).m128i_u64[0];
  if ( v5 > 7 )
  {
    v7 = 0x7FFFFFFFFFFFFFFELL;
    if ( v5 > 0x7FFFFFFFFFFFFFFELL )
      goto LABEL_16;
    if ( (v5 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v7 = v5 | 7;
      if ( (v5 | 7) < 0xA )
        v7 = 10LL;
    }
    v8 = 2 * (v7 + 1);
    if ( (unsigned __int64)(v7 + 1) > 0x7FFFFFFFFFFFFFFFLL )
      v8 = -1LL;
    v17 = v7;
    v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(v8);
    v16 = v5;
    memcpy_0(v6, Src, 2 * v5);
    *((_WORD *)v6 + v5) = 0;
    v15[0] = v6;
  }
  else
  {
    v16 = v5;
    memmove_0(v15, Src, 2 * v5);
    *((_WORD *)v15 + v5) = 0;
    v6 = v15[0];
  }
  v9 = v15;
  if ( v17 >= 8 )
    v9 = (void **)v6;
  v10 = _o__wcstoui64(v9, 0LL, 0LL);
  if ( v17 >= 8 )
  {
    v11 = v15[0];
    v12 = (const struct std::nothrow_t *)(2 * v17 + 2);
    if ( (unsigned __int64)v12 >= 0x1000 )
    {
      v11 = (void *)*((_QWORD *)v15[0] - 1);
      v12 = (const struct std::nothrow_t *)(2 * v17 + 41);
      if ( (unsigned __int64)((char *)v15[0] - (char *)v11 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v11, v12);
        __debugbreak();
LABEL_16:
        std::string::_Xlen(a1, a2, a3, a4);
      }
    }
    operator delete(v11, v12);
  }
  return v10;
}
