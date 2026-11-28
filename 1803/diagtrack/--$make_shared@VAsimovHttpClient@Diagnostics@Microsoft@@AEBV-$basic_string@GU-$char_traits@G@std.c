/*
 * XREFs of ??$make_shared@VAsimovHttpClient@Diagnostics@Microsoft@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@std@@YA?AV?$shared_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@0@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEA_N@Z @ 0x180056B78
 * Callers:
 *     ?GetOrCreateAsimovHttpClient@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@_N@Z @ 0x18005AF2C (-GetOrCreateAsimovHttpClient@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VAsimo.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ??0AsimovHttpClient@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18006A7F8 (--0AsimovHttpClient@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::AsimovHttpClient,std::wstring const &,bool &>(
        _QWORD *a1,
        __int64 a2,
        _BYTE *a3)
{
  __int64 v6; // r8
  _DWORD *v8; // [rsp+50h] [rbp+8h]

  v8 = operator new(0x7E0uLL);
  v8[2] = 1;
  v8[3] = 1;
  *(_QWORD *)v8 = &std::_Ref_count_obj<Microsoft::Diagnostics::AsimovHttpClient>::`vftable';
  LOBYTE(v6) = *a3;
  Microsoft::Diagnostics::AsimovHttpClient::AsimovHttpClient(v8 + 4, a2, v6);
  *a1 = v8 + 4;
  a1[1] = v8;
  return a1;
}
