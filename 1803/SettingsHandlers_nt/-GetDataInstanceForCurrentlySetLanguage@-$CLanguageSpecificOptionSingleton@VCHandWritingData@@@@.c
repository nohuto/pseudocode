/*
 * XREFs of ?GetDataInstanceForCurrentlySetLanguage@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEAV?$shared_ptr@VCHandWritingData@@@std@@@Z @ 0x180110B60
 * Callers:
 *     ?HandleNotification@CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@UEAAXULanguageFeaturesOnDemandNotificationData@@@Z @ 0x180112910 (-HandleNotification@CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@UEAAXULangu.c)
 *     ?HandleNotification@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@UEAAXULanguageFeaturesOnDemandNotificationData@@@Z @ 0x1801129D0 (-HandleNotification@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@UEAAXULangu.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180015A6C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Resetp@VCHandWritingData@@@?$shared_ptr@VCHandWritingData@@@std@@AEAAXPEAVCHandWritingData@@@Z @ 0x18010DB10 (--$_Resetp@VCHandWritingData@@@-$shared_ptr@VCHandWritingData@@@std@@AEAAXPEAVCHandWritingData@@.c)
 *     ??4?$shared_ptr@VCTextServicesData@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18010F808 (--4-$shared_ptr@VCTextServicesData@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??4?$shared_ptr@VCHandWritingData@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18010F850 (--4-$shared_ptr@VCHandWritingData@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJPEBG@Z @ 0x180110870 (-EnsureDataInstanceIsUpToDate@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJPEBG@.c)
 */

__int64 __fastcall CLanguageSpecificOptionSingleton<CHandWritingData>::GetDataInstanceForCurrentlySetLanguage(
        __int64 a1,
        _QWORD *a2)
{
  _WORD *v4; // rdx
  int IsUpToDate; // edi
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = 0LL;
  std::shared_ptr<CHandWritingData>::_Resetp<CHandWritingData>((__int64)&v7, 0LL);
  std::shared_ptr<CTextServicesData>::operator=(a2, (__int64 *)&v7);
  if ( *((_QWORD *)&v7 + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v7 + 1));
  v4 = (_WORD *)(a1 + 192);
  if ( *(_QWORD *)(a1 + 216) >= 8uLL )
    v4 = *(_WORD **)v4;
  IsUpToDate = CLanguageSpecificOptionSingleton<CHandWritingData>::EnsureDataInstanceIsUpToDate(a1, v4);
  if ( IsUpToDate >= 0 )
    std::shared_ptr<CHandWritingData>::operator=((__int64)a2, (__int64 *)(a1 + 176));
  return (unsigned int)IsUpToDate;
}
