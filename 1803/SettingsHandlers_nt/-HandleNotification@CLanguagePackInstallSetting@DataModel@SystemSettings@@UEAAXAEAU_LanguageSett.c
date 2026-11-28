/*
 * XREFs of ?HandleNotification@CLanguagePackInstallSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x18016DEE0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??8?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z @ 0x1800D45F8 (--8-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CLanguagePackInstallSetting::HandleNotification(
        RTL_SRWLOCK *this,
        struct _LanguageSettingNotificationItem *a2)
{
  const HSTRING__ *v4; // rdx
  RTL_SRWLOCK *v5; // rcx
  RTL_SRWLOCK *v6; // rbx
  RTL_SRWLOCK *v7; // rsi

  if ( *(_DWORD *)a2 == 10 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 27, (const WCHAR *)L"IsApplicable");
    v4 = &stru_1802F5620;
    v5 = this - 27;
LABEL_17:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, (const WCHAR *)v4);
    return;
  }
  if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator==(
          &this[4].Ptr,
          *((_QWORD *)a2 + 1)) )
    return;
  switch ( *(_DWORD *)a2 )
  {
    case 8:
      v7 = this - 27;
      if ( !BYTE4(this[7].Ptr) )
      {
        WORD2(this[7].Ptr) = 1;
        goto LABEL_15;
      }
LABEL_16:
      v4 = &stru_1802EA8A8;
      LODWORD(this[7].Ptr) = *((_DWORD *)a2 + 14);
      v5 = v7;
      goto LABEL_17;
    case 9:
      v7 = this - 27;
      if ( !BYTE5(this[7].Ptr) )
      {
        WORD2(this[7].Ptr) = 256;
LABEL_15:
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v7, (const WCHAR *)L"IsApplicable");
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v7, (const WCHAR *)&stru_1802F5620);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v7, (const WCHAR *)&stru_1802F5648);
        goto LABEL_16;
      }
      goto LABEL_16;
    case 0xB:
      HIWORD(this[7].Ptr) = 257;
      goto LABEL_10;
    case 0xC:
LABEL_10:
      WORD2(this[7].Ptr) = 0;
      LODWORD(this[7].Ptr) = *((_DWORD *)a2 + 14);
      v6 = this - 27;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const WCHAR *)&stru_1802F5620);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const WCHAR *)&stru_1802EA8A8);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const WCHAR *)L"IsApplicable");
      v4 = &stru_1802F55F0;
      v5 = v6;
      goto LABEL_17;
  }
}
