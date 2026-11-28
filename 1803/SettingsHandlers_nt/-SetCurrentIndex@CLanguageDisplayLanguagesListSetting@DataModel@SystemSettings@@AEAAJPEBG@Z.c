/*
 * XREFs of ?SetCurrentIndex@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x180045488
 * Callers:
 *     ?SetCurrentIndex@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@IEAAJXZ @ 0x1800456CC (-SetCurrentIndex@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@IEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     memmove_0 @ 0x180019256 (memmove_0.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x180037B98 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ??1?$CAutoMemPtr@VCDisplayLanguage@DataModel@SystemSettings@@@@QEAA@XZ @ 0x180040218 (--1-$CAutoMemPtr@VCDisplayLanguage@DataModel@SystemSettings@@@@QEAA@XZ.c)
 *     ?CreateInstance@CDisplayLanguage@DataModel@SystemSettings@@SAJPEBG0PEAPEAV123@@Z @ 0x180040DA8 (-CreateInstance@CDisplayLanguage@DataModel@SystemSettings@@SAJPEBG0PEAPEAV123@@Z.c)
 *     ?GetNativeName@CLanguageLogicSingleton@@SAJPEBGHPEAG@Z @ 0x18004F484 (-GetNativeName@CLanguageLogicSingleton@@SAJPEBGHPEAG@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180089E1C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180089E48 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLanguageDisplayLanguagesListSetting::SetCurrentIndex(
        SystemSettings::DataModel::CLanguageDisplayLanguagesListSetting *this,
        const unsigned __int16 *a2)
{
  unsigned int v4; // ebx
  int v5; // r14d
  unsigned __int64 v6; // rsi
  __int64 v7; // r12
  const WCHAR *StringRawBuffer; // rax
  int v9; // edx
  int NativeName; // eax
  int v11; // r14d
  int Instance; // eax
  void *v13; // r8
  int v14; // r14d
  HSTRING **v15; // rdi
  HSTRING *v16; // rcx
  HSTRING *v17; // r8
  HSTRING *v18; // rcx
  HSTRING v19; // rax
  BOOL bIgnoreCase; // [rsp+28h] [rbp-E0h]
  HSTRING string; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v23[3]; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int16 v24[256]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+290h] [rbp+188h]

  v23[1] = -2LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((char *)this + 216, v23);
  v4 = 0;
  *((_QWORD *)this + 33) = 0LL;
  v5 = 0;
  v6 = 1LL;
  if ( *((int *)this + 70) <= 0 )
  {
LABEL_6:
    memset_0(v24, 0, sizeof(v24));
    NativeName = CLanguageLogicSingleton::GetNativeName(a2, v9, v24);
    v11 = NativeName;
    if ( NativeName >= 0 )
    {
      string = 0LL;
      Instance = SystemSettings::DataModel::CDisplayLanguage::CreateInstance(
                   a2,
                   v24,
                   (struct SystemSettings::DataModel::CDisplayLanguage **)&string);
      v14 = Instance;
      if ( Instance >= 0 )
      {
        v15 = (HSTRING **)((char *)this + 272);
        v14 = 0;
        v16 = v15[1];
        if ( v16 )
          v6 = (unsigned __int64)v16 + 1;
        if ( v6 <= (unsigned __int64)v15[3]
          || (v14 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                      v15,
                      v6,
                      v13),
              v14 >= 0) )
        {
          v17 = v15[1];
          if ( v17 )
            memmove_0(*v15 + 1, *v15, 8LL * (_QWORD)v17);
          v15[1] = (HSTRING *)v6;
          if ( v14 >= 0 )
          {
            v18 = *v15;
            if ( *v15 )
            {
              v19 = string;
              string = 0LL;
              *v18 = v19;
            }
          }
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x45A,
          (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagehandlers.cpp",
          (const char *)(unsigned int)Instance,
          bIgnoreCase);
      }
      v4 = v14;
      CAutoMemPtr<SystemSettings::DataModel::CDisplayLanguage>::~CAutoMemPtr<SystemSettings::DataModel::CDisplayLanguage>((__int64 *)&string);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x457,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagehandlers.cpp",
        (const char *)(unsigned int)NativeName,
        bIgnoreCase);
      v4 = v11;
    }
  }
  else
  {
    v7 = 0LL;
    while ( 1 )
    {
      string = 0LL;
      WindowsDeleteString(0LL);
      string = 0LL;
      if ( Bcp47GetMuiForm(*(HSTRING *)(*(_QWORD *)(v7 + *((_QWORD *)this + 34)) + 8LL), &string) >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal((LPCWCH)a2, -1, StringRawBuffer, -1, 1) == 2 )
          break;
      }
      WindowsDeleteString(string);
      ++v5;
      v7 += 8LL;
      if ( v5 >= *((_DWORD *)this + 70) )
        goto LABEL_6;
    }
    *((_QWORD *)this + 33) = v5;
    WindowsDeleteString(string);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)v23);
  return v4;
}
