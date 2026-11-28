/*
 * XREFs of ?_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z @ 0x1800E0E5C
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x1800DF0B0 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800134E0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D977 (memset_0.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x180020F10 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAXXZ @ 0x180038FC0 (-_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180042824 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ??1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800AA0E8 (--1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800AA0F4 (--1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z @ 0x1800E0860 (-_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z.c)
 *     ?_FindThemeItemById@CHighContrastHelper@DataModel@SystemSettings@@AEAAPEAUSHCTheme@123@PEBG@Z @ 0x1800E09C8 (-_FindThemeItemById@CHighContrastHelper@DataModel@SystemSettings@@AEAAPEAUSHCTheme@123@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::_LoadHCThemes(
        RTL_SRWLOCK *this,
        struct IThemeManager2 *a2)
{
  struct ITheme **v3; // r14
  int Instance; // esi
  int i; // r15d
  struct ITheme *v6; // rbx
  void *v7; // rdx
  struct SystemSettings::DataModel::CHighContrastHelper::SHCTheme *ThemeItemById; // r14
  struct ITheme *v10; // [rsp+48h] [rbp-C0h] BYREF
  RTL_SRWLOCK *v11; // [rsp+50h] [rbp-B8h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp-B0h] BYREF
  int v13; // [rsp+5Ch] [rbp-ACh] BYREF
  _QWORD v14[3]; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int16 pvData[264]; // [rsp+78h] [rbp-90h] BYREF

  v14[1] = -2LL;
  SystemSettings::DataModel::CHighContrastHelper::_ResetHCThemeList(this);
  v3 = (struct ITheme **)&this[36];
  if ( this[36].Ptr )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v10);
    v10 = *v3;
    *v3 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    if ( this[36].Ptr )
      goto LABEL_27;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&this[36]);
  Instance = CoCreateInstance(&CLSID_ThemeManager2, 0LL, 1u, &GUID_c1e8c83e_845d_4d95_81db_e283fdffc000, &this[36].Ptr);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(struct ITheme *, __int64))(*(_QWORD *)*v3 + 24LL))(*v3, 2LL);
    if ( Instance >= 0 )
    {
LABEL_27:
      v13 = -1;
      Instance = (*(__int64 (__fastcall **)(struct ITheme *, int *))(*(_QWORD *)*v3 + 88LL))(*v3, &v13);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(struct ITheme *, _QWORD *))(*(_QWORD *)*v3 + 64LL))(*v3, v14);
        for ( i = 0; Instance >= 0; ++i )
        {
          if ( i >= SLODWORD(v14[0]) )
            break;
          pcbData = -1;
          v10 = 0LL;
          v6 = *v3;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
          if ( (*(int (__fastcall **)(struct ITheme *, _QWORD, struct ITheme **))(*(_QWORD *)v6 + 72LL))(
                 v6,
                 (unsigned int)i,
                 &v10) >= 0
            && (*(int (__fastcall **)(struct ITheme *, DWORD *))(*(_QWORD *)v10 + 456LL))(v10, &pcbData) >= 0
            && (int)pcbData > 0 )
          {
            Instance = SystemSettings::DataModel::CHighContrastHelper::_AddHCTheme(this, v10, v13 == i);
            if ( Instance >= 0 && v13 == i )
            {
              wil::srwlock::lock_exclusive(this + 37, &v11);
              v7 = (void *)*((_QWORD *)this[28].Ptr + (__int64)this[29].Ptr - 1);
              this[27].Ptr = v7;
              this[26].Ptr = v7;
              Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(&v11);
              Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(&v11);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
        }
        Microsoft::WRL::Wrappers::SRWLock::LockShared(this + 37, (RTL_SRWLOCK **)&v10);
        BYTE5(this[25].Ptr) = this[27].Ptr != 0LL;
        Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&v10);
        if ( !BYTE5(this[25].Ptr) )
        {
          memset_0(pvData, 0, 0x208uLL);
          pcbData = 520;
          if ( RegGetValueW(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes",
                 L"LastHighContrastTheme",
                 2u,
                 0LL,
                 pvData,
                 &pcbData) >= 0 )
          {
            ThemeItemById = SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                              this,
                              (const WCHAR *)pvData);
            if ( ThemeItemById )
            {
              wil::srwlock::lock_exclusive(this + 37, &v11);
              this[26].Ptr = ThemeItemById;
              Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(&v11);
              Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(&v11);
            }
          }
        }
        if ( !LODWORD(v14[0]) )
          Instance = SystemSettings::DataModel::CHighContrastHelper::_AddHCTheme(this, 0LL, 0);
        if ( !this[26].Ptr )
        {
          wil::srwlock::lock_exclusive(this + 37, &v11);
          this[26].Ptr = *(PVOID *)((char *)this[28].Ptr + 16);
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(&v11);
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(&v11);
        }
        Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&v10);
      }
    }
  }
  wil::srwlock::lock_exclusive(this + 37, &v11);
  LODWORD(this[25].Ptr) = 2;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(&v11);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(&v11);
  return (unsigned int)Instance;
}
