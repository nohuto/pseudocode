/*
 * XREFs of ?AddBestMatchFeatureToList@LanguageFeaturesRegistrar@@AEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@AEAV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@3@@Z @ 0x18016B780
 * Callers:
 *     ??$GetBestMatchFeaturesForTypes@PEAW4PayloadType@@@LanguageFeaturesRegistrar@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEAW4PayloadType@@1@Z @ 0x180169E3C (--$GetBestMatchFeaturesForTypes@PEAW4PayloadType@@@LanguageFeaturesRegistrar@@QEBA-AV-$vector@VC.c)
 *     ??$GetBestMatchFeaturesForTypes@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4PayloadType@@@std@@@std@@@std@@@LanguageFeaturesRegistrar@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4PayloadType@@@std@@@std@@@2@1@Z @ 0x180169F04 (--$GetBestMatchFeaturesForTypes@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@W4Payl.c)
 * Callees:
 *     ?ClosenessMeasureForType@Details@@YA?AW4BCP47_CLOSENESS_MEASURE@Internal@Windows@@W4PayloadType@@@Z @ 0x180162CE0 (-ClosenessMeasureForType@Details@@YA-AW4BCP47_CLOSENESS_MEASURE@Internal@Windows@@W4PayloadType@.c)
 *     ?push_back@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAXAEBVCbsLanguageFeature@@@Z @ 0x180169424 (-push_back@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAXAEBV.c)
 *     ??$FindClosestPackage@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@@Details@@YA?AV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V12@0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@W4BCP47_CLOSENESS_MEASURE@Internal@Windows@@@Z @ 0x180169D3C (--$FindClosestPackage@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLanguageFeat.c)
 */

char __fastcall LanguageFeaturesRegistrar::AddBestMatchFeatureToList(
        __int64 a1,
        unsigned __int16 *a2,
        int a3,
        __int64 *a4)
{
  __int64 *v4; // r10
  __int64 *v7; // rdi
  __int64 *v8; // rcx
  const struct CbsLanguageFeature *v9; // rax
  int v10; // ecx
  const struct CbsLanguageFeature *v11; // r9
  const struct CbsLanguageFeature *v12; // r11
  __int64 v13; // rbx
  int v14; // eax
  __int64 v15; // r11
  const struct CbsLanguageFeature *v17; // [rsp+40h] [rbp+8h] BYREF

  v4 = *(__int64 **)(a1 + 24);
  v7 = v4;
  v8 = v4;
  v9 = (const struct CbsLanguageFeature *)v4[1];
  if ( !*((_BYTE *)v9 + 25) )
  {
    do
    {
      v10 = *((_DWORD *)v9 + 8);
      v11 = v9;
      if ( v10 >= a3 )
        v9 = *(const struct CbsLanguageFeature **)v9;
      else
        v9 = (const struct CbsLanguageFeature *)*((_QWORD *)v9 + 2);
      if ( v10 >= a3 )
        v7 = (__int64 *)v11;
    }
    while ( !*((_BYTE *)v9 + 25) );
    v8 = v4;
  }
  if ( v7 == v8 || a3 < *((_DWORD *)v7 + 8) )
    v7 = v4;
  if ( v7 != v8 )
  {
    v12 = (const struct CbsLanguageFeature *)v7[6];
    v13 = v7[5];
    if ( (const struct CbsLanguageFeature *)v13 == v12 )
    {
      v9 = (const struct CbsLanguageFeature *)v7[6];
    }
    else
    {
      v14 = Details::ClosenessMeasureForType(*(_DWORD *)(v13 + 40));
      Details::FindClosestPackage<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<CbsLanguageFeature>>>>(
        (__int64)&v17,
        v13,
        v15,
        a2,
        v14);
      v9 = (const struct CbsLanguageFeature *)v7[6];
      v12 = v17;
    }
    LOBYTE(v9) = v12 != v9;
    if ( (_BYTE)v9 )
      LOBYTE(v9) = (unsigned __int8)std::vector<CbsLanguageFeature>::push_back(a4, v12);
  }
  return (char)v9;
}
