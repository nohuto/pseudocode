/*
 * XREFs of ?find@?$_Tree@V?$_Tset_traits@VCbsLanguageFeature@@U?$less@VCbsLanguageFeature@@@std@@V?$allocator@VCbsLanguageFeature@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@VCbsLanguageFeature@@@std@@@std@@@2@AEBVCbsLanguageFeature@@@Z @ 0x18016D75C
 * Callers:
 *     ?GetDependencyTreeDownloadSize@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@CA_KAEBVCbsLanguageFeature@@AEAV?$set@VCbsLanguageFeature@@U?$less@VCbsLanguageFeature@@@std@@V?$allocator@VCbsLanguageFeature@@@3@@std@@@Z @ 0x18016BA54 (-GetDependencyTreeDownloadSize@-$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessi.c)
 * Callees:
 *     ??MCbsLanguageFeature@@QEBA_NAEBV0@@Z @ 0x18016273C (--MCbsLanguageFeature@@QEBA_NAEBV0@@Z.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tset_traits<CbsLanguageFeature,std::less<CbsLanguageFeature>,std::allocator<CbsLanguageFeature>,0>>::find(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 *v3; // rdi
  __int64 *v7; // rax
  __int64 *v8; // rbx
  _QWORD *result; // rax

  v3 = (__int64 *)*a1;
  v7 = (__int64 *)*a1;
  v8 = *(__int64 **)(*a1 + 8);
  if ( !*((_BYTE *)v8 + 25) )
  {
    do
    {
      if ( CbsLanguageFeature::operator<((__int64)(v8 + 4), a3) )
      {
        v8 = (__int64 *)v8[2];
      }
      else
      {
        v3 = v8;
        v8 = (__int64 *)*v8;
      }
    }
    while ( !*((_BYTE *)v8 + 25) );
    v7 = (__int64 *)*a1;
  }
  if ( v3 == v7 || CbsLanguageFeature::operator<(a3, (__int64)(v3 + 4)) )
    v3 = (__int64 *)*a1;
  result = a2;
  *a2 = v3;
  return result;
}
