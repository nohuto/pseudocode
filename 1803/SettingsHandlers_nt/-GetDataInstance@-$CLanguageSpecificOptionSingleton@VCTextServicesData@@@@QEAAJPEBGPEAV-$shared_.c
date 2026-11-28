/*
 * XREFs of ?GetDataInstance@?$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@QEAAJPEBGPEAV?$shared_ptr@VCTextServicesData@@@std@@@Z @ 0x180110AE4
 * Callers:
 *     ?CreateInstance@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x18011052C (-CreateInstance@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@SAJPEBGP.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180015A6C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Resetp@VCTextServicesData@@@?$shared_ptr@VCTextServicesData@@@std@@AEAAXPEAVCTextServicesData@@@Z @ 0x18010DB98 (--$_Resetp@VCTextServicesData@@@-$shared_ptr@VCTextServicesData@@@std@@AEAAXPEAVCTextServicesDat.c)
 *     ??4?$shared_ptr@VCTextServicesData@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18010F808 (--4-$shared_ptr@VCTextServicesData@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??4?$shared_ptr@VCHandWritingData@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18010F850 (--4-$shared_ptr@VCHandWritingData@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@AEAAJPEBG@Z @ 0x18011096C (-EnsureDataInstanceIsUpToDate@-$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@AEAAJPEBG.c)
 */

__int64 __fastcall CLanguageSpecificOptionSingleton<CTextServicesData>::GetDataInstance(
        __int64 a1,
        _WORD *a2,
        _QWORD *a3)
{
  int IsUpToDate; // ebx
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF

  v8 = 0LL;
  std::shared_ptr<CTextServicesData>::_Resetp<CTextServicesData>((__int64)&v8, 0LL);
  std::shared_ptr<CTextServicesData>::operator=(a3, (__int64 *)&v8);
  if ( *((_QWORD *)&v8 + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v8 + 1));
  IsUpToDate = CLanguageSpecificOptionSingleton<CTextServicesData>::EnsureDataInstanceIsUpToDate(a1, a2);
  if ( IsUpToDate >= 0 )
    std::shared_ptr<CHandWritingData>::operator=((__int64)a3, (__int64 *)(a1 + 176));
  return (unsigned int)IsUpToDate;
}
