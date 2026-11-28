/*
 * XREFs of ?_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z @ 0x1800660B8
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x180065860 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 * Callees:
 *     ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z @ 0x1800664B0 (-_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z.c)
 *     ?_FindThemeItemById@CHighContrastHelper@DataModel@SystemSettings@@AEAAPEAUSHCTheme@123@PEBG@Z @ 0x180066658 (-_FindThemeItemById@CHighContrastHelper@DataModel@SystemSettings@@AEAAPEAUSHCTheme@123@PEBG@Z.c)
 *     ?_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAXXZ @ 0x18006673C (-_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023D59D (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::_LoadHCThemes(
        RTL_SRWLOCK *this,
        struct IThemeManager2 *a2)
{
  RTL_SRWLOCK *v3; // rsi
  PVOID Ptr; // rcx
  HRESULT Instance; // r14d
  int i; // ebx
  void *v7; // r8
  struct ITheme *v8; // rcx
  RTL_SRWLOCK *v9; // rbx
  char v10; // al
  struct SystemSettings::DataModel::CHighContrastHelper::SHCTheme *ThemeItemById; // r15
  DWORD pcbData[2]; // [rsp+48h] [rbp-C0h] BYREF
  struct ITheme *v14; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v15[2]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 pvData[264]; // [rsp+68h] [rbp-A0h] BYREF

  v15[1] = -2LL;
  SystemSettings::DataModel::CHighContrastHelper::_ResetHCThemeList((SystemSettings::DataModel::CHighContrastHelper *)this);
  v3 = this + 36;
  Ptr = this[36].Ptr;
  if ( Ptr && (v3->Ptr = 0LL, (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr), this[36].Ptr)
    || (Instance = CoCreateInstance(
                     &CLSID_ThemeManager2,
                     0LL,
                     1u,
                     &GUID_c1e8c83e_845d_4d95_81db_e283fdffc000,
                     &this[36].Ptr),
        Instance >= 0)
    && (Instance = (*(__int64 (__fastcall **)(PVOID, __int64))(*(_QWORD *)v3->Ptr + 24LL))(v3->Ptr, 2LL), Instance >= 0) )
  {
    pcbData[1] = -1;
    Instance = (*(__int64 (__fastcall **)(PVOID, DWORD *))(*(_QWORD *)v3->Ptr + 88LL))(v3->Ptr, &pcbData[1]);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(PVOID, _QWORD *))(*(_QWORD *)v3->Ptr + 64LL))(v3->Ptr, v15);
      for ( i = 0; Instance >= 0; ++i )
      {
        if ( i >= SLODWORD(v15[0]) )
          break;
        pcbData[0] = -1;
        v14 = 0LL;
        if ( (*(int (__fastcall **)(PVOID, _QWORD, struct ITheme **))(*(_QWORD *)v3->Ptr + 72LL))(
               v3->Ptr,
               (unsigned int)i,
               &v14) >= 0
          && (*(int (__fastcall **)(struct ITheme *, DWORD *))(*(_QWORD *)v14 + 456LL))(v14, pcbData) >= 0
          && (int)pcbData[0] > 0 )
        {
          Instance = SystemSettings::DataModel::CHighContrastHelper::_AddHCTheme(
                       (SystemSettings::DataModel::CHighContrastHelper *)this,
                       v14,
                       pcbData[1] == i);
          if ( Instance >= 0 && pcbData[1] == i )
          {
            AcquireSRWLockExclusive(this + 37);
            v7 = (void *)*((_QWORD *)this[28].Ptr + (__int64)this[29].Ptr - 1);
            this[27].Ptr = v7;
            this[26].Ptr = v7;
            if ( this != (RTL_SRWLOCK *)-296LL )
              ReleaseSRWLockExclusive(this + 37);
          }
        }
        v8 = v14;
        if ( v14 )
        {
          v14 = 0LL;
          (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v8 + 16LL))(v8);
        }
      }
      AcquireSRWLockShared(this + 37);
      v9 = this + 37;
      v14 = (struct ITheme *)&this[37];
      v10 = this[27].Ptr != 0LL;
      BYTE5(this[25].Ptr) = v10;
      if ( this != (RTL_SRWLOCK *)-296LL )
      {
        ReleaseSRWLockShared(this + 37);
        v9 = 0LL;
        v14 = 0LL;
        v10 = BYTE5(this[25].Ptr);
      }
      if ( !v10 )
      {
        memset_0(pvData, 0, 0x208uLL);
        pcbData[0] = 520;
        if ( RegGetValueW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes",
               L"LastHighContrastTheme",
               2u,
               0LL,
               pvData,
               pcbData) >= 0 )
        {
          ThemeItemById = SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                            (SystemSettings::DataModel::CHighContrastHelper *)this,
                            pvData);
          if ( ThemeItemById )
          {
            AcquireSRWLockExclusive(this + 37);
            this[26].Ptr = ThemeItemById;
            if ( this != (RTL_SRWLOCK *)-296LL )
              ReleaseSRWLockExclusive(this + 37);
          }
        }
      }
      if ( !LODWORD(v15[0]) )
        Instance = SystemSettings::DataModel::CHighContrastHelper::_AddHCTheme(
                     (SystemSettings::DataModel::CHighContrastHelper *)this,
                     0LL,
                     0);
      if ( !this[26].Ptr )
      {
        AcquireSRWLockExclusive(this + 37);
        this[26].Ptr = *(PVOID *)((char *)this[28].Ptr + 16);
        if ( this != (RTL_SRWLOCK *)-296LL )
          ReleaseSRWLockExclusive(this + 37);
      }
      if ( v9 )
        ReleaseSRWLockShared(v9);
    }
  }
  AcquireSRWLockExclusive(this + 37);
  LODWORD(this[25].Ptr) = 2;
  if ( this != (RTL_SRWLOCK *)-296LL )
    ReleaseSRWLockExclusive(this + 37);
  return (unsigned int)Instance;
}
