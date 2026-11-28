/*
 * XREFs of ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJPEBG@Z @ 0x1800F83E0
 * Callers:
 *     ?GetDataInstance@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@QEAAJPEBGPEAV?$shared_ptr@VCKeyboardLayoutData@@@std@@@Z @ 0x1800F84DC (-GetDataInstance@-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@QEAAJPEBGPEAV-$share.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800126D8 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     wil::ResultFromException__lambda_81c7b7afdfc5852540e8c03f5cf08de2___ @ 0x180033704 (wil--ResultFromException__lambda_81c7b7afdfc5852540e8c03f5cf08de2___.c)
 *     ?GetLatestFeaturesChangeStamp@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@CAJPEAUWNF_CHANGE_STAMP_STRUCT@wil@@0@Z @ 0x180035668 (-GetLatestFeaturesChangeStamp@-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@CAJPEAU.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x1800AA3B8 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 *     ?InitializeData@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJXZ @ 0x1800F9864 (-InitializeData@-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::EnsureDataInstanceIsUpToDate(
        __int64 a1,
        _WORD *a2)
{
  RTL_SRWLOCK *v3; // rbx
  int v4; // eax
  __int64 v5; // r8
  struct wil::WNF_CHANGE_STAMP_STRUCT *v6; // r9
  bool v7; // r12
  int v8; // r14d
  unsigned int v9; // ebx
  unsigned int v10; // edi
  bool v11; // r15
  void **v13[3]; // [rsp+28h] [rbp-18h] BYREF
  unsigned int v14; // [rsp+80h] [rbp+40h] BYREF
  _WORD *v15; // [rsp+88h] [rbp+48h] BYREF
  unsigned int v16; // [rsp+90h] [rbp+50h] BYREF
  RTL_SRWLOCK *v17; // [rsp+98h] [rbp+58h] BYREF

  v15 = a2;
  v3 = (RTL_SRWLOCK *)(a1 + 168);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 168));
  v17 = v3;
  v4 = std::wstring::compare(a1 + 192, v15);
  v7 = v4 != 0;
  if ( v4 )
  {
    v13[0] = (void **)a1;
    v13[1] = (void **)&v15;
    wil::ResultFromException__lambda_81c7b7afdfc5852540e8c03f5cf08de2___(v13);
  }
  v14 = 0;
  v16 = 0;
  v8 = CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::GetLatestFeaturesChangeStamp(
         (bool *)&v16,
         (bool *)&v14,
         v5,
         v6);
  if ( v8 >= 0 )
  {
    v9 = v14;
    v10 = v16;
    v11 = *(_DWORD *)(a1 + 224) < v16 || *(_DWORD *)(a1 + 228) < v14;
    if ( !*(_QWORD *)(a1 + 176) || v7 || v11 )
      v8 = CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::InitializeData(a1);
    if ( v8 >= 0 && v11 )
    {
      *(_DWORD *)(a1 + 228) = v9;
      *(_DWORD *)(a1 + 224) = v10;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v17);
  return (unsigned int)v8;
}
