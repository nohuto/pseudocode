/*
 * XREFs of ??$?RAEBV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@?$less@X@std@@QEBA_NAEBV?$basic_string_view@DU?$char_traits@D@std@@@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x1800755C4
 * Callers:
 *     ?GetIdentityMapping@AsimovEventBuffer@Diagnostics@Microsoft@@QEAA_KVUserIdentityType@23@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x1800770E4 (-GetIdentityMapping@AsimovEventBuffer@Diagnostics@Microsoft@@QEAA_KVUserIdentityType@23@V-$basic.c)
 *     ?LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x18020EA88 (-LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     ??$_Traits_compare@U?$char_traits@D@std@@@std@@YAHQEBD_K01@Z @ 0x180067554 (--$_Traits_compare@U-$char_traits@D@std@@@std@@YAHQEBD_K01@Z.c)
 */

__int64 __fastcall std::less<void>::operator()<std::string_view const &,std::string const &>(
        __int64 a1,
        const void **a2,
        size_t *a3)
{
  const void *v3; // rax
  unsigned int v4; // eax

  v3 = a3;
  if ( a3[3] >= 0x10 )
    v3 = (const void *)*a3;
  LOBYTE(v4) = std::_Traits_compare<std::char_traits<char>>(
                 *a2,
                 _mm_srli_si128(*(__m128i *)a2, 8).m128i_u64[0],
                 v3,
                 a3[2]);
  return v4 >> 31;
}
