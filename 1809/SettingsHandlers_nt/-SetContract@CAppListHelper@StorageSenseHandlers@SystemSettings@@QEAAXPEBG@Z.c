/*
 * XREFs of ?SetContract@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z @ 0x1800FC990
 * Callers:
 *     ?DoGetValueAsyncWork@CExtensionListSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800FBF70 (-DoGetValueAsyncWork@CExtensionListSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?DoGetValueAsyncWork@CUserTileAppList@DataModel@SystemSettings@@UEAAXXZ @ 0x1801D7D80 (-DoGetValueAsyncWork@CUserTileAppList@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800BE39C (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?GetInitResultWait@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ @ 0x1800C1598 (-GetInitResultWait@-$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ.c)
 */

void __fastcall SystemSettings::StorageSenseHandlers::CAppListHelper::SetContract(
        SystemSettings::StorageSenseHandlers::CAppListHelper *this,
        const WCHAR *a2)
{
  __int64 v4; // rbx
  _QWORD v5[4]; // [rsp+20h] [rbp-38h] BYREF

  if ( (int)SystemSettings::DataModel::CSingletonHelper<int>::GetInitResultWait((__int64)this) >= 0 )
  {
    v4 = *((_QWORD *)this + 25);
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v5, a2);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 48LL))(v4, v5[0]);
  }
}
