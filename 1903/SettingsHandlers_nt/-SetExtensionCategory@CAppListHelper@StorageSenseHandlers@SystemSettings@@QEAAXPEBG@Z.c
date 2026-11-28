/*
 * XREFs of ?SetExtensionCategory@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z @ 0x1801AD530
 * Callers:
 *     ?DoGetValueAsyncWork@CUserTileAppList@DataModel@SystemSettings@@UEAAXXZ @ 0x1801AC0D0 (-DoGetValueAsyncWork@CUserTileAppList@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800DC338 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?GetInitResultWait@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ @ 0x1800DE46C (-GetInitResultWait@-$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ.c)
 */

void __fastcall SystemSettings::StorageSenseHandlers::CAppListHelper::SetExtensionCategory(
        SystemSettings::StorageSenseHandlers::CAppListHelper *this,
        const unsigned __int16 *a2)
{
  __int64 v3; // rbx
  _QWORD v4[4]; // [rsp+20h] [rbp-38h] BYREF

  if ( (int)SystemSettings::DataModel::CSingletonHelper<int>::GetInitResultWait((__int64)this) >= 0 )
  {
    v3 = *((_QWORD *)this + 25);
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)v4,
      (const WCHAR *)L"ms-accountpictureprovider");
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 56LL))(v3, v4[0]);
  }
}
