/*
 * XREFs of ?HandleNotification@CCHSWubiIME_IsWubiAutoFinalizeAt5thKeyEnabled@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x18013F1A0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_IsWubiAutoFinalizeAt5thKeyEnabled::HandleNotification(
        __int64 a1,
        __int64 a2)
{
  RTL_SRWLOCK *v3; // rbx

  if ( *(_DWORD *)a2 == 19 || *(_DWORD *)a2 == 25 )
  {
    v3 = (RTL_SRWLOCK *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 208), L"Value");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)L"IsApplicable");
  }
  return std::wstring::_Tidy((void **)(a2 + 16), 1, 0LL);
}
