/*
 * XREFs of ?s_EnumRegionsProc@CRegionCountrySetting@DataModel@SystemSettings@@KAHJ@Z @ 0x1801116B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x18001FDA0 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180096224 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800D7A10 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??_GCDayOfWeek@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x18010F66C (--_GCDayOfWeek@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CRegionCountrySetting::s_EnumRegionsProc(GEOID a1)
{
  HSTRING *v2; // rax
  HSTRING *v3; // rdi
  _RTL_CRITICAL_SECTION *v4; // rbx
  void *v5; // r8
  SystemSettings::DataModel::CDayOfWeek *v6; // rbx
  _QWORD *v7; // rsi
  int v8; // ebp
  __int64 v9; // rdx
  HSTRING *v10; // rcx
  HSTRING **v11; // rax
  _RTL_CRITICAL_SECTION *v13[4]; // [rsp+30h] [rbp-258h] BYREF
  WCHAR GeoData[264]; // [rsp+50h] [rbp-238h] BYREF

  v13[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  if ( SystemSettings::DataModel::CRegionCountrySetting::_regionCountryThis && GetGeoInfoW(a1, 8u, GeoData, 260, 0) )
  {
    v2 = (HSTRING *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    v3 = v2;
    if ( v2 )
      v2[1] = 0LL;
    else
      v3 = 0LL;
    if ( v3 )
    {
      *(_DWORD *)v3 = a1;
      if ( (int)Windows::Internal::String::_InitializeHelper(v3 + 1, GeoData) < 0 )
        goto LABEL_15;
      v4 = (_RTL_CRITICAL_SECTION *)((char *)SystemSettings::DataModel::CRegionCountrySetting::_regionCountryThis + 216);
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)SystemSettings::DataModel::CRegionCountrySetting::_regionCountryThis
                                              + 216));
      v13[0] = v4;
      v6 = (SystemSettings::DataModel::CDayOfWeek *)v3;
      v13[2] = (_RTL_CRITICAL_SECTION *)v3;
      v7 = (_QWORD *)((char *)SystemSettings::DataModel::CRegionCountrySetting::_regionCountryThis + 272);
      v8 = 0;
      v9 = *((_QWORD *)SystemSettings::DataModel::CRegionCountrySetting::_regionCountryThis + 35);
      if ( v9 != *((_QWORD *)SystemSettings::DataModel::CRegionCountrySetting::_regionCountryThis + 37)
        || (v8 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                   (_QWORD *)SystemSettings::DataModel::CRegionCountrySetting::_regionCountryThis + 34,
                   v9 + 1,
                   v5),
            v10 = v3,
            v8 >= 0) )
      {
        ++v7[1];
        v11 = (HSTRING **)(*v7 - 8LL + 8LL * v7[1]);
        v10 = v3;
        if ( v11 )
        {
          v6 = 0LL;
          *v11 = v3;
          v10 = 0LL;
        }
      }
      if ( v10 )
        SystemSettings::DataModel::CDayOfWeek::`scalar deleting destructor'(v6);
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v13);
      if ( v8 < 0 )
LABEL_15:
        SystemSettings::DataModel::CDayOfWeek::`scalar deleting destructor'((SystemSettings::DataModel::CDayOfWeek *)v3);
    }
  }
  return 1LL;
}
