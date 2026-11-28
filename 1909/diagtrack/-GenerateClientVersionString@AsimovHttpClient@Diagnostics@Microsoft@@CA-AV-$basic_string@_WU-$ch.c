/*
 * XREFs of ?GenerateClientVersionString@AsimovHttpClient@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180073924
 * Callers:
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x1800744AC (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180041B78 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180041FF0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$?0PEA_WX@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x180057728 (--$-0PEA_WX@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$all.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x180057A40 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180057A40.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_WAEBV10@@Z @ 0x180057AA8 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180057AA8.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x18005EF9C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005EF9C.c)
 *     ??$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z @ 0x18005F5AC (--$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z.c)
 *     ?GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180073B14 (-GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::AsimovHttpClient::GenerateClientVersionString(__int64 a1)
{
  __int64 v2; // rax
  char v3; // bl
  signed int BuildString; // eax
  _WORD *v5; // rax
  __int64 v6; // rax
  void **v7; // rax
  __int128 v9; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v10; // [rsp+50h] [rbp-B8h]
  void *Src[4]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v12[32]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v13[32]; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE v14[74]; // [rsp+C0h] [rbp-48h] BYREF
  _WORD v15[3]; // [rsp+10Ah] [rbp+2h] BYREF

  if ( (unsigned __int16)(qword_1803864AE - 3) > 1u )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)xmmword_1803863B0 + 10) + 8LL))(
           *((_QWORD *)xmmword_1803863B0 + 10),
           v13);
    v3 = 2;
  }
  else
  {
    v2 = std::wstring::wstring((__int64)v14);
    v3 = 1;
  }
  v9 = *(_OWORD *)v2;
  v10 = *(_OWORD *)(v2 + 16);
  *(_QWORD *)(v2 + 16) = 0LL;
  *(_QWORD *)(v2 + 24) = 7LL;
  *(_WORD *)v2 = 0;
  if ( (v3 & 2) != 0 )
  {
    v3 &= ~2u;
    std::wstring::_Tidy_deallocate((__int64)v13);
  }
  if ( (v3 & 1) != 0 )
    std::wstring::_Tidy_deallocate((__int64)v14);
  if ( !(_QWORD)v10 )
  {
    BuildString = Microsoft::Diagnostics::Utils::Os::GetBuildString(&v9);
    if ( BuildString < 0 )
    {
      v5 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v15, BuildString);
      std::wstring::wstring((__int64)v12, v5, v15);
      v6 = std::operator+<wchar_t>((__int64)Src, (__int64)L"OsVer.Missing.", (__int64)v12);
      std::wstring::operator=(&v9, v6);
      std::wstring::_Tidy_deallocate((__int64)Src);
      std::wstring::_Tidy_deallocate((__int64)v12);
    }
  }
  v7 = std::operator+<wchar_t>(Src, L"UTC-Windows-C++-no-", &v9);
  std::operator+<wchar_t>(a1, v7, L"-no");
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)&v9);
  return a1;
}
