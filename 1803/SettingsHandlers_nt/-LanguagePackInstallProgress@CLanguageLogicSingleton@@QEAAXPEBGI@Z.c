/*
 * XREFs of ?LanguagePackInstallProgress@CLanguageLogicSingleton@@QEAAXPEBGI@Z @ 0x18004F94C
 * Callers:
 *     ?ProgressChanged@CLPInstallProgressHandler@@UEAAJPEBGI@Z @ 0x180172E80 (-ProgressChanged@CLPInstallProgressHandler@@UEAAJPEBGI@Z.c)
 * Callees:
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x180037B98 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     SystemSettings::DataModel::CSingletonHelper__LanguageSettingNotificationItem_&___ptr64_::_Notify__lambda_2246502b5bd980686a4a2ef95997cb50___ @ 0x18004D774 (SystemSettings--DataModel--CSingletonHelper__LanguageSettingNotificationItem_-___ptr64_--_Notify.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180089E1C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180089E48 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800B956C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??_GLANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@QEAAPEAXI@Z @ 0x180171080 (--_GLANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@QEAAPEAXI@Z.c)
 *     ?Release@?$CTSmartObj@PEAULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1801713B0 (-Release@-$CTSmartObj@PEAULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@V-$CTSmartPtr_PolicyComplete@VCT.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CLanguageLogicSingleton::LanguagePackInstallProgress(
        CLanguageLogicSingleton *this,
        const WCHAR *a2,
        unsigned int a3)
{
  _QWORD *v6; // rdi
  unsigned __int64 v7; // r14
  __int64 v8; // rbx
  int *v9; // rax
  int *v10; // rbx
  unsigned int v11; // edx
  void *v12; // r8
  int v13; // esi
  __int64 v14; // rdx
  int **v15; // rax
  _QWORD *v16; // rdi
  unsigned __int64 v17; // r14
  __int64 v18; // rbx
  int *v19; // rax
  int *v20; // rbx
  unsigned int v21; // edx
  void *v22; // r8
  int v23; // esi
  __int64 v24; // rdx
  int **v25; // rax
  int v26; // [rsp+48h] [rbp-29h] BYREF
  const WCHAR *v27; // [rsp+50h] [rbp-21h]
  int v28; // [rsp+80h] [rbp+Fh]
  int *v29; // [rsp+E0h] [rbp+6Fh] BYREF
  char v30; // [rsp+F0h] [rbp+7Fh] BYREF

  memset_0(&v26, 0, 0x58uLL);
  v27 = a2;
  if ( !a3 )
  {
    v28 = 1;
LABEL_4:
    v6 = (_QWORD *)*((_QWORD *)this + 21);
    Microsoft::WRL::Wrappers::CriticalSection::Lock(v6 + 8, &v30);
    v7 = v6[5];
    v8 = 0LL;
    if ( v7 )
    {
      while ( CompareStringOrdinal(**(LPCWCH **)(v6[4] + 8 * v8), -1, a2, -1, 1) != 2 )
      {
        if ( ++v8 >= v7 )
          goto LABEL_7;
      }
      *(_DWORD *)(*(_QWORD *)(v6[4] + 8 * v8) + 24LL) = 7;
    }
    else
    {
LABEL_7:
      v9 = (int *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      v10 = v9;
      v29 = v9;
      if ( v9 )
      {
        *(_QWORD *)v9 = 0LL;
        *((_QWORD *)v9 + 1) = 0LL;
        *((_QWORD *)v9 + 2) = 0LL;
      }
      else
      {
        v10 = 0LL;
      }
      if ( v10 )
      {
        v10[6] = 7;
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    v10,
                    a2,
                    -1LL) < 0 )
          goto LABEL_18;
        v29 = v10;
        v13 = 0;
        v14 = v6[5];
        if ( v14 != v6[7]
          || (v13 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                      v6 + 4,
                      v14 + 1,
                      v12),
              v13 >= 0) )
        {
          v15 = (int **)(v6[4] + 8 * v6[5]++);
          if ( v15 )
          {
            v29 = 0LL;
            *v15 = v10;
          }
        }
        CTSmartObj<LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(&v29);
        if ( v13 < 0 )
LABEL_18:
          LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR::`scalar deleting destructor'(
            (LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *)v10,
            v11);
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v30);
    v26 = 8;
    goto LABEL_37;
  }
  v28 = a3;
  if ( a3 < 0x3C )
    goto LABEL_4;
  if ( a3 < 0x64 )
  {
    v16 = (_QWORD *)*((_QWORD *)this + 21);
    Microsoft::WRL::Wrappers::CriticalSection::Lock(v16 + 8, &v30);
    v17 = v16[5];
    v18 = 0LL;
    if ( v17 )
    {
      while ( CompareStringOrdinal(**(LPCWCH **)(v16[4] + 8 * v18), -1, a2, -1, 1) != 2 )
      {
        if ( ++v18 >= v17 )
          goto LABEL_24;
      }
      *(_DWORD *)(*(_QWORD *)(v16[4] + 8 * v18) + 24LL) = 8;
    }
    else
    {
LABEL_24:
      v19 = (int *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      v20 = v19;
      v29 = v19;
      if ( v19 )
      {
        *(_QWORD *)v19 = 0LL;
        *((_QWORD *)v19 + 1) = 0LL;
        *((_QWORD *)v19 + 2) = 0LL;
      }
      else
      {
        v20 = 0LL;
      }
      if ( v20 )
      {
        v20[6] = 8;
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    v20,
                    a2,
                    -1LL) < 0 )
          goto LABEL_35;
        v29 = v20;
        v23 = 0;
        v24 = v16[5];
        if ( v24 != v16[7]
          || (v23 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                      v16 + 4,
                      v24 + 1,
                      v22),
              v23 >= 0) )
        {
          v25 = (int **)(v16[4] + 8 * v16[5]++);
          if ( v25 )
          {
            v29 = 0LL;
            *v25 = v20;
          }
        }
        CTSmartObj<LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(&v29);
        if ( v23 < 0 )
LABEL_35:
          LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR::`scalar deleting destructor'(
            (LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *)v20,
            v21);
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v30);
    v26 = 9;
  }
LABEL_37:
  v29 = &v26;
  SystemSettings::DataModel::CSingletonHelper__LanguageSettingNotificationItem_____ptr64_::_Notify__lambda_2246502b5bd980686a4a2ef95997cb50___(
    (__int64)this,
    &v29);
}
