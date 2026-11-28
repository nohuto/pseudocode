/*
 * XREFs of ?HandleNotification@CFindMyPenLinkHandler@DataModel@SystemSettings@@UEAAX_N@Z @ 0x180194D00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CFindMyPenLinkHandler::HandleNotification(
        SystemSettings::DataModel::CFindMyPenLinkHandler *this)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CFindMyPenLinkHandler *)((char *)this - 216),
    L"IsApplicable");
}
