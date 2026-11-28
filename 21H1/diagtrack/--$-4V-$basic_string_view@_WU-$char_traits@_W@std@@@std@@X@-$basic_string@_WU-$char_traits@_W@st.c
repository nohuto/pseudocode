/*
 * XREFs of ??$?4V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1801079F4
 * Callers:
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x180079CC0 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180163924 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXXZ @ 0x180171FD8 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXXZ.c)
 *     memcpy_0 @ 0x1802A6117 (memcpy_0.c)
 *     memmove_0 @ 0x1802A6123 (memmove_0.c)
 */

void **__fastcall std::wstring::operator=<std::wstring_view,void>(void **a1, __m128i *a2)
{
  unsigned __int64 v2; // rbp
  unsigned __int64 v4; // xmm0_8
  void *v5; // rsi
  __int64 v7; // rbx
  unsigned __int64 v8; // rdx
  __int64 v9; // r8
  size_t v10; // rdx
  void *v11; // rsi
  char *v12; // rcx
  const struct std::nothrow_t *v13; // rdx
  char *v14; // r8
  char *v15; // rcx
  size_t v16; // rcx
  void *v17; // rax
  __m128i Src; // [rsp+20h] [rbp-28h]

  v2 = (unsigned __int64)a1[3];
  Src = *a2;
  v4 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  if ( v4 > v2 )
  {
    v7 = 0x7FFFFFFFFFFFFFFELL;
    if ( v4 > 0x7FFFFFFFFFFFFFFELL )
      std::string::_Xlen(a1);
    if ( (v4 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v8 = v2 >> 1;
      if ( v2 <= 0x7FFFFFFFFFFFFFFELL - (v2 >> 1) )
      {
        v7 = v8 + v2;
        if ( (v4 | 7) >= v8 + v2 )
          v7 = v4 | 7;
      }
    }
    v9 = -1LL;
    v10 = 2 * (v7 + 1);
    if ( (unsigned __int64)(v7 + 1) > 0x7FFFFFFFFFFFFFFFLL )
      v10 = -1LL;
    if ( v10 >= 0x1000 )
      goto LABEL_23;
    if ( v10 )
      v11 = operator new(v10);
    else
      v11 = 0LL;
    while ( 1 )
    {
      a1[3] = (void *)v7;
      v7 = 2 * v4;
      a1[2] = (void *)v4;
      memcpy_0(v11, (const void *)Src.m128i_i64[0], 2 * v4);
      *((_WORD *)v11 + v4) = 0;
      if ( v2 < 8 )
        break;
      v12 = (char *)*a1;
      v13 = (const struct std::nothrow_t *)(2 * v2 + 2);
      if ( (unsigned __int64)v13 < 0x1000 )
        goto LABEL_19;
      v14 = (char *)*((_QWORD *)v12 - 1);
      v13 = (const struct std::nothrow_t *)(2 * v2 + 41);
      v15 = (char *)(v12 - v14);
      if ( (unsigned __int64)(v15 - 8) <= 0x1F )
      {
        v12 = v14;
LABEL_19:
        operator delete(v12, v13);
        break;
      }
      do
      {
        _o__invalid_parameter_noinfo_noreturn(v15, v13);
        __debugbreak();
LABEL_23:
        v16 = v10 + 39;
        if ( v10 + 39 < v10 )
          v16 = v9;
        v17 = operator new(v16);
      }
      while ( !v17 );
      v11 = (void *)(((unsigned __int64)v17 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *((_QWORD *)v11 - 1) = v17;
    }
    *a1 = v11;
  }
  else
  {
    v5 = a1;
    if ( v2 >= 8 )
      v5 = *a1;
    a1[2] = (void *)v4;
    memmove_0(v5, (const void *)Src.m128i_i64[0], 2 * v4);
    *((_WORD *)v5 + v4) = 0;
  }
  return a1;
}
