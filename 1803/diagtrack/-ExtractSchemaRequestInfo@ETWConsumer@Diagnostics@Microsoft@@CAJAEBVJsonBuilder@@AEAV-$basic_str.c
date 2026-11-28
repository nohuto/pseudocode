/*
 * XREFs of ?ExtractSchemaRequestInfo@ETWConsumer@Diagnostics@Microsoft@@CAJAEBVJsonBuilder@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x1801578FC
 * Callers:
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@@Z @ 0x1801551CC (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AE.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180003E0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x1800D1B60 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@GU-$char_traits.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA?AV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBVJsonValue@@@Z @ 0x180194860 (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@@SA-AV-$bas.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::ExtractSchemaRequestInfo(__int64 a1, char *a2, char *a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rdx
  const void **Unchecked; // rax
  _BYTE v10[8]; // [rsp+20h] [rbp-30h] BYREF
  int v11; // [rsp+28h] [rbp-28h]
  const wchar_t *v12; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h]
  const wchar_t *v14; // [rsp+40h] [rbp-10h] BYREF
  __int64 v15; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  LODWORD(v15) = 0;
  v12 = L"data";
  v13 = 4LL;
  v14 = (const wchar_t *)a1;
  JsonBuilder::find<>(a1, (__int64)v10, (__int64)&v14, (__int64)&v12);
  if ( v11 )
  {
    v15 = 4LL;
    v14 = L"Name";
    JsonBuilder::find<>(a1, (__int64)&v12, (__int64)v10, (__int64)&v14);
    if ( (_DWORD)v13 )
    {
      if ( *(_BYTE *)(*(_QWORD *)v12 + 4LL * (unsigned int)v13 + 7) == 0xF5 )
      {
        Unchecked = (const void **)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(&v14);
        std::wstring::assign(a2, *Unchecked, _mm_srli_si128(*(__m128i *)Unchecked, 8).m128i_u64[0]);
        v15 = 5LL;
        v14 = L"CsSig";
        JsonBuilder::find<>(a1, (__int64)&v12, (__int64)v10, (__int64)&v14);
        if ( !(_DWORD)v13 )
        {
          v6 = -2147023728;
          v7 = 2501LL;
          goto LABEL_13;
        }
        if ( *(_BYTE *)(*(_QWORD *)v12 + 4LL * (unsigned int)v13 + 7) == 0xF5 )
        {
          JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(&v14);
          std::wstring::assign(a3, 0LL, 0LL);
          return 0LL;
        }
        v7 = 2502LL;
      }
      else
      {
        v7 = 2496LL;
      }
      v6 = -2147023092;
      goto LABEL_13;
    }
    v6 = -2147023728;
    v7 = 2495LL;
  }
  else
  {
    v6 = -2147023728;
    v7 = 2491LL;
  }
LABEL_13:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
    (const char *)v6);
  return v6;
}
