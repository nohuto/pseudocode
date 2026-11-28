/*
 * XREFs of ??$make_shared@VAsimovHttpClient@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@std@@YA?AV?$shared_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@AEA_N@Z @ 0x1800523C0
 * Callers:
 *     ?GetOrCreateAsimovHttpClient@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_N@Z @ 0x180054F08 (-GetOrCreateAsimovHttpClient@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VAsimo.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     ??0AsimovHttpClient@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180072C74 (--0AsimovHttpClient@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::AsimovHttpClient,std::wstring_view &,bool &>(
        _QWORD *a1,
        __int128 *a2,
        _BYTE *a3)
{
  __int64 v6; // r8
  __int128 v8; // [rsp+30h] [rbp-28h] BYREF
  _DWORD *v9; // [rsp+60h] [rbp+8h]

  v9 = operator new(0x820uLL);
  v9[2] = 1;
  v9[3] = 1;
  *(_QWORD *)v9 = &std::_Ref_count_obj<Microsoft::Diagnostics::AsimovHttpClient>::`vftable';
  v8 = *a2;
  LOBYTE(v6) = *a3;
  Microsoft::Diagnostics::AsimovHttpClient::AsimovHttpClient(v9 + 4, &v8, v6);
  *a1 = v9 + 4;
  a1[1] = v9;
  return a1;
}
