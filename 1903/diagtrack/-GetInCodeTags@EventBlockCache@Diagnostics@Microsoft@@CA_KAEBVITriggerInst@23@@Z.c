/*
 * XREFs of ?GetInCodeTags@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z @ 0x1800AF29C
 * Callers:
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x180016F94 (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180094250 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??$Find@$$BY03_W@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY03$$CB_W@Z @ 0x1800AE888 (--$Find@$$BY03_W@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@AEAY0.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x1801F7B7C (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventBlockCache::GetInCodeTags(
        const struct Microsoft::Diagnostics::ITriggerInst *a1)
{
  char *v1; // rbx
  const wchar_t *v3; // [rsp+20h] [rbp-30h] BYREF
  __int64 v4; // [rsp+28h] [rbp-28h]
  const wchar_t *v5; // [rsp+30h] [rbp-20h] BYREF
  __int64 v6; // [rsp+38h] [rbp-18h]
  _BYTE v7[8]; // [rsp+40h] [rbp-10h] BYREF
  int v8; // [rsp+48h] [rbp-8h]

  v1 = (char *)a1 + 8;
  v4 = 1LL;
  v5 = (const wchar_t *)((char *)a1 + 8);
  v3 = L"a";
  LODWORD(v6) = JsonBuilder::Find<wchar_t [4]>((__int64)a1 + 8, 0LL, (__int64)&v3, (__int64)L"ext");
  if ( (_DWORD)v6
    && (v4 = 8LL, v3 = L"metadata", JsonBuilder::find<>((__int64)v1, (__int64)v7, (__int64)&v5, (__int64)&v3), v8)
    && (v6 = 8LL, v5 = L"privTags",
                  JsonBuilder::find<>((__int64)v1, (__int64)&v3, (__int64)v7, (__int64)&v5),
                  (_DWORD)v4)
    && *(_BYTE *)(*(_QWORD *)v3 + 4LL * (unsigned int)v4 + 7) == 0xF6
    && *(_DWORD *)(*(_QWORD *)v3 + 4LL * (unsigned int)v4 + 8) == 8 )
  {
    return JsonImplementType<unsigned __int64>::GetUnchecked();
  }
  else
  {
    return 0LL;
  }
}
