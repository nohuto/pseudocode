/*
 * XREFs of ?ActivateTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAUIThemeManager2@@@Z @ 0x1800B6A34
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x1800B7DC0 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?ClearHighContrastNormalModeInternal@@YAJ_N@Z @ 0x18021F8D0 (-ClearHighContrastNormalModeInternal@@YAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::ActivateTheme(
        RTL_SRWLOCK *this,
        struct ITheme *a2,
        struct IThemeManager2 *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF
  __int64 v8; // [rsp+38h] [rbp-10h]

  if ( a2 )
    v4 = (*(__int64 (__fastcall **)(struct IThemeManager2 *, _QWORD, PVOID, _QWORD, _DWORD))(*(_QWORD *)a3 + 160LL))(
           a3,
           0LL,
           this[32].Ptr,
           0LL,
           0);
  else
    v4 = ClearHighContrastNormalModeInternal((bool)this);
  v5 = v4;
  if ( v4 >= 0 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"CanApply");
    v7 = 0LL;
    v8 = 0LL;
    LODWORD(v8) = this[31].Ptr;
    v7 = 0x100000010LL;
    WinSqmAddToStreamEx(0LL, 11953LL, 1LL, &v7, 0);
  }
  return v5;
}
