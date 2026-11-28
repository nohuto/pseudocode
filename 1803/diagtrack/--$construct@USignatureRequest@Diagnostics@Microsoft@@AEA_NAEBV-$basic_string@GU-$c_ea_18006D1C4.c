/*
 * XREFs of ??$construct@USignatureRequest@Diagnostics@Microsoft@@AEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_KAEB_N@?$_Default_allocator_traits@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@USignatureRequest@Diagnostics@Microsoft@@@1@QEAUSignatureRequest@Diagnostics@Microsoft@@AEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEA_KAEB_N@Z @ 0x18006D1C4
 * Callers:
 *     ??$emplace_back@AEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_KAEB_N@?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUSignatureRequest@Diagnostics@Microsoft@@AEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEA_KAEB_N@Z @ 0x18006D3C0 (--$emplace_back@AEA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEA_KAEB_N.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0SignatureRequest@Diagnostics@Microsoft@@QEAA@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K0@Z @ 0x18006D7C4 (--0SignatureRequest@Diagnostics@Microsoft@@QEAA@_NV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::SignatureRequest>>::construct<Microsoft::Diagnostics::SignatureRequest,bool &,std::wstring const &,unsigned __int64 &,bool const &>(
        __int64 a1,
        int a2,
        _BYTE *a3,
        __int64 a4,
        _QWORD *a5,
        char *a6)
{
  int v8; // eax
  int v9; // edx
  __int64 v11; // [rsp+38h] [rbp-30h] BYREF

  v8 = std::wstring::wstring((__int64)&v11, a4);
  LOBYTE(v9) = *a3;
  return Microsoft::Diagnostics::SignatureRequest::SignatureRequest(a2, v9, v8, *a5, *a6);
}
