/*
 * XREFs of ?HandleNotification@CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAAXAEAUSKeyboardNotification@@@Z @ 0x18003D430
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x18001FDA0 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18002C3E4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180096224 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CDefaultInputMethodListSetting::HandleNotification(
        SystemSettings::DataModel::CDefaultInputMethodListSetting *this,
        struct SKeyboardNotification *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rax
  _RTL_CRITICAL_SECTION *v5; // rsi
  _RTL_CRITICAL_SECTION *v6; // rbx
  _RTL_CRITICAL_SECTION *v7; // rcx
  _OWORD *v8; // rax
  __int64 v9; // rdx
  void *v10; // r8
  _RTL_CRITICAL_SECTION *v11; // rdi
  _QWORD *v12; // r14
  __int64 v13; // rdx
  _RTL_CRITICAL_SECTION **v14; // rdx
  _RTL_CRITICAL_SECTION *v15; // [rsp+50h] [rbp+8h] BYREF
  __int64 v16; // [rsp+58h] [rbp+10h]
  _RTL_CRITICAL_SECTION *v17; // [rsp+60h] [rbp+18h]

  if ( *((SystemSettings::DataModel::CDefaultInputMethodListSetting **)a2 + 1) == this && *(_DWORD *)a2 == 1 )
  {
    v4 = (_RTL_CRITICAL_SECTION *)operator new(0x408uLL, (const struct std::nothrow_t *)&std::nothrow);
    v5 = v4;
    v15 = v4;
    if ( v4 )
      memset_0(v4, 0, 0x408uLL);
    else
      v5 = 0LL;
    v6 = v5;
    if ( v5 )
    {
      v7 = v5;
      v8 = (_OWORD *)(*((_QWORD *)a2 + 2) + 376LL);
      v9 = 8LL;
      do
      {
        *(_OWORD *)&v7->DebugInfo = *v8;
        *(_OWORD *)&v7->OwningThread = v8[1];
        *(_OWORD *)&v7->SpinCount = v8[2];
        *(_OWORD *)&v7[1].LockCount = v8[3];
        *(_OWORD *)&v7[1].LockSemaphore = v8[4];
        *(_OWORD *)&v7[2].DebugInfo = v8[5];
        *(_OWORD *)&v7[2].OwningThread = v8[6];
        v7 = (_RTL_CRITICAL_SECTION *)((char *)v7 + 128);
        *(_OWORD *)&v7[-1].LockSemaphore = v8[7];
        v8 += 8;
        --v9;
      }
      while ( v9 );
      v7->DebugInfo = *(PRTL_CRITICAL_SECTION_DEBUG *)v8;
      Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)this + 248), &v15);
      v6 = 0LL;
      v16 = 0LL;
      v11 = v5;
      v17 = v5;
      v12 = (_QWORD *)((char *)this + 304);
      v13 = v12[1];
      if ( v13 != v12[3]
        || CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
             v12,
             v13 + 1,
             v10) >= 0 )
      {
        v14 = (_RTL_CRITICAL_SECTION **)(*v12 + 8 * v12[1]++);
        if ( v14 )
        {
          v11 = 0LL;
          *v14 = v5;
        }
      }
      operator delete(v11);
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v15);
    }
    if ( v6 )
      operator delete(v6);
  }
}
