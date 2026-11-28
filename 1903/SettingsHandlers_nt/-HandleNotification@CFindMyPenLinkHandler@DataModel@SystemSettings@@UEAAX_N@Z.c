/*
 * XREFs of ?HandleNotification@CFindMyPenLinkHandler@DataModel@SystemSettings@@UEAAX_N@Z @ 0x180076170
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
    (const unsigned __int16 *)&stru_18028B298);
}
