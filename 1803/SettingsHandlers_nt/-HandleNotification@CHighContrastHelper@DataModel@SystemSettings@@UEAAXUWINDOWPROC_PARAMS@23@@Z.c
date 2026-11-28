/*
 * XREFs of ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x1800B7DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18000678C (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memmove_0 @ 0x180019256 (memmove_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EAFC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001ED08 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAXXZ @ 0x18002A238 (-_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ??1?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@@@@@QEAA@XZ @ 0x18002CBFC (--1-$CCoSimpleArray@PEAVCCallback@-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSetting.c)
 *     ??B?$ComPtr@UIAgileReference@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ @ 0x180074270 (--B-$ComPtr@UIAgileReference@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180089E40 (--1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18008B0FC (--1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x180091DE4 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ??_GSThemeOperation@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800B6A10 (--_GSThemeOperation@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 *     ?ActivateTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAUIThemeManager2@@@Z @ 0x1800B6A34 (-ActivateTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAUIThemeManager2@.c)
 *     ?CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z @ 0x1800B6AD8 (-CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z.c)
 *     ?DeleteTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJXZ @ 0x1800B72F4 (-DeleteTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?LoadTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@@Z @ 0x1800B8428 (-LoadTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@@Z.c)
 *     ?Notify@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4EThemeOperation@23@@Z @ 0x1800B85D0 (-Notify@-$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings.c)
 *     ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z @ 0x1800B9210 (-_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z.c)
 *     ?_FindThemeItemById@CHighContrastHelper@DataModel@SystemSettings@@AEAAPEAUSHCTheme@123@PEBG@Z @ 0x1800B9374 (-_FindThemeItemById@CHighContrastHelper@DataModel@SystemSettings@@AEAAPEAUSHCTheme@123@PEBG@Z.c)
 *     ?_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z @ 0x1800B97BC (-_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z.c)
 *     ?EoAClearHighContrastNormalMode@@YAJXZ @ 0x18021FB94 (-EoAClearHighContrastNormalMode@@YAJXZ.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall SystemSettings::DataModel::CHighContrastHelper::HandleNotification(__int64 a1, __int64 a2)
{
  RTL_SRWLOCK **v3; // rcx
  RTL_SRWLOCK *v4; // rbx
  SystemSettings::DataModel::CHighContrastTheme **v5; // r14
  unsigned __int64 v6; // r12
  SystemSettings::DataModel::CHighContrastTheme ***v7; // rcx
  unsigned __int64 v8; // rdx
  struct SystemSettings::DataModel::CHighContrastHelper::SHCTheme *v9; // r13
  struct ITheme **v10; // rax
  struct ITheme **v11; // r13
  struct IThemeManager2 *v12; // rdx
  int HCThemes; // eax
  RTL_SRWLOCK **v14; // r13
  struct SystemSettings::DataModel::CHighContrastHelper::SHCTheme *v15; // rbx
  int v16; // r13d
  struct ITheme **ThemeItemById; // rax
  int v18; // ebx
  struct IThemeManager2 *v19; // rdx
  int v20; // eax
  __int64 v21; // rsi
  unsigned __int64 v22; // rbx
  char v23; // r15
  struct ITheme *v24; // [rsp+28h] [rbp-E0h] BYREF
  RTL_SRWLOCK *v25; // [rsp+30h] [rbp-D8h] BYREF
  RTL_SRWLOCK *v26; // [rsp+38h] [rbp-D0h] BYREF
  RTL_SRWLOCK *v27; // [rsp+40h] [rbp-C8h] BYREF
  RTL_SRWLOCK *v28; // [rsp+48h] [rbp-C0h] BYREF
  RTL_SRWLOCK *v29; // [rsp+50h] [rbp-B8h] BYREF
  RTL_SRWLOCK *v30[2]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR Dst[264]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B0h] [rbp+1A8h]

  v30[1] = (RTL_SRWLOCK *)-2LL;
  if ( *(_DWORD *)(a2 + 8) == 1034 )
  {
    if ( *(_QWORD *)(a2 + 16) == 1LL )
    {
      SystemSettings::DataModel::CHighContrastHelper::_ResetHCThemeList((RTL_SRWLOCK *)(a1 - 168));
      wil::srwlock::lock_exclusive((RTL_SRWLOCK *)(a1 + 128), (RTL_SRWLOCK **)&v24);
      CCoSimpleArray<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *>>::~CCoSimpleArray<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *>>(a1 + 88);
      *(_DWORD *)(a1 + 32) = 0;
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive((RTL_SRWLOCK **)&v24);
      v3 = (RTL_SRWLOCK **)&v24;
LABEL_54:
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(v3);
      return;
    }
    v4 = (RTL_SRWLOCK *)(a1 + 128);
    while ( 1 )
    {
      v5 = 0LL;
      Microsoft::WRL::Wrappers::SRWLock::LockShared(v4, &v26);
      v6 = *(_QWORD *)(a1 + 96);
      if ( v6 )
      {
        --v6;
        v7 = (SystemSettings::DataModel::CHighContrastTheme ***)(*(_QWORD *)(a1 + 88) + 8 * v6);
        v5 = *v7;
        v8 = *(_QWORD *)(a1 + 96);
        if ( v6 < v8 )
        {
          if ( v6 != v8 - 1 )
          {
            memmove_0(v7, v7 + 1, 8 * (v8 - v6) - 8);
            v8 = *(_QWORD *)(a1 + 96);
          }
          *(_QWORD *)(a1 + 96) = v8 - 1;
        }
      }
      Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&v26);
      if ( !v5 )
        goto LABEL_43;
      if ( *(_DWORD *)v5 == 1 )
        break;
      if ( *(_DWORD *)v5 == 2 )
      {
        ThemeItemById = (struct ITheme **)SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                                            (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
                                            *((const unsigned __int16 **)v5[1] + 32));
        if ( ThemeItemById )
          SystemSettings::DataModel::CHighContrastTheme::LoadTheme(v5[1], *ThemeItemById);
        goto LABEL_42;
      }
      if ( *(int *)v5 > 2 )
      {
        if ( *(int *)v5 <= 4 )
        {
          v14 = (RTL_SRWLOCK **)(v5 + 1);
          if ( (unsigned int)Microsoft::WRL::ComPtr<IAgileReference>::operator int Microsoft::WRL::Details::BoolStruct::*(v5 + 1) == -1 )
          {
            if ( *(_DWORD *)v5 != 4 )
            {
              Microsoft::WRL::Wrappers::SRWLock::LockShared(v4, &v25);
              if ( *(_QWORD *)(a1 + 48) )
              {
                Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&v25);
                EoAClearHighContrastNormalMode();
                wil::srwlock::lock_exclusive(v4, &v28);
                *(_QWORD *)(a1 + 48) = 0LL;
                *(_BYTE *)(a1 + 36) = 0;
                Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(&v28);
                Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(&v28);
              }
              Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&v25);
            }
            goto LABEL_42;
          }
          v15 = SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                  (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
                  (const unsigned __int16 *)(*v14)[32].Ptr);
          if ( *(_DWORD *)v5 != 4 )
            goto LABEL_34;
          v24 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
          v16 = SystemSettings::DataModel::CHighContrastTheme::CloneTheme(*v14, *(struct ITheme **)v15, &v24);
          if ( v16 >= 0 )
          {
            v16 = SystemSettings::DataModel::CHighContrastHelper::_AddHCTheme(
                    (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
                    v24,
                    1);
            if ( v16 >= 0 )
              v15 = *(struct SystemSettings::DataModel::CHighContrastHelper::SHCTheme **)(*(_QWORD *)(a1 + 56)
                                                                                        + 8LL * *(_QWORD *)(a1 + 64)
                                                                                        - 8);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
          if ( v16 >= 0 )
          {
LABEL_34:
            if ( *(struct SystemSettings::DataModel::CHighContrastHelper::SHCTheme **)(a1 + 48) != v15
              && (int)SystemSettings::DataModel::CHighContrastTheme::ActivateTheme(
                        *((RTL_SRWLOCK **)v15 + 1),
                        *(struct ITheme **)v15,
                        *(struct IThemeManager2 **)(a1 + 120)) >= 0 )
            {
              wil::srwlock::lock_exclusive((RTL_SRWLOCK *)(a1 + 128), &v29);
              *(_QWORD *)(a1 + 48) = v15;
              *(_QWORD *)(a1 + 40) = v15;
              *(_BYTE *)(a1 + 36) = 1;
              Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(&v29);
              Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(&v29);
            }
          }
          goto LABEL_41;
        }
        if ( *(_DWORD *)v5 == 5 )
        {
          v9 = SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                 (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
                 *((const unsigned __int16 **)v5[1] + 32));
          if ( v9 )
          {
            SystemSettings::DataModel::CHighContrastTheme::DeleteTheme((RTL_SRWLOCK *)v5[1]);
            if ( *(struct SystemSettings::DataModel::CHighContrastHelper::SHCTheme **)(a1 + 48) == v9 )
            {
              ExpandEnvironmentStringsW(L"%SystemRoot%\\resources\\ease of access themes\\hc1.theme", Dst, 0x104u);
              v10 = (struct ITheme **)SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                                        (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
                                        (const unsigned __int16 *)Dst);
              v11 = v10;
              if ( v10 )
              {
                SystemSettings::DataModel::CHighContrastTheme::LoadTheme(v5[1], *v10);
                if ( (int)SystemSettings::DataModel::CHighContrastTheme::ActivateTheme(
                            (RTL_SRWLOCK *)v11[1],
                            *v11,
                            *(struct IThemeManager2 **)(a1 + 120)) >= 0 )
                {
                  wil::srwlock::lock_exclusive((RTL_SRWLOCK *)(a1 + 128), &v27);
                  *(_QWORD *)(a1 + 48) = v11;
                  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(&v27);
                  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(&v27);
                }
              }
            }
            SystemSettings::DataModel::CHighContrastHelper::_ResetHCThemeList((RTL_SRWLOCK *)(a1 - 168));
            HCThemes = SystemSettings::DataModel::CHighContrastHelper::_LoadHCThemes(
                         (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
                         v12);
            if ( HCThemes < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                1366LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
                (const char *)(unsigned int)HCThemes);
          }
LABEL_41:
          v4 = (RTL_SRWLOCK *)(a1 + 128);
        }
      }
LABEL_42:
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::Notify(a1 - 168, v5);
      SystemSettings::DataModel::SThemeOperation::`scalar deleting destructor'((SystemSettings::DataModel::SThemeOperation *)v5);
LABEL_43:
      Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&v26);
      if ( !v6 )
        return;
    }
    Microsoft::WRL::Wrappers::SRWLock::LockShared(v4, v30);
    v18 = *(_DWORD *)(a1 + 32);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared((Microsoft::WRL::Wrappers::Details::SyncLockShared *)v30);
    if ( v18 != 2 )
      SystemSettings::DataModel::CHighContrastHelper::_LoadHCThemes(
        (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
        v19);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared((Microsoft::WRL::Wrappers::Details::SyncLockShared *)v30);
    goto LABEL_41;
  }
  if ( *(_DWORD *)(a2 + 8) == 26 && *(_QWORD *)(a2 + 16) == 67LL )
  {
    LODWORD(v25) = -1;
    v20 = (*(__int64 (__fastcall **)(_QWORD, RTL_SRWLOCK **))(**(_QWORD **)(a1 + 120) + 88LL))(
            *(_QWORD *)(a1 + 120),
            &v25);
    v21 = 0LL;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1454LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
        (const char *)(unsigned int)v20);
      __debugbreak();
    }
    v22 = *(_QWORD *)(a1 + 64);
    wil::srwlock::lock_exclusive((RTL_SRWLOCK *)(a1 + 128), &v26);
    if ( (((_DWORD)v25 + 1) & 0xFFFFFFFD) != 0 && ((int)v25 <= 0 || (int)v25 < v22) )
    {
      v23 = 1;
      v21 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8LL * (int)v25);
    }
    else
    {
      v23 = 0;
    }
    *(_QWORD *)(a1 + 48) = v21;
    *(_BYTE *)(a1 + 36) = v23;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(&v26);
    LODWORD(v24) = 3;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::Notify(a1 - 168, &v24);
    v3 = &v26;
    goto LABEL_54;
  }
}
