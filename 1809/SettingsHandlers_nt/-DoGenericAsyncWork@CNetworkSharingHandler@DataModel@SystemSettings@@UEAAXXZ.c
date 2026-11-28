/*
 * XREFs of ?DoGenericAsyncWork@CNetworkSharingHandler@DataModel@SystemSettings@@UEAAXXZ @ 0x1800E4A10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SetConnectionSharingOption@@YAJ_NAEBU_GUID@@@Z @ 0x1800F3EB0 (-SetConnectionSharingOption@@YAJ_NAEBU_GUID@@@Z.c)
 */

void __fastcall SystemSettings::DataModel::CNetworkSharingHandler::DoGenericAsyncWork(
        SystemSettings::DataModel::CNetworkSharingHandler *this)
{
  if ( SetConnectionSharingOption(*((_BYTE *)this + 211), (const struct _GUID *)this + 14) >= 0 )
    *((_BYTE *)this + 210) = *((_BYTE *)this + 211);
  (*(void (__fastcall **)(SystemSettings::DataModel::CNetworkSharingHandler *, _QWORD))(*(_QWORD *)this + 168LL))(
    this,
    0LL);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802D5BA8);
  SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_7529ec996bf893d04f2d467973114278___((__int64)&SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier);
}
