/*
 * XREFs of ?LanguagePackInstallComplete@CLanguageLogicSingleton@@QEAAXPEBGJ@Z @ 0x1801640B4
 * Callers:
 *     ?InstallComplete@CLPInstallProgressHandler@@UEAAJPEBGJ@Z @ 0x180172E60 (-InstallComplete@CLPInstallProgressHandler@@UEAAJPEBGJ@Z.c)
 * Callees:
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x180037B98 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?Notify@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@QEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x18005039C (-Notify@-$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@QEAA.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180089E1C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180089E48 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Revoke@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ @ 0x1800A65FC (-Revoke@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800B956C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??_GLANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@QEAAPEAXI@Z @ 0x180171080 (--_GLANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@QEAAPEAXI@Z.c)
 *     ?RefreshResources@CLanguageDescriptionLogic@@QEAAJXZ @ 0x1801713A4 (-RefreshResources@CLanguageDescriptionLogic@@QEAAJXZ.c)
 *     ?Release@?$CTSmartObj@PEAULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1801713B0 (-Release@-$CTSmartObj@PEAULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@V-$CTSmartPtr_PolicyComplete@VCT.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@@@@@QEAAJ_K@Z @ 0x1801713D0 (-RemoveAt@-$CTSimpleArray@V-$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@$0PPPPPPPO@V-$.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CLanguageLogicSingleton::LanguagePackInstallComplete(CLanguageLogicSingleton *this, WCHAR *a2, int a3)
{
  _QWORD *v6; // rdi
  _RTL_CRITICAL_SECTION *v7; // rcx
  unsigned __int64 v8; // r15
  __int64 v9; // rbx
  LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *v10; // rax
  LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *v11; // rbx
  unsigned int v12; // edx
  void *v13; // r8
  int v14; // r15d
  __int64 v15; // rdx
  LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR **v16; // rax
  unsigned __int64 v17; // r15
  __int64 v18; // rbx
  signed int LastError; // eax
  bool v20; // sf
  _QWORD v21[7]; // [rsp+58h] [rbp-B0h] BYREF
  int v22; // [rsp+90h] [rbp-78h]
  int v23; // [rsp+A8h] [rbp-60h]
  _DWORD v24[32]; // [rsp+B8h] [rbp-50h] BYREF
  LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *v25; // [rsp+148h] [rbp+40h] BYREF
  _RTL_CRITICAL_SECTION *v26; // [rsp+150h] [rbp+48h] BYREF
  _RTL_CRITICAL_SECTION *v27; // [rsp+160h] [rbp+58h] BYREF

  memset_0(v21, 0, 0x58uLL);
  v23 = a3;
  v6 = (_QWORD *)*((_QWORD *)this + 21);
  CLanguageDescriptionLogic::RefreshResources((CLanguageDescriptionLogic *)v6);
  v7 = (_RTL_CRITICAL_SECTION *)(v6 + 8);
  if ( a3 < 0 )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock(v7, &v27);
    v17 = v6[5];
    v18 = 0LL;
    if ( v17 )
    {
      while ( CompareStringOrdinal(**(LPCWCH **)(v6[4] + 8 * v18), -1, a2, -1, 1) != 2 )
      {
        if ( ++v18 >= v17 )
          goto LABEL_23;
      }
      CTSmartObj<LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(v6[4] + 8 * v18);
      CTSimpleArray<CAutoMemPtr<LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR>>>::RemoveAt(
        v6 + 4,
        v18);
    }
LABEL_23:
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v27);
    LODWORD(v21[0]) = 12;
    v22 = 0;
  }
  else
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock(v7, &v26);
    v8 = v6[5];
    v9 = 0LL;
    if ( v8 )
    {
      while ( CompareStringOrdinal(**(LPCWCH **)(v6[4] + 8 * v9), -1, a2, -1, 1) != 2 )
      {
        if ( ++v9 >= v8 )
          goto LABEL_5;
      }
      *(_DWORD *)(*(_QWORD *)(v6[4] + 8 * v9) + 24LL) = 2;
    }
    else
    {
LABEL_5:
      v10 = (LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      v11 = v10;
      v25 = v10;
      if ( v10 )
      {
        *(_QWORD *)v10 = 0LL;
        *((_QWORD *)v10 + 1) = 0LL;
        *((_QWORD *)v10 + 2) = 0LL;
      }
      else
      {
        v11 = 0LL;
      }
      if ( v11 )
      {
        *((_DWORD *)v11 + 6) = 2;
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)v11,
                    (char *)a2,
                    0xFFFFFFFFFFFFFFFFuLL) < 0 )
          goto LABEL_16;
        v25 = v11;
        v14 = 0;
        v15 = v6[5];
        if ( v15 != v6[7]
          || (v14 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                      v6 + 4,
                      v15 + 1,
                      v13),
              v14 >= 0) )
        {
          v16 = (LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR **)(v6[4] + 8 * v6[5]++);
          if ( v16 )
          {
            v25 = 0LL;
            *v16 = v11;
          }
        }
        CTSmartObj<LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(&v25);
        if ( v14 < 0 )
LABEL_16:
          LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR::`scalar deleting destructor'(v11, v12);
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v26);
    LODWORD(v21[0]) = 11;
    v22 = 100;
  }
  v21[1] = a2;
  SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::Notify((__int64)this, (__int64)v21);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 65, 0xFFFFFFFF) == 1 )
  {
    memset_0(v24, 0, 0x58uLL);
    v24[0] = 20;
    SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::Notify((__int64)this, (__int64)v24);
    if ( !(unsigned int)SHQueueUserWorkItem(
                          lambda_9738cb28b6ce178d049d382cfceb40b2_::_lambda_invoker_cdecl_,
                          this,
                          0LL,
                          0LL,
                          0LL,
                          0LL,
                          16) )
    {
      LastError = GetLastError();
      v20 = LastError < 0;
      if ( LastError > 0 )
        v20 = 1;
      if ( v20 )
        Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Revoke(*((_QWORD *)this + 26));
    }
  }
}
