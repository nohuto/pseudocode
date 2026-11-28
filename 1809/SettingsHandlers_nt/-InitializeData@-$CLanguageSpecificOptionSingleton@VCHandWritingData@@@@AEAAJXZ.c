/*
 * XREFs of ?InitializeData@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJXZ @ 0x18011ECC4
 * Callers:
 *     ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJPEBG@Z @ 0x18011D8D8 (-EnsureDataInstanceIsUpToDate@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJPEBG@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014F84 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@VCKeyboardLayoutData@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18009EE18 (--4-$shared_ptr@VCKeyboardLayoutData@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$_Resetp@VCHandWritingData@@@?$shared_ptr@VCHandWritingData@@@std@@AEAAXPEAVCHandWritingData@@@Z @ 0x18011C55C (--$_Resetp@VCHandWritingData@@@-$shared_ptr@VCHandWritingData@@@std@@AEAAXPEAVCHandWritingData@@.c)
 *     ?CreateInstance@CHandWritingData@@SAJPEBGPEAPEAV1@@Z @ 0x18016EA60 (-CreateInstance@CHandWritingData@@SAJPEBGPEAPEAV1@@Z.c)
 */

__int64 __fastcall CLanguageSpecificOptionSingleton<CHandWritingData>::InitializeData(__int64 a1)
{
  const unsigned __int16 *v2; // rcx
  int v3; // edi
  _QWORD *v4; // rbx
  std::_Ref_count_base *v5; // rcx
  std::_Ref_count_base *v7[2]; // [rsp+20h] [rbp-18h] BYREF
  struct CHandWritingData *v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = 0LL;
  v2 = (const unsigned __int16 *)(a1 + 208);
  if ( *((_QWORD *)v2 + 3) >= 8uLL )
    v2 = *(const unsigned __int16 **)v2;
  v3 = CHandWritingData::CreateInstance(v2, &v8);
  if ( v3 >= 0 )
  {
    v4 = (_QWORD *)(a1 + 192);
    v5 = (std::_Ref_count_base *)v4[1];
    v4[1] = 0LL;
    *v4 = 0LL;
    if ( v5 )
      std::_Ref_count_base::_Decref(v5);
    *(_OWORD *)v7 = 0LL;
    std::shared_ptr<CHandWritingData>::_Resetp<CHandWritingData>(v7, v8);
    std::shared_ptr<CKeyboardLayoutData>::operator=(v4, (__int64 *)v7);
    if ( v7[1] )
      std::_Ref_count_base::_Decref(v7[1]);
  }
  return (unsigned int)v3;
}
