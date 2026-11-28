/*
 * XREFs of ?DoGetValue@CInboxATAutoStartAtLogonDesktop@DataModel@SystemSettings@@MEAAXPEA_N@Z @ 0x18007C260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CInboxATAutoStartAtLogonDesktop::DoGetValue(
        SystemSettings::DataModel::CInboxATAutoStartAtLogonDesktop *this,
        bool *a2)
{
  (*(void (__fastcall **)(SystemSettings::DataModel::CInboxATAutoStartAtLogonDesktop *, const WCHAR *, SystemSettings::DataModel::CInboxATAutoStartAtLogonDesktop *))(*(_QWORD *)this + 304LL))(
    this,
    L"Value",
    this);
}
