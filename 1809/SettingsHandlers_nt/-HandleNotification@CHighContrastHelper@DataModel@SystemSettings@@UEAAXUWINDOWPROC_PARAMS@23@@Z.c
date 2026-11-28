/*
 * XREFs of ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x1800C1C00
 * Callers:
 *     <none>
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180013060 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ??1?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@@@@@QEAA@XZ @ 0x18001E420 (--1-$CCoSimpleArray@PEAVCCallback@-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSetting.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800200D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800202FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x180020370 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ??B?$ComPtr@UIAgileReference@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ @ 0x18002CC4C (--B-$ComPtr@UIAgileReference@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ.c)
 *     ?_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAXXZ @ 0x18002D070 (-_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18008FF98 (--1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18008FFA4 (--1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ??_GSThemeOperation@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800C068C (--_GSThemeOperation@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 *     ?ActivateTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAUIThemeManager2@@@Z @ 0x1800C06BC (-ActivateTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAUIThemeManager2@.c)
 *     ?CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z @ 0x1800C0778 (-CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z.c)
 *     ?DeleteTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJXZ @ 0x1800C1008 (-DeleteTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?LoadTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@@Z @ 0x1800C22B4 (-LoadTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@@Z.c)
 *     ?Notify@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4EThemeOperation@23@@Z @ 0x1800C247C (-Notify@-$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings.c)
 *     ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z @ 0x1800C3440 (-_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z.c)
 *     ?_FindThemeItemById@CHighContrastHelper@DataModel@SystemSettings@@AEAAPEAUSHCTheme@123@PEBG@Z @ 0x1800C35B0 (-_FindThemeItemById@CHighContrastHelper@DataModel@SystemSettings@@AEAAPEAUSHCTheme@123@PEBG@Z.c)
 *     ?_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z @ 0x1800C3A3C (-_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z.c)
 *     ?EoAClearHighContrastNormalMode@@YAJXZ @ 0x180222694 (-EoAClearHighContrastNormalMode@@YAJXZ.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall SystemSettings::DataModel::CHighContrastHelper::HandleNotification(__int64 a1, __int64 a2)
{
  RTL_SRWLOCK **v3; // rcx
  RTL_SRWLOCK *v4; // r12
  SystemSettings::DataModel::CHighContrastTheme **v5; // r14
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // r13
  struct SystemSettings::DataModel::CHighContrastHelper::SHCTheme *v8; // r12
  struct ITheme **v9; // rax
  struct ITheme **v10; // r12
  struct IThemeManager2 *v11; // rdx
  int HCThemes; // eax
  RTL_SRWLOCK **v13; // rbx
  RTL_SRWLOCK **v14; // rcx
  struct SystemSettings::DataModel::CHighContrastHelper::SHCTheme *v15; // r12
  int v16; // ebx
  int v17; // ebx
  struct ITheme **ThemeItemById; // rax
  int v19; // ebx
  struct IThemeManager2 *v20; // rdx
  RTL_SRWLOCK *v21; // r14
  char v22; // bl
  __int64 v23; // rsi
  int v24; // eax
  unsigned __int64 v25; // rbx
  char v26; // r15
  struct ITheme *v27; // [rsp+28h] [rbp-E0h] BYREF
  RTL_SRWLOCK *v28; // [rsp+30h] [rbp-D8h] BYREF
  RTL_SRWLOCK *v29; // [rsp+38h] [rbp-D0h] BYREF
  RTL_SRWLOCK *v30; // [rsp+40h] [rbp-C8h] BYREF
  RTL_SRWLOCK *v31; // [rsp+48h] [rbp-C0h] BYREF
  RTL_SRWLOCK *v32; // [rsp+50h] [rbp-B8h] BYREF
  RTL_SRWLOCK *v33; // [rsp+58h] [rbp-B0h] BYREF
  RTL_SRWLOCK *v34[3]; // [rsp+60h] [rbp-A8h] BYREF
  WCHAR Dst[264]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C0h] [rbp+1B8h]

  v34[1] = (RTL_SRWLOCK *)-2LL;
  if ( *(_DWORD *)(a2 + 8) == 1034 )
  {
    if ( *(_QWORD *)(a2 + 16) == 1LL )
    {
      SystemSettings::DataModel::CHighContrastHelper::_ResetHCThemeList((RTL_SRWLOCK *)(a1 - 168));
      wil::srwlock::lock_exclusive((RTL_SRWLOCK *)(a1 + 128), (RTL_SRWLOCK **)&v27);
      CCoSimpleArray<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *>>::~CCoSimpleArray<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *>>(a1 + 88);
      *(_DWORD *)(a1 + 32) = 0;
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive((RTL_SRWLOCK **)&v27);
      v3 = (RTL_SRWLOCK **)&v27;
LABEL_54:
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(v3);
      return;
    }
    v4 = (RTL_SRWLOCK *)(a1 + 128);
    while ( 1 )
    {
      v5 = 0LL;
      Microsoft::WRL::Wrappers::SRWLock::LockShared(v4, &v29);
      v6 = *(_QWORD *)(a1 + 96);
      v7 = v6;
      if ( v6 )
      {
        v7 = v6 - 1;
        v5 = *(SystemSettings::DataModel::CHighContrastTheme ***)(*(_QWORD *)(a1 + 88) + 8 * (v6 - 1));
        if ( v6 - 1 < v6 )
          *(_QWORD *)(a1 + 96) = v6 - 1;
      }
      Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&v29);
      if ( !v5 )
        goto LABEL_42;
      if ( *(_DWORD *)v5 == 1 )
        break;
      if ( *(_DWORD *)v5 == 2 )
      {
        ThemeItemById = (struct ITheme **)SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                                            (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
                                            *((const unsigned __int16 **)v5[1] + 32));
        if ( ThemeItemById )
          SystemSettings::DataModel::CHighContrastTheme::LoadTheme(v5[1], *ThemeItemById);
        goto LABEL_41;
      }
      if ( *(int *)v5 > 2 )
      {
        if ( *(int *)v5 > 4 )
        {
          if ( *(_DWORD *)v5 == 5 )
          {
            v8 = SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                   (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
                   *((const unsigned __int16 **)v5[1] + 32));
            if ( v8 )
            {
              SystemSettings::DataModel::CHighContrastTheme::DeleteTheme((RTL_SRWLOCK *)v5[1]);
              if ( *(struct SystemSettings::DataModel::CHighContrastHelper::SHCTheme **)(a1 + 48) == v8 )
              {
                ExpandEnvironmentStringsW(L"%SystemRoot%\\resources\\ease of access themes\\hc1.theme", Dst, 0x104u);
                v9 = (struct ITheme **)SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                                         (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
                                         (const unsigned __int16 *)Dst);
                v10 = v9;
                if ( v9 )
                {
                  SystemSettings::DataModel::CHighContrastTheme::LoadTheme(v5[1], *v9);
                  if ( (int)SystemSettings::DataModel::CHighContrastTheme::ActivateTheme(
                              (RTL_SRWLOCK *)v10[1],
                              *v10,
                              *(struct IThemeManager2 **)(a1 + 120)) >= 0 )
                  {
                    wil::srwlock::lock_exclusive((RTL_SRWLOCK *)(a1 + 128), &v31);
                    *(_QWORD *)(a1 + 48) = v10;
                    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(&v31);
                    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(&v31);
                  }
                }
              }
              SystemSettings::DataModel::CHighContrastHelper::_ResetHCThemeList((RTL_SRWLOCK *)(a1 - 168));
              HCThemes = SystemSettings::DataModel::CHighContrastHelper::_LoadHCThemes(
                           (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
                           v11);
              if ( HCThemes < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  1366LL,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
                  (const char *)(unsigned int)HCThemes);
            }
          }
          goto LABEL_41;
        }
        v13 = (RTL_SRWLOCK **)(v5 + 1);
        if ( (unsigned int)Microsoft::WRL::ComPtr<IAgileReference>::operator int Microsoft::WRL::Details::BoolStruct::*(v5 + 1) != -1 )
        {
          v15 = SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                  (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
                  (const unsigned __int16 *)(*v13)[32].Ptr);
          if ( *(_DWORD *)v5 != 4 )
            goto LABEL_31;
          v27 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
          v16 = SystemSettings::DataModel::CHighContrastTheme::CloneTheme(*v13, *(struct ITheme **)v15, &v27);
          if ( v16 >= 0 )
          {
            v16 = SystemSettings::DataModel::CHighContrastHelper::_AddHCTheme(
                    (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
                    v27,
                    1);
            if ( v16 >= 0 )
              v15 = *(struct SystemSettings::DataModel::CHighContrastHelper::SHCTheme **)(*(_QWORD *)(a1 + 56)
                                                                                        + 8LL * *(_QWORD *)(a1 + 64)
                                                                                        - 8);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
          if ( v16 >= 0 )
          {
LABEL_31:
            if ( *(struct SystemSettings::DataModel::CHighContrastHelper::SHCTheme **)(a1 + 48) != v15 )
            {
              wil::srwlock::lock_exclusive((RTL_SRWLOCK *)(a1 + 128), v34);
              *(_BYTE *)(a1 + 36) = 1;
              Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(v34);
              v17 = SystemSettings::DataModel::CHighContrastTheme::ActivateTheme(
                      *((RTL_SRWLOCK **)v15 + 1),
                      *(struct ITheme **)v15,
                      *(struct IThemeManager2 **)(a1 + 120));
              wil::srwlock::lock_exclusive((RTL_SRWLOCK *)(a1 + 128), &v30);
              *(_BYTE *)(a1 + 36) = 0;
              if ( v17 >= 0 )
              {
                *(_QWORD *)(a1 + 48) = v15;
                *(_QWORD *)(a1 + 40) = v15;
                *(_BYTE *)(a1 + 37) = 1;
              }
              Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(&v30);
            }
          }
          goto LABEL_41;
        }
        if ( *(_DWORD *)v5 != 4 )
        {
          Microsoft::WRL::Wrappers::SRWLock::LockShared(v4, &v28);
          if ( *(_QWORD *)(a1 + 48) )
          {
            Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&v28);
            EoAClearHighContrastNormalMode();
            wil::srwlock::lock_exclusive(v4, &v32);
            *(_QWORD *)(a1 + 48) = 0LL;
            *(_BYTE *)(a1 + 37) = 0;
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(&v32);
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(&v32);
          }
          v14 = &v28;
LABEL_40:
          Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared((Microsoft::WRL::Wrappers::Details::SyncLockShared *)v14);
        }
      }
LABEL_41:
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::Notify(a1 - 168, v5);
      SystemSettings::DataModel::SThemeOperation::`scalar deleting destructor'((SystemSettings::DataModel::SThemeOperation *)v5);
      v4 = (RTL_SRWLOCK *)(a1 + 128);
LABEL_42:
      Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&v29);
      if ( !v7 )
        return;
    }
    Microsoft::WRL::Wrappers::SRWLock::LockShared(v4, &v33);
    v19 = *(_DWORD *)(a1 + 32);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&v33);
    if ( v19 != 2 )
      SystemSettings::DataModel::CHighContrastHelper::_LoadHCThemes(
        (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
        v20);
    v14 = &v33;
    goto LABEL_40;
  }
  if ( *(_DWORD *)(a2 + 8) == 26 && *(_QWORD *)(a2 + 16) == 67LL )
  {
    v21 = (RTL_SRWLOCK *)(a1 + 128);
    wil::srwlock::lock_exclusive((RTL_SRWLOCK *)(a1 + 128), &v30);
    v22 = *(_BYTE *)(a1 + 36);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(&v30);
    v23 = 0LL;
    if ( !v22 )
    {
      LODWORD(v28) = -1;
      v24 = (*(__int64 (__fastcall **)(_QWORD, RTL_SRWLOCK **))(**(_QWORD **)(a1 + 120) + 88LL))(
              *(_QWORD *)(a1 + 120),
              &v28);
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1487LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
          (const char *)(unsigned int)v24);
        __debugbreak();
      }
      v25 = *(_QWORD *)(a1 + 64);
      wil::srwlock::lock_exclusive(v21, &v29);
      if ( (((_DWORD)v28 + 1) & 0xFFFFFFFD) != 0 && ((int)v28 <= 0 || (int)v28 < v25) )
      {
        v26 = 1;
        v23 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8LL * (int)v28);
      }
      else
      {
        v26 = 0;
      }
      *(_QWORD *)(a1 + 48) = v23;
      *(_BYTE *)(a1 + 37) = v26;
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(&v29);
      LODWORD(v27) = 3;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::Notify(
        a1 - 168,
        &v27);
      v3 = &v29;
      goto LABEL_54;
    }
  }
}
