/*
 * XREFs of ?Invoke@CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180105870
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800DAF68 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_Initialize@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180108730 (-_Initialize@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSubsidyUnlockSetting::Invoke(
        SystemSettings::DataModel::CSubsidyUnlockSetting *this,
        HWND a2,
        HSTRING *a3)
{
  int v4; // eax
  _WORD *v5; // rdx
  __int64 v6; // rcx
  unsigned int v7; // r8d
  unsigned int v8; // r8d

  v4 = 0;
  if ( !*((_BYTE *)this + 218) )
  {
    v4 = SystemSettings::DataModel::CSubsidyUnlockSetting::_Initialize((SystemSettings::DataModel::CSubsidyUnlockSetting *)((char *)this - 96));
    if ( v4 < 0 )
      goto LABEL_8;
  }
  v5 = (_WORD *)*((_QWORD *)this + 104);
  if ( v5 )
  {
    if ( *v5 )
    {
      v6 = *((_QWORD *)this + 102);
      if ( v6 )
        v4 = (*(__int64 (__fastcall **)(__int64, _WORD *, char *))(*(_QWORD *)v6 + 80LL))(v6, v5, (char *)this + 824);
    }
  }
  if ( v4 < 0 )
  {
LABEL_8:
    SystemSettings::DataModel::GetResourceStringById(
      (SystemSettings::DataModel *)L"SystemSettings_Connections_MobileBroadband_SimPin_SubsidyUnlockError",
      (HSTRING *)this + 107,
      a3);
    *((_BYTE *)this + 864) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802EEDF0, v7);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802EEE10, v8);
  }
  return 0LL;
}
