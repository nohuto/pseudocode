/*
 * XREFs of ?InitializeData@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJXZ @ 0x1800F9864
 * Callers:
 *     ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJPEBG@Z @ 0x1800F83E0 (-EnsureDataInstanceIsUpToDate@-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJPE.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180015A6C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Resetp@VCKeyboardLayoutData@@@?$shared_ptr@VCKeyboardLayoutData@@@std@@AEAAXPEAVCKeyboardLayoutData@@@Z @ 0x1800F7990 (--$_Resetp@VCKeyboardLayoutData@@@-$shared_ptr@VCKeyboardLayoutData@@@std@@AEAAXPEAVCKeyboardLay.c)
 *     ??4?$shared_ptr@VCTextServicesData@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18010F808 (--4-$shared_ptr@VCTextServicesData@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?CreateInstance@CKeyboardLayoutData@@SAJPEBGPEAPEAV1@@Z @ 0x180151D10 (-CreateInstance@CKeyboardLayoutData@@SAJPEBGPEAPEAV1@@Z.c)
 */

__int64 __fastcall CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::InitializeData(__int64 a1)
{
  const unsigned __int16 *v2; // rcx
  int v3; // edi
  _QWORD *v4; // rbx
  std::_Ref_count_base *v5; // rcx
  std::_Ref_count_base *v7[2]; // [rsp+20h] [rbp-18h] BYREF
  struct CKeyboardLayoutData *v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = 0LL;
  v2 = (const unsigned __int16 *)(a1 + 192);
  if ( *((_QWORD *)v2 + 3) >= 8uLL )
    v2 = *(const unsigned __int16 **)v2;
  v3 = CKeyboardLayoutData::CreateInstance(v2, &v8);
  if ( v3 >= 0 )
  {
    v4 = (_QWORD *)(a1 + 176);
    v5 = (std::_Ref_count_base *)v4[1];
    v4[1] = 0LL;
    *v4 = 0LL;
    if ( v5 )
      std::_Ref_count_base::_Decref(v5);
    *(_OWORD *)v7 = 0LL;
    std::shared_ptr<CKeyboardLayoutData>::_Resetp<CKeyboardLayoutData>((__int64)v7, v8);
    std::shared_ptr<CTextServicesData>::operator=(v4, v7);
    if ( v7[1] )
      std::_Ref_count_base::_Decref(v7[1]);
  }
  return (unsigned int)v3;
}
