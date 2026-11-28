/*
 * XREFs of ?GetDataInstance@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@QEAAJPEBGPEAV?$shared_ptr@VCKeyboardLayoutData@@@std@@@Z @ 0x1800F84DC
 * Callers:
 *     ?CreateInstance@CKeyboardLayoutSelection@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x180034FD0 (-CreateInstance@CKeyboardLayoutSelection@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z.c)
 *     ?CreateInstance@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x180110244 (-CreateInstance@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180015A6C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Resetp@VCKeyboardLayoutData@@@?$shared_ptr@VCKeyboardLayoutData@@@std@@AEAAXPEAVCKeyboardLayoutData@@@Z @ 0x1800F7990 (--$_Resetp@VCKeyboardLayoutData@@@-$shared_ptr@VCKeyboardLayoutData@@@std@@AEAAXPEAVCKeyboardLay.c)
 *     ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJPEBG@Z @ 0x1800F83E0 (-EnsureDataInstanceIsUpToDate@-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJPE.c)
 *     ??4?$shared_ptr@VCTextServicesData@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18010F808 (--4-$shared_ptr@VCTextServicesData@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@Z @ 0x18011402C (-_Reset0@-$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@.c)
 */

__int64 __fastcall CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::GetDataInstance(
        __int64 a1,
        _WORD *a2,
        __int64 a3)
{
  int IsUpToDate; // ebx
  __int64 v7; // r8
  __int64 v8; // rdx
  std::_Ref_count_base *v9; // rcx
  __int128 v11; // [rsp+20h] [rbp-28h] BYREF
  __int128 v12; // [rsp+30h] [rbp-18h] BYREF

  v11 = 0LL;
  std::shared_ptr<CKeyboardLayoutData>::_Resetp<CKeyboardLayoutData>((__int64)&v11, 0LL);
  std::shared_ptr<CTextServicesData>::operator=(a3, &v11);
  if ( *((_QWORD *)&v11 + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v11 + 1));
  IsUpToDate = CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::EnsureDataInstanceIsUpToDate(a1, a2);
  if ( IsUpToDate >= 0 )
  {
    v7 = *(_QWORD *)(a1 + 184);
    v8 = *(_QWORD *)(a1 + 176);
    v12 = 0LL;
    if ( v7 )
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
    std::_Ptr_base<CHandWritingData>::_Reset0(&v12, v8, v7);
    v9 = *(std::_Ref_count_base **)(a3 + 8);
    *(_OWORD *)a3 = v12;
    if ( v9 )
      std::_Ref_count_base::_Decref(v9);
  }
  return (unsigned int)IsUpToDate;
}
