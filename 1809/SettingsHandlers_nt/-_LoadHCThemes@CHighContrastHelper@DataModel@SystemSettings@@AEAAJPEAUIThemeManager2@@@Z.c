/*
 * XREFs of ?_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z @ 0x1800C3A3C
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x1800C1C00 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180013060 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x180020370 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAXXZ @ 0x18002D070 (-_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032A38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18008FF98 (--1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18008FFA4 (--1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z @ 0x1800C3440 (-_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::_LoadHCThemes(RTL_SRWLOCK *this, RTL_SRWLOCK *a2)
{
  RTL_SRWLOCK *v3; // r14
  int Instance; // esi
  unsigned int i; // r15d
  PVOID v6; // rbx
  void *v7; // rdx
  RTL_SRWLOCK *v9[3]; // [rsp+30h] [rbp-18h] BYREF
  RTL_SRWLOCK *v10; // [rsp+80h] [rbp+38h] BYREF
  RTL_SRWLOCK *Ptr; // [rsp+88h] [rbp+40h] BYREF
  int v12; // [rsp+90h] [rbp+48h] BYREF
  struct ITheme *v13; // [rsp+98h] [rbp+50h] BYREF

  Ptr = a2;
  v9[1] = (RTL_SRWLOCK *)-2LL;
  SystemSettings::DataModel::CHighContrastHelper::_ResetHCThemeList(this);
  v3 = this + 36;
  if ( this[36].Ptr )
  {
    Ptr = 0LL;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&Ptr);
    Ptr = (RTL_SRWLOCK *)v3->Ptr;
    v3->Ptr = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Ptr);
    if ( v3->Ptr )
      goto LABEL_23;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&this[36]);
  Instance = CoCreateInstance(&CLSID_ThemeManager2, 0LL, 1u, &GUID_c1e8c83e_845d_4d95_81db_e283fdffc000, &this[36].Ptr);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(PVOID, __int64))(*(_QWORD *)v3->Ptr + 24LL))(v3->Ptr, 2LL);
    if ( Instance >= 0 )
    {
LABEL_23:
      LODWORD(Ptr) = -1;
      Instance = (*(__int64 (__fastcall **)(PVOID, RTL_SRWLOCK **))(*(_QWORD *)v3->Ptr + 88LL))(v3->Ptr, &Ptr);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(PVOID, int *))(*(_QWORD *)v3->Ptr + 64LL))(v3->Ptr, &v12);
        for ( i = 0; Instance >= 0; ++i )
        {
          if ( (int)i >= v12 )
            break;
          LODWORD(v10) = -1;
          v13 = 0LL;
          v6 = v3->Ptr;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
          if ( (*(int (__fastcall **)(PVOID, _QWORD, struct ITheme **))(*(_QWORD *)v6 + 72LL))(v6, i, &v13) >= 0
            && (*(int (__fastcall **)(struct ITheme *, RTL_SRWLOCK **))(*(_QWORD *)v13 + 424LL))(v13, &v10) >= 0
            && (int)v10 > 0 )
          {
            Instance = SystemSettings::DataModel::CHighContrastHelper::_AddHCTheme(this, v13, (_DWORD)Ptr == i);
            if ( Instance >= 0 && (_DWORD)Ptr == i )
            {
              wil::srwlock::lock_exclusive(this + 37, v9);
              v7 = (void *)*((_QWORD *)this[28].Ptr + (__int64)this[29].Ptr - 1);
              this[27].Ptr = v7;
              this[26].Ptr = v7;
              Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(v9);
              Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(v9);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
        }
        Microsoft::WRL::Wrappers::SRWLock::LockShared(this + 37, (RTL_SRWLOCK **)&v13);
        BYTE5(this[25].Ptr) = this[27].Ptr != 0LL;
        Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&v13);
        if ( !v12 )
          Instance = SystemSettings::DataModel::CHighContrastHelper::_AddHCTheme(this, 0LL, 0);
        if ( !this[26].Ptr )
        {
          wil::srwlock::lock_exclusive(this + 37, &v10);
          this[26].Ptr = *(PVOID *)((char *)this[28].Ptr + 16);
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(&v10);
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(&v10);
        }
        Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&v13);
      }
    }
  }
  wil::srwlock::lock_exclusive(this + 37, &Ptr);
  LODWORD(this[25].Ptr) = 2;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(&Ptr);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(&Ptr);
  return (unsigned int)Instance;
}
