/*
 * XREFs of ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z @ 0x1800E0280
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x1800DEAD0 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 *     ?_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z @ 0x1800E087C (-_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001294C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x180020830 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800425B4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??_GSHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800DD534 (--_GSHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 *     ?CreateInstance@CHighContrastTheme@DataModel@SystemSettings@@SAJPEAUITheme@@PEAPEAV123@@Z @ 0x1800DDB8C (-CreateInstance@CHighContrastTheme@DataModel@SystemSettings@@SAJPEAUITheme@@PEAPEAV123@@Z.c)
 *     ?LoadTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@@Z @ 0x1800DF174 (-LoadTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::_AddHCTheme(
        RTL_SRWLOCK *this,
        struct ITheme *a2,
        char a3)
{
  int Instance; // esi
  struct SystemSettings::DataModel::CHighContrastTheme *v7; // rbx
  RTL_SRWLOCK *v8; // rax
  void *v9; // r8
  __int64 *v10; // rdi
  PVOID Ptr; // rdx
  __int64 **v12; // rcx
  RTL_SRWLOCK *v14[7]; // [rsp+20h] [rbp-38h] BYREF
  struct SystemSettings::DataModel::CHighContrastTheme *v15; // [rsp+78h] [rbp+20h] BYREF

  v14[1] = (RTL_SRWLOCK *)-2LL;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  Instance = SystemSettings::DataModel::CHighContrastTheme::CreateInstance(a2, (STRSAFE_LPWSTR **)&v15);
  if ( Instance >= 0 )
  {
    v7 = v15;
    if ( a3 )
      Instance = SystemSettings::DataModel::CHighContrastTheme::LoadTheme((RTL_SRWLOCK *)v15, a2);
    if ( Instance >= 0 )
    {
      AcquireSRWLockExclusive(this + 37);
      v14[0] = this + 37;
      v8 = (RTL_SRWLOCK *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
      v10 = (__int64 *)v8;
      v14[2] = v8;
      if ( v8 )
      {
        v8->Ptr = a2;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)v8);
        v10[1] = (__int64)v7;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v10 + 1);
      }
      else
      {
        v10 = 0LL;
      }
      if ( v10 )
      {
        Instance = 0;
        Ptr = this[29].Ptr;
        if ( Ptr != this[31].Ptr
          || (Instance = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                           &this[28].Ptr,
                           (unsigned __int64)Ptr + 1,
                           v9),
              Instance >= 0) )
        {
          v12 = (__int64 **)((char *)this[28].Ptr + 8 * (__int64)this[29].Ptr++);
          if ( v12 )
            *v12 = v10;
        }
        if ( Instance < 0 )
          SystemSettings::DataModel::CHighContrastHelper::SHCTheme::`scalar deleting destructor'((SystemSettings::DataModel::CHighContrastHelper::SHCTheme *)v10);
      }
      else
      {
        Instance = -2147024882;
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v14);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v14);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  return (unsigned int)Instance;
}
