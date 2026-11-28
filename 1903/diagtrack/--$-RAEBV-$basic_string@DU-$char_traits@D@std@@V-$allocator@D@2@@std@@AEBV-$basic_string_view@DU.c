/*
 * XREFs of ??$?RAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@@?$less@X@std@@QEBA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@@Z @ 0x18006B0D4
 * Callers:
 *     ?GetIdentityMapping@AsimovEventBuffer@Diagnostics@Microsoft@@QEAA_KVUserIdentityType@23@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18006CC34 (-GetIdentityMapping@AsimovEventBuffer@Diagnostics@Microsoft@@QEAA_KVUserIdentityType@23@V-$basic.c)
 *     ?LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x180209BC8 (-LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     ??$_Traits_compare@U?$char_traits@D@std@@@std@@YAHQEBD_K01@Z @ 0x18005D714 (--$_Traits_compare@U-$char_traits@D@std@@@std@@YAHQEBD_K01@Z.c)
 */

__int64 __fastcall std::less<void>::operator()<std::string const &,std::string_view const &>(
        __int64 a1,
        size_t *a2,
        const void **a3)
{
  const void *v3; // rcx
  unsigned int v4; // eax

  v3 = a2;
  if ( a2[3] >= 0x10 )
    v3 = (const void *)*a2;
  LOBYTE(v4) = std::_Traits_compare<std::char_traits<char>>(
                 v3,
                 a2[2],
                 *a3,
                 _mm_srli_si128(*(__m128i *)a3, 8).m128i_u64[0]);
  return v4 >> 31;
}
