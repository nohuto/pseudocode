/*
 * XREFs of ?PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W4EThemeOperation@23@@Z @ 0x1800DF3E8
 * Callers:
 *     ?SetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180038B90 (-SetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@CHighContrastActiveSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180038C60 (-SetValue@CHighContrastActiveSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800DF020 (-Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?SaveOrDiscardChanges@CHighContrastTheme@DataModel@SystemSettings@@QEAAJ_N@Z @ 0x1800DF728 (-SaveOrDiscardChanges@CHighContrastTheme@DataModel@SystemSettings@@QEAAJ_N@Z.c)
 *     ?_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@@Z @ 0x1800E0C38 (-_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@.c)
 *     ?_MakeSureThemeLoaded@CHighContrastTheme@DataModel@SystemSettings@@AEAAJXZ @ 0x1800E0D24 (-_MakeSureThemeLoaded@CHighContrastTheme@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001294C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x180020830 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800425B4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800DB61C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??_GSThemeOperation@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800DD56C (--_GSThemeOperation@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 *     ?_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@@Z @ 0x1800E0C38 (-_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::PerformOperation(
        RTL_SRWLOCK *a1,
        __int64 a2,
        int a3)
{
  int SureHCThemesLoaded; // ebx
  __int64 *v7; // rax
  SystemSettings::DataModel::SThemeOperation *v8; // rdi
  void *v9; // r8
  RTL_SRWLOCK *v10; // rsi
  PVOID Ptr; // rdx
  SystemSettings::DataModel::SThemeOperation **v12; // rdx
  RTL_SRWLOCK *v14; // [rsp+68h] [rbp+20h] BYREF

  SureHCThemesLoaded = SystemSettings::DataModel::CHighContrastHelper::_MakeSureHCThemesLoaded(
                         (SystemSettings::DataModel::CHighContrastHelper *)a1,
                         0LL);
  if ( SureHCThemesLoaded >= 0 )
  {
    v7 = (__int64 *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    v8 = (SystemSettings::DataModel::SThemeOperation *)v7;
    v14 = (RTL_SRWLOCK *)v7;
    if ( v7 )
    {
      *(_DWORD *)v7 = a3;
      v7[1] = a2;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v7 + 1);
    }
    else
    {
      v8 = 0LL;
    }
    if ( v8 )
    {
      AcquireSRWLockExclusive(a1 + 37);
      v14 = a1 + 37;
      v10 = a1 + 32;
      SureHCThemesLoaded = 0;
      Ptr = v10[1].Ptr;
      if ( Ptr != v10[3].Ptr
        || (SureHCThemesLoaded = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                                   v10,
                                   (unsigned __int64)Ptr + 1,
                                   v9),
            SureHCThemesLoaded >= 0) )
      {
        v12 = (SystemSettings::DataModel::SThemeOperation **)((char *)v10->Ptr + 8 * (__int64)v10[1].Ptr++);
        if ( v12 )
          *v12 = v8;
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v14);
      if ( SureHCThemesLoaded < 0 )
      {
        SystemSettings::DataModel::SThemeOperation::`scalar deleting destructor'(v8);
      }
      else if ( !PostMessageW(hWnd, 0x40Au, 0LL, 0LL) )
      {
        SureHCThemesLoaded = ResultFromKnownLastError();
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v14);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)SureHCThemesLoaded;
}
