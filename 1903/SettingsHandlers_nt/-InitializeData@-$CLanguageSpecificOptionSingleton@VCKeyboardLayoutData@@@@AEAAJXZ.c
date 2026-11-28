/*
 * XREFs of ?InitializeData@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJXZ @ 0x180122768
 * Callers:
 *     ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJPEBG@Z @ 0x1801213FC (-EnsureDataInstanceIsUpToDate@-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJPE.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014960 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@VCKeyboardLayoutData@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800B7ED8 (--4-$shared_ptr@VCKeyboardLayoutData@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$_Resetp@VCKeyboardLayoutData@@@?$shared_ptr@VCKeyboardLayoutData@@@std@@AEAAXPEAVCKeyboardLayoutData@@@Z @ 0x180120974 (--$_Resetp@VCKeyboardLayoutData@@@-$shared_ptr@VCKeyboardLayoutData@@@std@@AEAAXPEAVCKeyboardLay.c)
 *     ?CreateInstance@CKeyboardLayoutData@@SAJPEBGPEAPEAV1@@Z @ 0x18014508C (-CreateInstance@CKeyboardLayoutData@@SAJPEBGPEAPEAV1@@Z.c)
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
  v2 = (const unsigned __int16 *)(a1 + 208);
  if ( *((_QWORD *)v2 + 3) >= 8uLL )
    v2 = *(const unsigned __int16 **)v2;
  v3 = CKeyboardLayoutData::CreateInstance(v2, &v8);
  if ( v3 >= 0 )
  {
    v4 = (_QWORD *)(a1 + 192);
    v5 = (std::_Ref_count_base *)v4[1];
    v4[1] = 0LL;
    *v4 = 0LL;
    if ( v5 )
      std::_Ref_count_base::_Decref(v5);
    *(_OWORD *)v7 = 0LL;
    std::shared_ptr<CKeyboardLayoutData>::_Resetp<CKeyboardLayoutData>(v7, v8);
    std::shared_ptr<CKeyboardLayoutData>::operator=(v4, (__int64 *)v7);
    if ( v7[1] )
      std::_Ref_count_base::_Decref(v7[1]);
  }
  return (unsigned int)v3;
}
