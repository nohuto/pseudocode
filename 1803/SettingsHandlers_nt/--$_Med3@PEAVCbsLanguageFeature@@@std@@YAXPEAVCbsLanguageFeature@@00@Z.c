/*
 * XREFs of ??$_Med3@PEAVCbsLanguageFeature@@@std@@YAXPEAVCbsLanguageFeature@@00@Z @ 0x180160370
 * Callers:
 *     ??$_Median@PEAVCbsLanguageFeature@@@std@@YAXPEAVCbsLanguageFeature@@00@Z @ 0x180160470 (--$_Median@PEAVCbsLanguageFeature@@@std@@YAXPEAVCbsLanguageFeature@@00@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A850 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ??0CbsLanguageFeature@@QEAA@$$QEAV0@@Z @ 0x180161B08 (--0CbsLanguageFeature@@QEAA@$$QEAV0@@Z.c)
 *     ??1CbsLanguageFeature@@QEAA@XZ @ 0x18016227C (--1CbsLanguageFeature@@QEAA@XZ.c)
 *     ??4CbsLanguageFeature@@QEAAAEAV0@$$QEAV0@@Z @ 0x180162670 (--4CbsLanguageFeature@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     ??MCbsLanguageFeature@@QEBA_NAEBV0@@Z @ 0x18016273C (--MCbsLanguageFeature@@QEBA_NAEBV0@@Z.c)
 */

void __fastcall std::_Med3<CbsLanguageFeature *>(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // [rsp+20h] [rbp-58h] BYREF
  void *v7; // [rsp+28h] [rbp-50h] BYREF

  if ( (unsigned __int8)CbsLanguageFeature::operator<(a2, a1) )
  {
    CbsLanguageFeature::CbsLanguageFeature(&v6, a2);
    CbsLanguageFeature::operator=(a2, a1);
    CbsLanguageFeature::operator=(a1, &v6);
    std::wstring::_Tidy(&v7, 1, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  }
  if ( (unsigned __int8)CbsLanguageFeature::operator<(a3, a2) )
  {
    CbsLanguageFeature::CbsLanguageFeature(&v6, a3);
    CbsLanguageFeature::operator=(a3, a2);
    CbsLanguageFeature::operator=(a2, &v6);
    CbsLanguageFeature::~CbsLanguageFeature((CbsLanguageFeature *)&v6);
    if ( (unsigned __int8)CbsLanguageFeature::operator<(a2, a1) )
    {
      CbsLanguageFeature::CbsLanguageFeature(&v6, a2);
      CbsLanguageFeature::operator=(a2, a1);
      CbsLanguageFeature::operator=(a1, &v6);
      CbsLanguageFeature::~CbsLanguageFeature((CbsLanguageFeature *)&v6);
    }
  }
}
