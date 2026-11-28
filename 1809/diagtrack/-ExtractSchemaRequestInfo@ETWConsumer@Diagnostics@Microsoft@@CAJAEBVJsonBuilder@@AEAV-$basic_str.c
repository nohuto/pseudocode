/*
 * XREFs of ?ExtractSchemaRequestInfo@ETWConsumer@Diagnostics@Microsoft@@CAJAEBVJsonBuilder@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@1@Z @ 0x1801A97B0
 * Callers:
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801A6F4C (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180072BD4 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBVJsonValue@@@Z @ 0x1801EFA70 (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AV-$b.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::ExtractSchemaRequestInfo(__int64 a1, char *a2, char *a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rdx
  const void **Unchecked; // rax
  __int64 v10; // rdx
  _BYTE v12[8]; // [rsp+20h] [rbp-30h] BYREF
  int v13; // [rsp+28h] [rbp-28h]
  const char *v14; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h]
  const wchar_t *v16; // [rsp+40h] [rbp-10h] BYREF
  __int64 v17; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  LODWORD(v17) = 0;
  v14 = L"data";
  v15 = 4LL;
  v16 = (const wchar_t *)a1;
  JsonBuilder::find<>(a1, (__int64)v12, (__int64)&v16, (__int64)&v14);
  if ( v13 )
  {
    v17 = 4LL;
    v16 = L"Name";
    JsonBuilder::find<>(a1, (__int64)&v14, (__int64)v12, (__int64)&v16);
    if ( (_DWORD)v15 )
    {
      v8 = *(_QWORD *)v14 + 4LL * (unsigned int)v15;
      if ( *(_BYTE *)(v8 + 7) == 0xF5 )
      {
        Unchecked = (const void **)JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::GetUnchecked(
                                     &v16,
                                     v8);
        std::wstring::assign(a2, *Unchecked, _mm_srli_si128(*(__m128i *)Unchecked, 8).m128i_u64[0]);
        v17 = 5LL;
        v16 = L"CsSig";
        JsonBuilder::find<>(a1, (__int64)&v14, (__int64)v12, (__int64)&v16);
        if ( !(_DWORD)v15 )
        {
          v6 = -2147023728;
          v7 = 2524LL;
          goto LABEL_13;
        }
        v10 = *(_QWORD *)v14 + 4LL * (unsigned int)v15;
        if ( *(_BYTE *)(v10 + 7) == 0xF5 )
        {
          JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::GetUnchecked(&v16, v10);
          std::wstring::assign(a3, 0LL, 0LL);
          return 0LL;
        }
        v7 = 2525LL;
      }
      else
      {
        v7 = 2519LL;
      }
      v6 = -2147023092;
      goto LABEL_13;
    }
    v6 = -2147023728;
    v7 = 2518LL;
  }
  else
  {
    v6 = -2147023728;
    v7 = 2514LL;
  }
LABEL_13:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
    (const char *)v6);
  return v6;
}
