/*
 * XREFs of ?s_FillDatesProc@CDateFormatSetting@DataModel@SystemSettings@@KAHPEAGK0_J@Z @ 0x180135450
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x180020830 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800AFE34 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800F3E64 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??_GCTimeDateFormat@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x18013336C (--_GCTimeDateFormat@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 *     ?Localize_Format_String@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAXKPEBGKPEAGK@Z @ 0x180134B64 (-Localize_Format_String@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAXKPEBGK.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CDateFormatSetting::s_FillDatesProc(
        LPWSTR a1,
        __int64 a2,
        LPWSTR a3,
        __int64 a4)
{
  HSTRING *v6; // rax
  HSTRING *v7; // rdi
  int v8; // eax
  __int64 v9; // rax
  void *v10; // r8
  SystemSettings::DataModel::CTimeDateFormat *v11; // rbx
  _QWORD *v12; // rsi
  int v13; // ebp
  __int64 v14; // rdx
  HSTRING *v15; // rax
  HSTRING **v16; // rdx
  _RTL_CRITICAL_SECTION *v18[4]; // [rsp+30h] [rbp-E8h] BYREF
  unsigned __int16 v19[80]; // [rsp+50h] [rbp-C8h] BYREF

  v18[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  if ( a4 )
  {
    v6 = (HSTRING *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v6;
    if ( v6 )
    {
      *v6 = 0LL;
      v6[1] = 0LL;
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      v8 = a1 ? Windows::Internal::String::_InitializeHelper(v7, a1) : -2147467261;
      if ( v8 < 0 )
        goto LABEL_20;
      v9 = -1LL;
      do
        ++v9;
      while ( a1[v9] );
      SystemSettings::DataModel::CRegionFormatNotificationSingleton::Localize_Format_String(
        *(_RTL_CRITICAL_SECTION **)(a4 + 88),
        *(_DWORD *)(*(_QWORD *)(a4 + 88) + 24LL),
        (char *)a1,
        v9 + 1,
        v19);
      if ( (int)Windows::Internal::String::_InitializeHelper(v7 + 1, (const WCHAR *)v19) < 0 )
        goto LABEL_20;
      EnterCriticalSection((LPCRITICAL_SECTION)(a4 + 216));
      v18[0] = (_RTL_CRITICAL_SECTION *)(a4 + 216);
      v11 = (SystemSettings::DataModel::CTimeDateFormat *)v7;
      v18[2] = (_RTL_CRITICAL_SECTION *)v7;
      v12 = (_QWORD *)(a4 + 272);
      v13 = 0;
      v14 = v12[1];
      if ( v14 != v12[3]
        || (v13 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                    v12,
                    v14 + 1,
                    v10),
            v15 = v7,
            v13 >= 0) )
      {
        ++v12[1];
        v16 = (HSTRING **)(*v12 - 8LL + 8LL * v12[1]);
        v15 = v7;
        if ( v16 )
        {
          v11 = 0LL;
          *v16 = v7;
          v15 = 0LL;
        }
      }
      if ( v15 )
        SystemSettings::DataModel::CTimeDateFormat::`scalar deleting destructor'(v11);
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v18);
      if ( v13 < 0 )
LABEL_20:
        SystemSettings::DataModel::CTimeDateFormat::`scalar deleting destructor'((SystemSettings::DataModel::CTimeDateFormat *)v7);
    }
  }
  return 1LL;
}
