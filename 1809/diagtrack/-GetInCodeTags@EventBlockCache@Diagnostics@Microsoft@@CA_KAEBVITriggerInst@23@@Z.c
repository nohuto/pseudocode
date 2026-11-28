/*
 * XREFs of ?GetInCodeTags@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z @ 0x18001BBB8
 * Callers:
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x18001BCAC (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180072BD4 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?FindImpl@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1801EF960 (-FindImpl@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x1801EFAF0 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventBlockCache::GetInCodeTags(
        const struct Microsoft::Diagnostics::ITriggerInst *a1)
{
  const wchar_t *v1; // rbx
  unsigned int Impl; // eax
  const wchar_t *v4; // [rsp+20h] [rbp-30h] BYREF
  __int64 v5; // [rsp+28h] [rbp-28h]
  const wchar_t *v6; // [rsp+30h] [rbp-20h] BYREF
  __int64 v7; // [rsp+38h] [rbp-18h]
  _BYTE v8[8]; // [rsp+40h] [rbp-10h] BYREF
  int v9; // [rsp+48h] [rbp-8h]

  v1 = (const wchar_t *)((char *)a1 + 8);
  v5 = 1LL;
  v4 = L"a";
  Impl = JsonBuilder::FindImpl((char *)a1 + 8, 0LL, &v4);
  if ( Impl )
  {
    v5 = 3LL;
    v4 = L"ext";
    Impl = JsonBuilder::FindImpl(v1, Impl, &v4);
  }
  v6 = v1;
  LODWORD(v7) = Impl;
  if ( Impl
    && (v5 = 8LL, v4 = L"metadata", JsonBuilder::find<>(v1, v8, &v6, &v4), v9)
    && (v7 = 8LL, v6 = L"privTags", JsonBuilder::find<>(v1, &v4, v8, &v6), (_DWORD)v5)
    && *(_BYTE *)(*(_QWORD *)v4 + 4LL * (unsigned int)v5 + 7) == 0xF6
    && *(_DWORD *)(*(_QWORD *)v4 + 4LL * (unsigned int)v5 + 8) == 8 )
  {
    return JsonImplementType<unsigned __int64>::GetUnchecked();
  }
  else
  {
    return 0LL;
  }
}
