/*
 * XREFs of ??$_Insertion_sort1@PEAVCbsLanguageFeature@@V1@@std@@YAXPEAVCbsLanguageFeature@@00@Z @ 0x18015FD84
 * Callers:
 *     ??$_Sort@PEAVCbsLanguageFeature@@_J@std@@YAXPEAVCbsLanguageFeature@@0_J@Z @ 0x180160A04 (--$_Sort@PEAVCbsLanguageFeature@@_J@std@@YAXPEAVCbsLanguageFeature@@0_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A850 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ??0CbsLanguageFeature@@QEAA@$$QEAV0@@Z @ 0x180161B08 (--0CbsLanguageFeature@@QEAA@$$QEAV0@@Z.c)
 *     ??4CbsLanguageFeature@@QEAAAEAV0@$$QEAV0@@Z @ 0x180162670 (--4CbsLanguageFeature@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     ??MCbsLanguageFeature@@QEBA_NAEBV0@@Z @ 0x18016273C (--MCbsLanguageFeature@@QEBA_NAEBV0@@Z.c)
 */

void __fastcall std::_Insertion_sort1<CbsLanguageFeature *,CbsLanguageFeature>(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v5; // r14
  __int64 v6; // r15
  __int64 i; // rsi
  __int64 v8; // rsi
  __int64 j; // rdx
  __int64 v10; // [rsp+20h] [rbp-58h] BYREF
  void *v11; // [rsp+28h] [rbp-50h] BYREF

  if ( a1 != a2 )
  {
    v2 = a1 + 48;
    if ( a1 + 48 != a2 )
    {
      v5 = a1;
      do
      {
        v6 = v2;
        CbsLanguageFeature::CbsLanguageFeature(&v10, v2);
        if ( (unsigned __int8)CbsLanguageFeature::operator<(&v10, a1) )
        {
          for ( i = v2; i != a1; CbsLanguageFeature::operator=(i + 48, i) )
            i -= 48LL;
          v6 = a1;
        }
        else
        {
          v8 = v5;
          for ( j = v5; (unsigned __int8)CbsLanguageFeature::operator<(&v10, j); j = v8 )
          {
            CbsLanguageFeature::operator=(v6, v8);
            v6 = v8;
            v8 -= 48LL;
          }
        }
        CbsLanguageFeature::operator=(v6, &v10);
        std::wstring::_Tidy(&v11, 1, 0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
        v2 += 48LL;
        v5 += 48LL;
      }
      while ( v2 != a2 );
    }
  }
}
