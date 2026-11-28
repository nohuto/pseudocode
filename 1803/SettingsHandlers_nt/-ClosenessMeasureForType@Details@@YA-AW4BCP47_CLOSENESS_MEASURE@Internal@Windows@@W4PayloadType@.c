/*
 * XREFs of ?ClosenessMeasureForType@Details@@YA?AW4BCP47_CLOSENESS_MEASURE@Internal@Windows@@W4PayloadType@@@Z @ 0x180162CE0
 * Callers:
 *     ??$FindClosestPackage@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V01@0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18004CD34 (--$FindClosestPackage@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLanguageFeature@@@.c)
 *     ?AddBestMatchFeatureToList@LanguageFeaturesRegistrar@@AEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@AEAV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@3@@Z @ 0x18016B780 (-AddBestMatchFeatureToList@LanguageFeaturesRegistrar@@AEBAXAEBV-$basic_string@GU-$char_traits@G@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Details::ClosenessMeasureForType(int a1)
{
  const wchar_t *v2; // rax
  int v3; // r8d
  const wchar_t *v4; // r9
  const wchar_t *v5; // rcx
  __int64 result; // rax

  v2 = L"\b";
  do
  {
    v3 = *(_DWORD *)v2;
    v4 = v2;
    if ( *(_DWORD *)v2 == a1 )
      break;
    v2 += 2;
  }
  while ( v2 != (const wchar_t *)&unk_1802F4D7C );
  v5 = v4 + 2;
  result = 65LL;
  if ( v3 == a1 )
    v5 = v4;
  if ( v5 != (const wchar_t *)&unk_1802F4D7C )
    return 90LL;
  return result;
}
