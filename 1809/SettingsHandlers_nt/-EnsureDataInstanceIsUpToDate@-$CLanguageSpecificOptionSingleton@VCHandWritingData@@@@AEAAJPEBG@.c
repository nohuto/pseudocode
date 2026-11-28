/*
 * XREFs of ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJPEBG@Z @ 0x18011D8D8
 * Callers:
 *     ?GetDataInstance@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEBGPEAV?$shared_ptr@VCHandWritingData@@@std@@@Z @ 0x18011D9E0 (-GetDataInstance@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEBGPEAV-$shared_p.c)
 *     ?GetDataInstanceForCurrentlySetLanguage@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEAV?$shared_ptr@VCHandWritingData@@@std@@@Z @ 0x18011DA60 (-GetDataInstanceForCurrentlySetLanguage@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800125EC (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     wil::ResultFromException__lambda_7c2c2b29fd7c36a4aeec8de3edd30c56___ @ 0x1800390B0 (wil--ResultFromException__lambda_7c2c2b29fd7c36a4aeec8de3edd30c56___.c)
 *     ?GetLatestFeaturesChangeStamp@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@CAJPEAUWNF_CHANGE_STAMP_STRUCT@wil@@0@Z @ 0x180047D88 (-GetLatestFeaturesChangeStamp@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@CAJPEAUWNF.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x1800B38C0 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 *     ?InitializeData@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJXZ @ 0x18011ECC4 (-InitializeData@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLanguageSpecificOptionSingleton<CHandWritingData>::EnsureDataInstanceIsUpToDate(
        __int64 a1,
        _WORD *a2)
{
  RTL_SRWLOCK *v3; // rbx
  __int64 v4; // r8
  struct wil::WNF_CHANGE_STAMP_STRUCT *v5; // r9
  char v6; // r15
  char v7; // r12
  int v8; // r14d
  unsigned int v9; // ebx
  unsigned int v10; // edi
  _QWORD v12[3]; // [rsp+28h] [rbp-18h] BYREF
  unsigned int v13; // [rsp+80h] [rbp+40h] BYREF
  _WORD *v14; // [rsp+88h] [rbp+48h] BYREF
  unsigned int v15; // [rsp+90h] [rbp+50h] BYREF
  RTL_SRWLOCK *v16; // [rsp+98h] [rbp+58h] BYREF

  v14 = a2;
  v3 = (RTL_SRWLOCK *)(a1 + 184);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 184));
  v16 = v3;
  v6 = 1;
  if ( (unsigned int)std::wstring::compare(a1 + 208, v14) )
  {
    v7 = 0;
    v12[0] = a1;
    v12[1] = &v14;
    wil::ResultFromException__lambda_7c2c2b29fd7c36a4aeec8de3edd30c56___(v12);
  }
  else
  {
    v7 = 1;
  }
  v13 = 0;
  v15 = 0;
  v8 = CLanguageSpecificOptionSingleton<CHandWritingData>::GetLatestFeaturesChangeStamp(
         (bool *)&v15,
         (bool *)&v13,
         v4,
         v5);
  if ( v8 >= 0 )
  {
    v9 = v13;
    v10 = v15;
    if ( *(_DWORD *)(a1 + 240) >= v15 && *(_DWORD *)(a1 + 244) >= v13 )
      v6 = 0;
    if ( !*(_QWORD *)(a1 + 192) || !v7 || v6 )
      v8 = CLanguageSpecificOptionSingleton<CHandWritingData>::InitializeData(a1);
    if ( v8 >= 0 && v6 )
    {
      *(_DWORD *)(a1 + 244) = v9;
      *(_DWORD *)(a1 + 240) = v10;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v16);
  return (unsigned int)v8;
}
