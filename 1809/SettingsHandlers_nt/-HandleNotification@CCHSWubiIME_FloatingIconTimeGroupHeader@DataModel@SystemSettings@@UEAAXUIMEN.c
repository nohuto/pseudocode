/*
 * XREFs of ?HandleNotification@CCHSWubiIME_FloatingIconTimeGroupHeader@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x180050EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CCHSWubiIME_FloatingIconTimeGroupHeader::HandleNotification(
        __int64 a1,
        __int64 a2)
{
  if ( *(_DWORD *)a2 == 4 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
      L"IsApplicable");
  std::wstring::~wstring((void **)(a2 + 16));
}
