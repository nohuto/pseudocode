/*
 * XREFs of ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800C3020
 * Callers:
 *     ??$_Integral_to_string@_WH@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@H@Z @ 0x18009CF84 (--$_Integral_to_string@_WH@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     ?str@?$basic_stringbuf@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x1800C2F3C (-str@-$basic_stringbuf@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string@_W.c)
 *     ?AggregationKeyEquals@ITriggerInst@Diagnostics@Microsoft@@QEBA_NAEBV123@@Z @ 0x1800C3508 (-AggregationKeyEquals@ITriggerInst@Diagnostics@Microsoft@@QEBA_NAEBV123@@Z.c)
 *     ?LoadFromResource@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800C4C64 (-LoadFromResource@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??0AsimovHttpClient@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800F19E0 (--0AsimovHttpClient@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ??$assign@Uhstring@winrt@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBUhstring@winrt@@@Z @ 0x180130254 (--$assign@Uhstring@winrt@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA.c)
 *     ?GetRefreshIntervalFromHeader@SettingsDownloader@Diagnostics@Microsoft@@SAJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAK@Z @ 0x18013ADDC (-GetRefreshIntervalFromHeader@SettingsDownloader@Diagnostics@Microsoft@@SAJV-$basic_string@_WU-$.c)
 *     ?GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ @ 0x1801D5520 (-GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ??$_Lookup_equiv@_WV?$regex_traits@_W@std@@@std@@YA_NGPEBU?$_Sequence@_W@0@AEBV?$regex_traits@_W@0@@Z @ 0x18020A188 (--$_Lookup_equiv@_WV-$regex_traits@_W@std@@@std@@YA_NGPEBU-$_Sequence@_W@0@AEBV-$regex_traits@_W.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180163924 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1802A6117 (memcpy_0.c)
 *     memmove_0 @ 0x1802A6123 (memmove_0.c)
 */

void **__fastcall std::wstring::assign(void **a1, void *Src, unsigned __int64 a3)
{
  unsigned __int64 v3; // rsi
  size_t v4; // rdi
  char *v7; // rbp
  __int64 v8; // rdi
  __int64 v10; // rbp
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rdx
  char *v13; // r15
  void *v14; // rcx
  const struct std::nothrow_t *v15; // rdx
  _BYTE *v16; // r8
  const struct std::nothrow_t *v17; // rdx
  signed __int64 v18; // rcx
  size_t v19; // rcx
  void *v20; // rax

  v3 = (unsigned __int64)a1[3];
  v4 = a3;
  if ( a3 > v3 )
  {
    v10 = 0x7FFFFFFFFFFFFFFELL;
    if ( a3 > 0x7FFFFFFFFFFFFFFELL )
      std::_Xlength_error("string too long");
    if ( (a3 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v11 = v3 >> 1;
      if ( v3 <= 0x7FFFFFFFFFFFFFFELL - (v3 >> 1) )
      {
        v10 = v11 + v3;
        if ( (a3 | 7) >= v11 + v3 )
          v10 = a3 | 7;
      }
    }
    v12 = 2 * (v10 + 1);
    if ( (unsigned __int64)(v10 + 1) > 0x7FFFFFFFFFFFFFFFLL )
      goto LABEL_22;
    if ( v12 >= 0x1000 )
      goto LABEL_23;
    if ( v12 )
      v13 = (char *)operator new(2 * (v10 + 1));
    else
      v13 = 0LL;
    while ( 1 )
    {
      a1[2] = (void *)v4;
      v4 *= 2LL;
      a1[3] = (void *)v10;
      memcpy_0(v13, Src, v4);
      *(_WORD *)&v13[v4] = 0;
      if ( v3 < 8 )
        break;
      v14 = *a1;
      v15 = (const struct std::nothrow_t *)(2 * v3 + 2);
      if ( (unsigned __int64)v15 < 0x1000 )
      {
        operator delete(v14, v15);
        break;
      }
      v16 = (_BYTE *)*((_QWORD *)v14 - 1);
      v17 = (const struct std::nothrow_t *)(2 * v3 + 41);
      v18 = (_BYTE *)v14 - v16;
      if ( (unsigned __int64)(v18 - 8) <= 0x1F )
      {
        operator delete(v16, v17);
        break;
      }
      do
      {
        _o__invalid_parameter_noinfo_noreturn(v18, v17);
        __debugbreak();
LABEL_22:
        v12 = -1LL;
LABEL_23:
        v19 = v12 + 39;
        if ( v12 + 39 < v12 )
          v19 = -1LL;
        v20 = operator new(v19);
      }
      while ( !v20 );
      v13 = (char *)(((unsigned __int64)v20 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *((_QWORD *)v13 - 1) = v20;
    }
    *a1 = v13;
  }
  else
  {
    v7 = (char *)a1;
    if ( v3 >= 8 )
      v7 = (char *)*a1;
    a1[2] = (void *)a3;
    v8 = 2 * a3;
    memmove_0(v7, Src, 2 * a3);
    *(_WORD *)&v7[v8] = 0;
  }
  return a1;
}
