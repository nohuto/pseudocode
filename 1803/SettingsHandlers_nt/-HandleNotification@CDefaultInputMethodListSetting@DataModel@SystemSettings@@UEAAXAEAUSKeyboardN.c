/*
 * XREFs of ?HandleNotification@CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAAXAEAUSKeyboardNotification@@@Z @ 0x180036F00
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x180037B98 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180089E1C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180089E48 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CDefaultInputMethodListSetting::HandleNotification(
        SystemSettings::DataModel::CDefaultInputMethodListSetting *this,
        struct SKeyboardNotification *a2)
{
  void *v4; // rax
  void *v5; // rsi
  void *v6; // rbx
  _OWORD *v7; // rcx
  _OWORD *v8; // rax
  __int64 v9; // rdx
  void *v10; // rdi
  _QWORD *v11; // r14
  __int64 v12; // rdx
  _QWORD *v13; // rdx
  void *v14; // [rsp+50h] [rbp+8h] BYREF
  __int64 v15; // [rsp+58h] [rbp+10h]
  void *v16; // [rsp+60h] [rbp+18h]

  if ( *((SystemSettings::DataModel::CDefaultInputMethodListSetting **)a2 + 1) == this && *(_DWORD *)a2 == 1 )
  {
    v4 = operator new(0x408uLL, (const struct std::nothrow_t *)&std::nothrow);
    v5 = v4;
    v14 = v4;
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
        *v7 = *v8;
        v7[1] = v8[1];
        v7[2] = v8[2];
        v7[3] = v8[3];
        v7[4] = v8[4];
        v7[5] = v8[5];
        v7[6] = v8[6];
        v7 += 8;
        *(v7 - 1) = v8[7];
        v8 += 8;
        --v9;
      }
      while ( v9 );
      *(_QWORD *)v7 = *(_QWORD *)v8;
      Microsoft::WRL::Wrappers::CriticalSection::Lock((char *)this + 248, &v14);
      v6 = 0LL;
      v15 = 0LL;
      v10 = v5;
      v16 = v5;
      v11 = (_QWORD *)((char *)this + 304);
      v12 = v11[1];
      if ( v12 != v11[3]
        || (int)CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                  v11,
                  v12 + 1) >= 0 )
      {
        v13 = (_QWORD *)(*v11 + 8 * v11[1]++);
        if ( v13 )
        {
          v10 = 0LL;
          *v13 = v5;
        }
      }
      operator delete(v10);
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v14);
    }
    if ( v6 )
      operator delete(v6);
  }
}
