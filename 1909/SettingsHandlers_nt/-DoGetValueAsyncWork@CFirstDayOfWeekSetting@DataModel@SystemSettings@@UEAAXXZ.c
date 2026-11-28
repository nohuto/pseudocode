/*
 * XREFs of ?DoGetValueAsyncWork@CFirstDayOfWeekSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180134820
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D894 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x180020940 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B02D4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??_GCDayOfWeek@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x18013400C (--_GCDayOfWeek@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 *     ?GetLocalizedDayName@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAJKKPEAPEAUHSTRING__@@@Z @ 0x180134D2C (-GetLocalizedDayName@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAJKKPEAPEAU.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CFirstDayOfWeekSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CFirstDayOfWeekSetting *this)
{
  int LocalizedDayName; // edi
  signed int LastError; // eax
  signed int v4; // eax
  signed int v5; // eax
  int i; // r14d
  HSTRING *v7; // rax
  SystemSettings::DataModel::CRegionFormatNotificationSingleton *v8; // rcx
  HSTRING *v9; // rbx
  unsigned int v10; // r15d
  void *v11; // r8
  __int64 v12; // rdx
  SystemSettings::DataModel::CDayOfWeek *v13; // rcx
  HSTRING **v14; // rdx
  unsigned int v15; // r8d
  unsigned int v16; // r8d
  int v17; // [rsp+70h] [rbp+8h] BYREF
  int LCData; // [rsp+78h] [rbp+10h] BYREF
  unsigned int v19; // [rsp+80h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v20; // [rsp+88h] [rbp+20h] BYREF

  LocalizedDayName = 0;
  if ( !GetLocaleInfoEx(0LL, 0x20001009u, (LPWSTR)&v19, 2) )
  {
    LastError = GetLastError();
    LocalizedDayName = LastError;
    if ( LastError > 0 )
      LocalizedDayName = (unsigned __int16)LastError | 0x80070000;
  }
  LCData = 0;
  if ( LocalizedDayName >= 0 && !GetLocaleInfoEx(0LL, 0x2000100Cu, (LPWSTR)&LCData, 2) )
  {
    v4 = GetLastError();
    LocalizedDayName = v4;
    if ( v4 > 0 )
      LocalizedDayName = (unsigned __int16)v4 | 0x80070000;
  }
  v17 = 0;
  if ( LocalizedDayName >= 0 && !GetLocaleInfoEx(0LL, 0xA000100C, (LPWSTR)&v17, 2) )
  {
    v5 = GetLastError();
    LocalizedDayName = v5;
    if ( v5 > 0 )
      LocalizedDayName = (unsigned __int16)v5 | 0x80070000;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
  v20 = (_RTL_CRITICAL_SECTION *)((char *)this + 216);
  for ( i = 0; i < 7; ++i )
  {
    if ( LocalizedDayName < 0 )
      break;
    v7 = (HSTRING *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v7;
    if ( v7 )
      v7[1] = 0LL;
    else
      v9 = 0LL;
    if ( v9 )
    {
      v10 = (i + v17) % 7u;
      *(_DWORD *)v9 = v10;
      LocalizedDayName = SystemSettings::DataModel::CRegionFormatNotificationSingleton::GetLocalizedDayName(
                           v8,
                           v19,
                           v10,
                           v9 + 1);
      if ( LocalizedDayName < 0 )
        goto LABEL_30;
      LocalizedDayName = 0;
      v12 = *((_QWORD *)this + 35);
      if ( v12 == *((_QWORD *)this + 37) )
        LocalizedDayName = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                             (_QWORD *)this + 34,
                             v12 + 1,
                             v11);
      v13 = (SystemSettings::DataModel::CDayOfWeek *)v9;
      if ( LocalizedDayName >= 0 )
      {
        v14 = (HSTRING **)(*((_QWORD *)this + 34) + 8 * (*((_QWORD *)this + 35))++);
        v13 = (SystemSettings::DataModel::CDayOfWeek *)v9;
        if ( v14 )
        {
          *v14 = v9;
          v13 = 0LL;
        }
      }
      if ( v13 )
        SystemSettings::DataModel::CDayOfWeek::`scalar deleting destructor'(v13);
      if ( v10 == LCData )
        *((_QWORD *)this + 33) = i;
      if ( LocalizedDayName < 0 )
LABEL_30:
        SystemSettings::DataModel::CDayOfWeek::`scalar deleting destructor'((SystemSettings::DataModel::CDayOfWeek *)v9);
    }
    else
    {
      LocalizedDayName = -2147024882;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v20);
  if ( LocalizedDayName >= 0 )
  {
    *((_BYTE *)this + 256) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"PossibleValues", v15);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"Value", v16);
  }
}
