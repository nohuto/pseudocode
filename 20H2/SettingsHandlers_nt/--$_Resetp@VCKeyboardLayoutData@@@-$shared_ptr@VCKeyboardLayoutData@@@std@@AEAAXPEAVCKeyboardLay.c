/*
 * XREFs of ??$_Resetp@VCKeyboardLayoutData@@@?$shared_ptr@VCKeyboardLayoutData@@@std@@AEAAXPEAVCKeyboardLayoutData@@@Z @ 0x1800F4A44
 * Callers:
 *     ??0CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@QEAA@XZ @ 0x1800F1698 (--0CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?GetDataInstance@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@QEAAJPEBGPEAV?$shared_ptr@VCKeyboardLayoutData@@@std@@@Z @ 0x1800F32DC (-GetDataInstance@-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@QEAAJPEBGPEAV-$share.c)
 *     ?InitializeData@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJXZ @ 0x1800F4224 (-InitializeData@-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1802389B8 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

unsigned __int64 __fastcall std::shared_ptr<CKeyboardLayoutData>::_Resetp<CKeyboardLayoutData>(
        CKeyboardLayoutData **a1,
        CKeyboardLayoutData *a2)
{
  unsigned __int64 result; // rax
  CKeyboardLayoutData *v5; // rbx
  volatile signed __int32 *v6; // rdi
  _QWORD v7[9]; // [rsp+0h] [rbp-48h] BYREF

  v7[4] = -2LL;
  try
  {
    result = (unsigned __int64)operator new(0x18uLL);
    v5 = (CKeyboardLayoutData *)result;
    if ( result )
    {
      *(_DWORD *)(result + 8) = 1;
      *(_DWORD *)(result + 12) = 1;
      result = (unsigned __int64)&std::_Ref_count<CKeyboardLayoutData>::`vftable';
      *(_QWORD *)v5 = &std::_Ref_count<CKeyboardLayoutData>::`vftable';
      *((_QWORD *)v5 + 2) = a2;
    }
    v6 = (volatile signed __int32 *)a1[1];
    if ( v6 )
    {
      result = (unsigned int)_InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF);
      if ( (_DWORD)result == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
        result = (unsigned int)_InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF);
        if ( (_DWORD)result == 1 )
          result = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
      }
    }
    a1[1] = v5;
    *a1 = a2;
  }
  catch ( ... )
  {
    if ( a2 )
      CKeyboardLayoutData::`scalar deleting destructor'(a2, (unsigned int)v7);
    throw;
  }
  return result;
}
