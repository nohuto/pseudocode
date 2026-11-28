/*
 * XREFs of ?DoGetValueAsyncWork@CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x18004C9E0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D894 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18001D977 (memset_0.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x180020940 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18002C4A8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?GetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEAH@Z @ 0x180052A0C (-GetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEAH@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B02D4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??1RoInitializeWrapper@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800EEABC (--1RoInitializeWrapper@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@@Z @ 0x180124BD8 (-EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@-$CSinglet_ea_180124BD8.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall SystemSettings::DataModel::CDefaultInputMethodListSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CDefaultInputMethodListSetting *this)
{
  int v2; // ebp
  _RTL_CRITICAL_SECTION *v3; // rax
  __int64 v4; // rcx
  _RTL_CRITICAL_SECTION *v5; // rsi
  void *v6; // r8
  _RTL_CRITICAL_SECTION *v7; // rbx
  __int64 v8; // rdx
  _RTL_CRITICAL_SECTION **v9; // rdx
  CKeyboardLogicSingleton *v10; // rcx
  _RTL_CRITICAL_SECTION *v11; // [rsp+68h] [rbp+10h] BYREF
  int v12; // [rsp+70h] [rbp+18h] BYREF
  __int64 v13; // [rsp+78h] [rbp+20h]

  v2 = RoInitialize(1LL);
  v12 = v2;
  if ( v2 >= 0 )
  {
    v3 = (_RTL_CRITICAL_SECTION *)operator new(0x408uLL, (const struct std::nothrow_t *)&std::nothrow);
    v5 = v3;
    v11 = v3;
    if ( v3 )
      memset_0(v3, 0, 0x408uLL);
    else
      v5 = 0LL;
    if ( v5 )
    {
      Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)this + 216), &v11);
      v13 = 0LL;
      v7 = v5;
      v2 = 0;
      v8 = *((_QWORD *)this + 35);
      if ( v8 != *((_QWORD *)this + 37)
        || (v2 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                   (_QWORD *)this + 34,
                   v8 + 1,
                   v6),
            v2 >= 0) )
      {
        v9 = (_RTL_CRITICAL_SECTION **)(*((_QWORD *)this + 34) + 8 * (*((_QWORD *)this + 35))++);
        if ( v9 )
        {
          v7 = 0LL;
          *v9 = v5;
        }
      }
      operator delete(v7);
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v11);
    }
    if ( v2 >= 0 && (int)CKeyboardLogicSingleton::EnumerateInstalledKeyboards(v4, (char *)this - 32) >= 0 )
    {
      *((_BYTE *)this + 256) = 1;
      *((_QWORD *)this + 33) = 0LL;
      if ( (int)CKeyboardLogicSingleton::GetKeyboardOverride(v10, (int *)&v11) >= 0 )
        *((_QWORD *)this + 33) = (int)v11 + 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"PossibleValues");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
    }
  }
  Microsoft::WRL::Wrappers::RoInitializeWrapper::~RoInitializeWrapper((Microsoft::WRL::Wrappers::RoInitializeWrapper *)&v12);
}
