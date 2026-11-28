/*
 * XREFs of ?HandleNotification@CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAAXAEAUSKeyboardNotification@@@Z @ 0x18004E9A0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D894 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18001D977 (memset_0.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x180020940 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18002C4A8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B02D4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CDefaultInputMethodListSetting::HandleNotification(
        SystemSettings::DataModel::CDefaultInputMethodListSetting *this,
        struct SKeyboardNotification *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rax
  _RTL_CRITICAL_SECTION *v5; // rdi
  _RTL_CRITICAL_SECTION *v6; // rcx
  _OWORD *v7; // rax
  __int64 v8; // rdx
  void *v9; // r8
  _QWORD *v10; // rsi
  _RTL_CRITICAL_SECTION *v11; // rbx
  __int64 v12; // rdx
  _RTL_CRITICAL_SECTION **v13; // rdx
  _RTL_CRITICAL_SECTION *v14; // [rsp+50h] [rbp+8h] BYREF
  __int64 v15; // [rsp+58h] [rbp+10h]
  _RTL_CRITICAL_SECTION *v16; // [rsp+60h] [rbp+18h]

  if ( *((SystemSettings::DataModel::CDefaultInputMethodListSetting **)a2 + 1) == this && *(_DWORD *)a2 == 1 )
  {
    v4 = (_RTL_CRITICAL_SECTION *)operator new(0x408uLL, (const struct std::nothrow_t *)&std::nothrow);
    v5 = v4;
    v14 = v4;
    if ( v4 )
      memset_0(v4, 0, 0x408uLL);
    else
      v5 = 0LL;
    if ( v5 )
    {
      v6 = v5;
      v7 = (_OWORD *)(*((_QWORD *)a2 + 2) + 376LL);
      v8 = 8LL;
      do
      {
        *(_OWORD *)&v6->DebugInfo = *v7;
        *(_OWORD *)&v6->OwningThread = v7[1];
        *(_OWORD *)&v6->SpinCount = v7[2];
        *(_OWORD *)&v6[1].LockCount = v7[3];
        *(_OWORD *)&v6[1].LockSemaphore = v7[4];
        *(_OWORD *)&v6[2].DebugInfo = v7[5];
        *(_OWORD *)&v6[2].OwningThread = v7[6];
        v6 = (_RTL_CRITICAL_SECTION *)((char *)v6 + 128);
        *(_OWORD *)&v6[-1].LockSemaphore = v7[7];
        v7 += 8;
        --v8;
      }
      while ( v8 );
      v6->DebugInfo = *(PRTL_CRITICAL_SECTION_DEBUG *)v7;
      Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)this + 248), &v14);
      v10 = (_QWORD *)((char *)this + 304);
      v15 = 0LL;
      v11 = v5;
      v16 = v5;
      v12 = v10[1];
      if ( v12 != v10[3]
        || CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
             v10,
             v12 + 1,
             v9) >= 0 )
      {
        v13 = (_RTL_CRITICAL_SECTION **)(*v10 + 8 * v10[1]++);
        if ( v13 )
        {
          v11 = 0LL;
          *v13 = v5;
        }
      }
      operator delete(v11);
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v14);
    }
  }
}
