/*
 * XREFs of ??$NormalizeContainer@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@@YAXAEAV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x18015EE50
 * Callers:
 *     ??$UninstallFeatures@$$A6AXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z@LanguageFeaturesUninstaller@@QEBA?AW4FutureAction@@A6AXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@ZVPayloadTypesMask@@@Z @ 0x18015EF20 (--$UninstallFeatures@$$A6AXAEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@.c)
 * Callees:
 *     ??$_Sort@PEAVCbsLanguageFeature@@_J@std@@YAXPEAVCbsLanguageFeature@@0_J@Z @ 0x180160A04 (--$_Sort@PEAVCbsLanguageFeature@@_J@std@@YAXPEAVCbsLanguageFeature@@0_J@Z.c)
 *     ??4CbsLanguageFeature@@QEAAAEAV0@$$QEAV0@@Z @ 0x180162670 (--4CbsLanguageFeature@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     ??8CbsLanguageFeature@@QEBA_NAEBV0@@Z @ 0x1801626CC (--8CbsLanguageFeature@@QEBA_NAEBV0@@Z.c)
 *     ?erase@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@2@0@Z @ 0x180168EFC (-erase@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@QEAA-AV-$_Vec.c)
 */

__int64 __fastcall NormalizeContainer<std::vector<CbsLanguageFeature>>(__int64 *a1)
{
  __int64 v2; // rbp
  __int64 v3; // rsi
  __int64 v4; // rbx
  __int64 v5; // rdi
  char v7; // [rsp+40h] [rbp+8h] BYREF

  std::_Sort<CbsLanguageFeature *,__int64>(*a1, a1[1], (a1[1] - *a1) / 48);
  v2 = a1[1];
  if ( *a1 != v2 )
  {
    v3 = *a1;
    v4 = *a1 + 48;
    if ( v4 != v2 )
    {
      while ( 1 )
      {
        v5 = v4 + 48;
        if ( (unsigned __int8)CbsLanguageFeature::operator==(v3, v4) )
          break;
        v3 = v4;
        v4 += 48LL;
        if ( v5 == v2 )
          return std::vector<CbsLanguageFeature>::erase(a1, &v7, v2, a1[1]);
      }
      while ( v5 != v2 )
      {
        if ( !(unsigned __int8)CbsLanguageFeature::operator==(v3, v5) )
        {
          v3 += 48LL;
          CbsLanguageFeature::operator=(v3, v5);
        }
        v5 += 48LL;
      }
      v2 = v3 + 48;
    }
  }
  return std::vector<CbsLanguageFeature>::erase(a1, &v7, v2, a1[1]);
}
