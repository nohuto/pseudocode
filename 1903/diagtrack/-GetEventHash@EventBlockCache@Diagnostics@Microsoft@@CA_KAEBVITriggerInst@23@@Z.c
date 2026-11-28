/*
 * XREFs of ?GetEventHash@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z @ 0x1800AF170
 * Callers:
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x180016F94 (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@1_N@Z @ 0x180039A40 (-ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180042AEC (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x18006D20C (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006DCDC (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall Microsoft::Diagnostics::EventBlockCache::GetEventHash(
        const struct Microsoft::Diagnostics::ITriggerInst *a1)
{
  const void **FullyQualifiedName; // rax
  char *v2; // rdx
  unsigned __int64 v4[2]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v5[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v6; // [rsp+40h] [rbp-C0h]
  __int128 v7; // [rsp+48h] [rbp-B8h] BYREF
  void *Src[5]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v9[192]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v10; // [rsp+140h] [rbp+40h]
  __int64 v11; // [rsp+148h] [rbp+48h]
  __int64 v12; // [rsp+1A0h] [rbp+A0h]
  char v13; // [rsp+1A8h] [rbp+A8h]

  v6 = -2LL;
  FullyQualifiedName = (const void **)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a1, &v7);
  std::wstring::wstring((__int64)Src, FullyQualifiedName);
  v4[0] = (unsigned __int64)L".";
  v4[1] = 1LL;
  *(_OWORD *)v5 = *(_OWORD *)v4;
  v4[0] = (unsigned __int64)L"-";
  Microsoft::Diagnostics::Utils::String::ReplaceAll((__int64 *)Src, (__int64)v4, (__m128i *)v5, 1);
  v12 = 0LL;
  v13 = 0;
  v10 = 0LL;
  v11 = 0LL;
  v2 = (char *)Src;
  if ( Src[3] >= (void *)8 )
    v2 = (char *)Src[0];
  SpookyHash::Update((SpookyHash *)v9, v2, 2 * (__int64)Src[2]);
  v5[0] = 0LL;
  v4[0] = 0LL;
  SpookyHash::Final((SpookyHash *)v9, v5, v4);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return v5[0];
}
