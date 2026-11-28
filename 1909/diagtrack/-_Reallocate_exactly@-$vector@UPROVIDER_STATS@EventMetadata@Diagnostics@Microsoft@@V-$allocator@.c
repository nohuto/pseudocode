/*
 * XREFs of ?_Reallocate_exactly@?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1801F6270
 * Callers:
 *     ?GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1801F5D14 (-GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV-$vector@UPROVIDE.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A56C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>::_Reallocate_exactly(
        char **a1,
        unsigned __int64 a2)
{
  __int64 v4; // rdi
  size_t v5; // rcx
  char *v6; // rax
  char *v7; // r9
  char *v8; // rcx
  signed __int64 v9; // rdx

  v4 = (a1[1] - *a1) >> 5;
  v5 = 32 * a2;
  if ( a2 > 0x7FFFFFFFFFFFFFFLL )
    v5 = -1LL;
  v6 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v5);
  v7 = a1[1];
  v8 = *a1;
  if ( *a1 != v7 )
  {
    v9 = v6 - v8;
    do
    {
      *(_OWORD *)&v8[v9] = *(_OWORD *)v8;
      *(_OWORD *)&v8[v9 + 16] = *((_OWORD *)v8 + 1);
      v8 += 32;
    }
    while ( v8 != v7 );
  }
  std::vector<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>::_Change_array((__int64)a1, (__int64)v6, v4, a2);
}
