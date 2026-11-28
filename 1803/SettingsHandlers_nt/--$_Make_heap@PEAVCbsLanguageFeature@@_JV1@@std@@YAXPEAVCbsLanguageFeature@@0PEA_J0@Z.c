/*
 * XREFs of ??$_Make_heap@PEAVCbsLanguageFeature@@_JV1@@std@@YAXPEAVCbsLanguageFeature@@0PEA_J0@Z @ 0x1801600C4
 * Callers:
 *     ??$_Sort@PEAVCbsLanguageFeature@@_J@std@@YAXPEAVCbsLanguageFeature@@0_J@Z @ 0x180160A04 (--$_Sort@PEAVCbsLanguageFeature@@_J@std@@YAXPEAVCbsLanguageFeature@@0_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A850 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ??$_Adjust_heap@PEAVCbsLanguageFeature@@_JV1@@std@@YAXPEAVCbsLanguageFeature@@_J1$$QEAV1@@Z @ 0x18015F310 (--$_Adjust_heap@PEAVCbsLanguageFeature@@_JV1@@std@@YAXPEAVCbsLanguageFeature@@_J1$$QEAV1@@Z.c)
 *     ??0CbsLanguageFeature@@QEAA@$$QEAV0@@Z @ 0x180161B08 (--0CbsLanguageFeature@@QEAA@$$QEAV0@@Z.c)
 */

__int64 __fastcall std::_Make_heap<CbsLanguageFeature *,__int64,CbsLanguageFeature>(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  __int64 result; // rax
  __int64 v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // [rsp+20h] [rbp-58h] BYREF
  void *v8; // [rsp+28h] [rbp-50h] BYREF

  v3 = (a2 - a1) / 48;
  result = v3 / 2;
  v5 = v3 / 2;
  if ( v3 / 2 > 0 )
  {
    v6 = a1 + 48 * result;
    do
    {
      v6 -= 48LL;
      --v5;
      CbsLanguageFeature::CbsLanguageFeature(&v7, v6);
      std::_Adjust_heap<CbsLanguageFeature *,__int64,CbsLanguageFeature>(a1, v5, v3, (__int64)&v7);
      std::wstring::_Tidy(&v8, 1, 0LL);
      result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    }
    while ( v5 > 0 );
  }
  return result;
}
