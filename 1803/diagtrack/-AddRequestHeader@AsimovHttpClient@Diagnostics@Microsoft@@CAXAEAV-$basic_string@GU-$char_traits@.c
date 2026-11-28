/*
 * XREFs of ?AddRequestHeader@AsimovHttpClient@Diagnostics@Microsoft@@CAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@1@Z @ 0x18006AE78
 * Callers:
 *     ??0AsimovHttpClient@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18006A7F8 (--0AsimovHttpClient@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@EV?$allocator@E@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x18006BE48 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180037B84 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x18004AD80 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004AD80.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x18004AF50 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004AF50.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(
        const void **Src,
        _QWORD *a2,
        unsigned __int64 *a3)
{
  char **v6; // rax
  __int64 v7; // rax
  const void *v8; // rdx
  _BYTE v10[32]; // [rsp+28h] [rbp-60h] BYREF
  char *Srca[4]; // [rsp+48h] [rbp-40h] BYREF

  if ( Src[2] )
    std::wstring::append(Src, L"\r\n", 2uLL);
  v6 = std::operator+<unsigned short>(Srca, a2, L": ");
  v7 = std::operator+<unsigned short>((__int64)v10, (const void **)v6, a3);
  v8 = (const void *)v7;
  if ( *(_QWORD *)(v7 + 24) >= 8uLL )
    v8 = *(const void **)v7;
  std::wstring::append(Src, v8, *(_QWORD *)(v7 + 16));
  std::wstring::_Tidy_deallocate((__int64)v10);
  return std::wstring::_Tidy_deallocate((__int64)Srca);
}
