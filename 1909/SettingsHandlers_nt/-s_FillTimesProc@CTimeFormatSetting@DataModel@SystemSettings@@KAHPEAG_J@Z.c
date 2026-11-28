/*
 * XREFs of ?s_FillTimesProc@CTimeFormatSetting@DataModel@SystemSettings@@KAHPEAG_J@Z @ 0x180136360
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D894 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x180020940 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B02D4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800F4854 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??_GCTimeDateFormat@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1801340CC (--_GCTimeDateFormat@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 *     ?Localize_Format_String@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAXKPEBGKPEAGK@Z @ 0x1801358C4 (-Localize_Format_String@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAXKPEBGK.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CTimeFormatSetting::s_FillTimesProc(LPWSTR a1, __int64 a2)
{
  HSTRING *v4; // rax
  HSTRING *v5; // rdi
  int v6; // eax
  __int64 v7; // rax
  void *v8; // r8
  SystemSettings::DataModel::CTimeDateFormat *v9; // rbx
  _QWORD *v10; // rsi
  int v11; // ebp
  __int64 v12; // rdx
  HSTRING *v13; // rax
  HSTRING **v14; // rdx
  _RTL_CRITICAL_SECTION *v16[4]; // [rsp+30h] [rbp-E8h] BYREF
  unsigned __int16 v17[80]; // [rsp+50h] [rbp-C8h] BYREF

  v16[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  if ( a2 )
  {
    v4 = (HSTRING *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    v5 = v4;
    if ( v4 )
    {
      *v4 = 0LL;
      v4[1] = 0LL;
    }
    else
    {
      v5 = 0LL;
    }
    if ( v5 )
    {
      v6 = a1 ? Windows::Internal::String::_InitializeHelper(v5, a1) : -2147467261;
      if ( v6 < 0 )
        goto LABEL_20;
      v7 = -1LL;
      do
        ++v7;
      while ( a1[v7] );
      SystemSettings::DataModel::CRegionFormatNotificationSingleton::Localize_Format_String(
        *(_RTL_CRITICAL_SECTION **)(a2 + 88),
        *(_DWORD *)(*(_QWORD *)(a2 + 88) + 24LL),
        (char *)a1,
        v7 + 1,
        v17);
      if ( (int)Windows::Internal::String::_InitializeHelper(v5 + 1, (const WCHAR *)v17) < 0 )
        goto LABEL_20;
      EnterCriticalSection((LPCRITICAL_SECTION)(a2 + 216));
      v16[0] = (_RTL_CRITICAL_SECTION *)(a2 + 216);
      v9 = (SystemSettings::DataModel::CTimeDateFormat *)v5;
      v16[2] = (_RTL_CRITICAL_SECTION *)v5;
      v10 = (_QWORD *)(a2 + 272);
      v11 = 0;
      v12 = v10[1];
      if ( v12 != v10[3]
        || (v11 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                    v10,
                    v12 + 1,
                    v8),
            v13 = v5,
            v11 >= 0) )
      {
        ++v10[1];
        v14 = (HSTRING **)(*v10 - 8LL + 8LL * v10[1]);
        v13 = v5;
        if ( v14 )
        {
          v9 = 0LL;
          *v14 = v5;
          v13 = 0LL;
        }
      }
      if ( v13 )
        SystemSettings::DataModel::CTimeDateFormat::`scalar deleting destructor'(v9);
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v16);
      if ( v11 < 0 )
LABEL_20:
        SystemSettings::DataModel::CTimeDateFormat::`scalar deleting destructor'((SystemSettings::DataModel::CTimeDateFormat *)v5);
    }
  }
  return 1LL;
}
