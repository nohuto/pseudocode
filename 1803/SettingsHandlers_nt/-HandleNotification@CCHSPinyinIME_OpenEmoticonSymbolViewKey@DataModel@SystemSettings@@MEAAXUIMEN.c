/*
 * XREFs of ?HandleNotification@CCHSPinyinIME_OpenEmoticonSymbolViewKey@DataModel@SystemSettings@@MEAAXUIMENotification@@@Z @ 0x18013EC10
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_OpenEmoticonSymbolViewKey::HandleNotification(
        __int64 a1,
        __int64 a2)
{
  RTL_SRWLOCK *v4; // rdi
  const WCHAR *v5; // rdx
  RTL_SRWLOCK *v6; // rcx

  switch ( *(_DWORD *)a2 )
  {
    case 9:
      v4 = (RTL_SRWLOCK *)(a1 - 264);
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 264), (const WCHAR *)L"IsApplicable");
      if ( *(_BYTE *)(*(_QWORD *)(a1 + 32) + 132LL) )
      {
        v5 = L"Value";
        v6 = v4;
LABEL_9:
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, v5);
      }
      break;
    case 0x28:
      if ( *(_BYTE *)(*(_QWORD *)(a1 + 32) + 132LL) )
      {
        *(_BYTE *)(a1 - 8) = 0;
        SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 264), L"PossibleValues");
        v5 = L"Value";
        v6 = (RTL_SRWLOCK *)(a1 - 264);
        goto LABEL_9;
      }
      break;
    case 0x29:
      v6 = (RTL_SRWLOCK *)(a1 - 264);
      v5 = (const WCHAR *)&stru_1802E2108;
      goto LABEL_9;
  }
  return std::wstring::_Tidy((void **)(a2 + 16), 1, 0LL);
}
