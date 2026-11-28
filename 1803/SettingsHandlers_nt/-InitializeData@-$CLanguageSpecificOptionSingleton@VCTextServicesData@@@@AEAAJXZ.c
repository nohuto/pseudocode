/*
 * XREFs of ?InitializeData@?$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@AEAAJXZ @ 0x18011304C
 * Callers:
 *     ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@AEAAJPEBG@Z @ 0x18011096C (-EnsureDataInstanceIsUpToDate@-$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@AEAAJPEBG.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180015A6C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Resetp@VCTextServicesData@@@?$shared_ptr@VCTextServicesData@@@std@@AEAAXPEAVCTextServicesData@@@Z @ 0x18010DB98 (--$_Resetp@VCTextServicesData@@@-$shared_ptr@VCTextServicesData@@@std@@AEAAXPEAVCTextServicesDat.c)
 *     ??4?$shared_ptr@VCTextServicesData@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18010F808 (--4-$shared_ptr@VCTextServicesData@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?CreateInstance@CTextServicesData@@SAJPEBGPEAPEAV1@@Z @ 0x18016E8FC (-CreateInstance@CTextServicesData@@SAJPEBGPEAPEAV1@@Z.c)
 */

__int64 __fastcall CLanguageSpecificOptionSingleton<CTextServicesData>::InitializeData(__int64 a1)
{
  const unsigned __int16 *v2; // rcx
  int v3; // edi
  _QWORD *v4; // rbx
  std::_Ref_count_base *v5; // rcx
  std::_Ref_count_base *v7[2]; // [rsp+20h] [rbp-18h] BYREF
  struct CTextServicesData *v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = 0LL;
  v2 = (const unsigned __int16 *)(a1 + 192);
  if ( *((_QWORD *)v2 + 3) >= 8uLL )
    v2 = *(const unsigned __int16 **)v2;
  v3 = CTextServicesData::CreateInstance(v2, &v8);
  if ( v3 >= 0 )
  {
    v4 = (_QWORD *)(a1 + 176);
    v5 = (std::_Ref_count_base *)v4[1];
    v4[1] = 0LL;
    *v4 = 0LL;
    if ( v5 )
      std::_Ref_count_base::_Decref(v5);
    *(_OWORD *)v7 = 0LL;
    std::shared_ptr<CTextServicesData>::_Resetp<CTextServicesData>((__int64)v7, v8);
    std::shared_ptr<CTextServicesData>::operator=(v4, (__int64 *)v7);
    if ( v7[1] )
      std::_Ref_count_base::_Decref(v7[1]);
  }
  return (unsigned int)v3;
}
