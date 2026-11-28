/*
 * XREFs of ?GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@@Z @ 0x1802196A0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEAA@QEB_W@Z @ 0x180003540 (--0-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180019F1C (-IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetEventTargetUrlImpl@AsimovEndpointConfig@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@111_N@Z @ 0x1800274D4 (-GetEventTargetUrlImpl@AsimovEndpointConfig@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$ch.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180040CA4 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180040E68 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::AsimovEndpointConfig::GetEventTargetUrl(__int64 a1, _OWORD *a2, char a3)
{
  char IsProcessorMode; // al
  __int64 v7; // rcx
  _QWORD v9[3]; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v10; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v11; // [rsp+78h] [rbp-90h] BYREF
  __int128 v12; // [rsp+88h] [rbp-80h] BYREF
  __m128i v13; // [rsp+98h] [rbp-70h] BYREF
  __int64 v14; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v15; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v16; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v17; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v18[4]; // [rsp+E8h] [rbp-20h] BYREF

  v9[2] = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v9,
    (struct _Mtx_internal_imp_t *)(a1 + 8));
  if ( *(_QWORD *)(a1 + 152) )
  {
    std::wstring::wstring((__int64)v18);
    v10 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 200), &v14);
    v11 = *(_OWORD *)std::wstring::operator std::wstring_view(v18, &v15);
    v12 = *(_OWORD *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(&v16, (__int64)&pwsz);
    v13 = *(__m128i *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 160), &v17);
    IsProcessorMode = Microsoft::Diagnostics::EnterpriseData::IsProcessorMode(*(&xmmword_180344FB0 + 1));
    Microsoft::Diagnostics::AsimovEndpointConfig::GetEventTargetUrlImpl(
      v7,
      a2,
      a3,
      &v13,
      (__int64)&v12,
      (__int64)&v11,
      (__int64)&v10,
      IsProcessorMode);
    std::wstring::_Tidy_deallocate((__int64)v18);
  }
  else
  {
    std::wstring::wstring((__int64)a2);
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v9);
  return a2;
}
