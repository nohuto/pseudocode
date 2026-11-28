/*
 * XREFs of ??$construct@USignatureRequest@Diagnostics@Microsoft@@AEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_K@?$_Default_allocator_traits@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@USignatureRequest@Diagnostics@Microsoft@@@1@QEAUSignatureRequest@Diagnostics@Microsoft@@AEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEA_K@Z @ 0x18006D148
 * Callers:
 *     ??$emplace_back@AEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_K@?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUSignatureRequest@Diagnostics@Microsoft@@AEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEA_K@Z @ 0x18006D24C (--$emplace_back@AEA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEA_K@-$ve.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0SignatureRequest@Diagnostics@Microsoft@@QEAA@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K0@Z @ 0x18006D7C4 (--0SignatureRequest@Diagnostics@Microsoft@@QEAA@_NV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::SignatureRequest>>::construct<Microsoft::Diagnostics::SignatureRequest,bool &,std::wstring const &,unsigned __int64 &>(
        __int64 a1,
        int a2,
        _BYTE *a3,
        __int64 a4,
        _QWORD *a5)
{
  int v7; // eax
  int v8; // edx
  __int64 v10; // [rsp+38h] [rbp-30h] BYREF

  v7 = std::wstring::wstring((__int64)&v10, a4);
  LOBYTE(v8) = *a3;
  return Microsoft::Diagnostics::SignatureRequest::SignatureRequest(a2, v8, v7, *a5, 0);
}
