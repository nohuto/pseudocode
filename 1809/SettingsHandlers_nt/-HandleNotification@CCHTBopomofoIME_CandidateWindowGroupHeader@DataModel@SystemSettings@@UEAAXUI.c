/*
 * XREFs of ?HandleNotification@CCHTBopomofoIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x180051080
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CCHTBopomofoIME_CandidateWindowGroupHeader::HandleNotification(
        __int64 a1,
        __int64 a2)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx

  if ( *(_DWORD *)a2 == 4 )
  {
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
      L"Value");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"IsApplicable");
  }
  std::wstring::~wstring((void **)(a2 + 16));
}
