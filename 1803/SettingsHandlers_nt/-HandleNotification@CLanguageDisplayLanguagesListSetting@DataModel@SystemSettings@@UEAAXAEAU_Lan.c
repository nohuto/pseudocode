/*
 * XREFs of ?HandleNotification@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x180043C50
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x180037B98 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ??1?$CAutoMemPtr@VCDisplayLanguage@DataModel@SystemSettings@@@@QEAA@XZ @ 0x180040218 (--1-$CAutoMemPtr@VCDisplayLanguage@DataModel@SystemSettings@@@@QEAA@XZ.c)
 *     ?CreateInstance@CDisplayLanguage@DataModel@SystemSettings@@SAJPEBG0PEAPEAV123@@Z @ 0x180040DA8 (-CreateInstance@CDisplayLanguage@DataModel@SystemSettings@@SAJPEBG0PEAPEAV123@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CAutoMemPtr@VCDisplayLanguage@DataModel@SystemSettings@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@VCDisplayLanguage@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@VCDisplayLanguage@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@VCDisplayLanguage@DataModel@SystemSettings@@@@@@@@QEAAXXZ @ 0x1800453A4 (-RemoveAll@-$CTSimpleArray@V-$CAutoMemPtr@VCDisplayLanguage@DataModel@SystemSettings@@@@$0PPPPPP.c)
 *     ?SetDisplayLanguage@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@IEAAXPEBG@Z @ 0x180045840 (-SetDisplayLanguage@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@IEAAXPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180089E1C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180089E48 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?IsPrimaryLanguage@CLanguageLogicSingleton@@QEAA_NPEBG@Z @ 0x180163FCC (-IsPrimaryLanguage@CLanguageLogicSingleton@@QEAA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CLanguageDisplayLanguagesListSetting::HandleNotification(
        SystemSettings::DataModel::CLanguageDisplayLanguagesListSetting *this,
        const wchar_t **a2)
{
  SystemSettings::DataModel::CSettingBase *v4; // rbx
  const HSTRING__ *v5; // rdx
  void *v6; // r8
  __int64 v7; // rdx
  struct SystemSettings::DataModel::CDisplayLanguage **v8; // rdx
  struct SystemSettings::DataModel::CDisplayLanguage *v9; // rax
  const wchar_t *v10; // rcx
  SystemSettings::DataModel::CSettingBase *v11; // rbx
  const wchar_t *v12; // rcx
  struct SystemSettings::DataModel::CDisplayLanguage *v13; // [rsp+48h] [rbp+10h] BYREF
  char v14; // [rsp+50h] [rbp+18h] BYREF

  if ( *(_DWORD *)a2 == 4 )
    goto LABEL_20;
  if ( *(int *)a2 <= 7 )
    return;
  if ( *(int *)a2 <= 9 )
  {
    v12 = (const wchar_t *)*((_QWORD *)this + 4);
    if ( (!v12 || _wcsicmp(v12, a2[1]))
      && !CLanguageLogicSingleton::IsPrimaryLanguage(
            (CLanguageLogicSingleton *)&CLanguageLogicSingleton::s_languageLogicSingleton,
            a2[1])
      || *((_BYTE *)this + 60) )
    {
      return;
    }
    *((_BYTE *)this + 60) = 1;
    *((_DWORD *)this + 14) = 0;
LABEL_27:
    v4 = (SystemSettings::DataModel::CLanguageDisplayLanguagesListSetting *)((char *)this - 304);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CLanguageDisplayLanguagesListSetting *)((char *)this - 304),
      (const unsigned __int16 *)&stru_1802EAB98);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CLanguageDisplayLanguagesListSetting *)((char *)this - 304),
      (const unsigned __int16 *)&stru_1802E62B8);
    v5 = &stru_1802E2108;
    goto LABEL_28;
  }
  switch ( *(_DWORD *)a2 )
  {
    case 0xB:
      *((_BYTE *)this + 60) = 0;
      *((_DWORD *)this + 14) = 0;
      v11 = (SystemSettings::DataModel::CLanguageDisplayLanguagesListSetting *)((char *)this - 304);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CLanguageDisplayLanguagesListSetting *)((char *)this - 304),
        (const unsigned __int16 *)&stru_1802EAB98);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v11, (const unsigned __int16 *)&stru_1802E62B8);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v11, (const unsigned __int16 *)&stru_1802E2108);
LABEL_20:
      CTSimpleArray<CAutoMemPtr<SystemSettings::DataModel::CDisplayLanguage>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<SystemSettings::DataModel::CDisplayLanguage>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<SystemSettings::DataModel::CDisplayLanguage>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<SystemSettings::DataModel::CDisplayLanguage>>>::RemoveAll((char *)this - 32);
      (*(void (__fastcall **)(char *))(*((_QWORD *)this - 38) + 304LL))((char *)this - 304);
      (*(void (__fastcall **)(char *, char *))(*((_QWORD *)this - 38) + 288LL))((char *)this - 304, (char *)this - 304);
      return;
    case 0xC:
      v10 = (const wchar_t *)*((_QWORD *)this + 4);
      if ( !v10 || _wcsicmp(v10, a2[1]) )
        return;
      *((_BYTE *)this + 60) = 0;
      *((_DWORD *)this + 14) = *((_DWORD *)a2 + 20);
      goto LABEL_27;
    case 0x10:
      v13 = 0LL;
      if ( (int)SystemSettings::DataModel::CDisplayLanguage::CreateInstance(a2[1], a2[2], &v13) >= 0 )
      {
        Microsoft::WRL::Wrappers::CriticalSection::Lock((char *)this - 88, &v14);
        v7 = *((_QWORD *)this - 3);
        if ( v7 != *((_QWORD *)this - 1)
          || CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
               (_QWORD *)this - 4,
               v7 + 1,
               v6) >= 0 )
        {
          v8 = (struct SystemSettings::DataModel::CDisplayLanguage **)(*((_QWORD *)this - 4)
                                                                     + 8 * (*((_QWORD *)this - 3))++);
          if ( v8 )
          {
            v9 = v13;
            v13 = 0LL;
            *v8 = v9;
          }
        }
        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v14);
      }
      CAutoMemPtr<SystemSettings::DataModel::CDisplayLanguage>::~CAutoMemPtr<SystemSettings::DataModel::CDisplayLanguage>((__int64 *)&v13);
      break;
    case 0x11:
      v4 = (SystemSettings::DataModel::CLanguageDisplayLanguagesListSetting *)((char *)this - 304);
      SystemSettings::DataModel::CLanguageDisplayLanguagesListSetting::SetDisplayLanguage(
        (SystemSettings::DataModel::CLanguageDisplayLanguagesListSetting *)((char *)this - 304),
        a2[1]);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const unsigned __int16 *)&stru_1802EAB98);
      v5 = &stru_1802E62B8;
LABEL_28:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const unsigned __int16 *)v5);
      break;
  }
}
