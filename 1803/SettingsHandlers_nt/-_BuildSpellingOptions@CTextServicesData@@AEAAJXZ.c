/*
 * XREFs of ?_BuildSpellingOptions@CTextServicesData@@AEAAJXZ @ 0x18016EA54
 * Callers:
 *     ?_Initialize@CTextServicesData@@AEAAJPEBG@Z @ 0x18016F160 (-_Initialize@CTextServicesData@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x180037B98 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??_GSpellCheckerOptionItem@@QEAAPEAXI@Z @ 0x18016E8BC (--_GSpellCheckerOptionItem@@QEAAPEAXI@Z.c)
 *     ?_GetOptionSet@CTextServicesData@@AEAAJPEAUIOptionDescription@@PEAPEAUSpellCheckerOptionItem@@@Z @ 0x18016EFCC (-_GetOptionSet@CTextServicesData@@AEAAJPEAUIOptionDescription@@PEAPEAUSpellCheckerOptionItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CTextServicesData::_BuildSpellingOptions(CTextServicesData *this)
{
  __int64 v2; // rbx
  int OptionSet; // edi
  __int64 v4; // rbx
  int v5; // r15d
  __int64 v6; // rbx
  __int64 v7; // rbx
  CTextServicesData *v8; // rcx
  SpellCheckerOptionItem *v9; // rsi
  void *v10; // r8
  __int64 v11; // rbx
  SpellCheckerOptionItem *v12; // rbx
  __int64 v13; // rdx
  SpellCheckerOptionItem **v14; // rdx
  __int64 v16; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+48h] [rbp-18h]
  __int64 v18; // [rsp+50h] [rbp-10h]
  __int64 v19; // [rsp+A0h] [rbp+40h] BYREF
  struct IOptionDescription *v20; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v21; // [rsp+B0h] [rbp+50h] BYREF
  SpellCheckerOptionItem *v22; // [rsp+B8h] [rbp+58h] BYREF

  v19 = 0LL;
  v2 = *((_QWORD *)this + 3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  OptionSet = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v2 + 40LL))(
                v2,
                *(_QWORD *)this,
                *(_QWORD *)(*((_QWORD *)this + 4) + 24LL * *((_QWORD *)this + 16)),
                &v19);
  if ( OptionSet >= 0 )
  {
    v21 = 0LL;
    v4 = v19;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    OptionSet = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 80LL))(v4, &v21);
    v5 = 0;
    while ( OptionSet >= 0 )
    {
      if ( v5 )
        break;
      v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      v6 = v21;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
      v17 = -1LL;
      v18 = -1LL;
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, _QWORD))(*(_QWORD *)v6 + 24LL))(v6, 1LL, &v16, 0LL);
      if ( !v5 )
      {
        v20 = 0LL;
        v7 = v19;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
        OptionSet = (*(__int64 (__fastcall **)(__int64, __int64, struct IOptionDescription **))(*(_QWORD *)v7 + 120LL))(
                      v7,
                      v16,
                      &v20);
        if ( OptionSet >= 0 )
        {
          OptionSet = CTextServicesData::_GetOptionSet(v8, v20, &v22);
          if ( OptionSet >= 0 )
          {
            v9 = v22;
            OptionSet = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v19 + 72LL))(
                          v19,
                          v16,
                          (char *)v22 + 112);
            if ( OptionSet < 0 )
              goto LABEL_17;
            v11 = v16;
            v16 = 0LL;
            v18 = 0LL;
            v17 = 0LL;
            if ( *(_QWORD *)v9 )
              CoTaskMemFree(*(LPVOID *)v9);
            *(_QWORD *)v9 = v11;
            *((_QWORD *)v9 + 2) = -1LL;
            *((_QWORD *)v9 + 1) = -1LL;
            v12 = v9;
            OptionSet = 0;
            v13 = *((_QWORD *)this + 13);
            if ( v13 != *((_QWORD *)this + 15)
              || (OptionSet = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                                (_QWORD *)this + 12,
                                v13 + 1,
                                v10),
                  OptionSet >= 0) )
            {
              v14 = (SpellCheckerOptionItem **)(*((_QWORD *)this + 12) + 8 * (*((_QWORD *)this + 13))++);
              if ( v14 )
              {
                v12 = 0LL;
                *v14 = v9;
              }
            }
            if ( v12 )
              SpellCheckerOptionItem::`scalar deleting destructor'(v12);
            if ( OptionSet < 0 )
            {
LABEL_17:
              if ( v9 )
                SpellCheckerOptionItem::`scalar deleting destructor'(v9);
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return (unsigned int)OptionSet;
}
