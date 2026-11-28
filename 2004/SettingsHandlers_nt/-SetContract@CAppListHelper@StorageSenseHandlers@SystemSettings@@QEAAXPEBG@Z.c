/*
 * XREFs of ?SetContract@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z @ 0x1800B465C
 * Callers:
 *     ?DoGetValueAsyncWork@CExtensionListSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800B4F10 (-DoGetValueAsyncWork@CExtensionListSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?DoGetValueAsyncWork@CUserTileAppList@DataModel@SystemSettings@@UEAAXXZ @ 0x18017A480 (-DoGetValueAsyncWork@CUserTileAppList@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180062900 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::StorageSenseHandlers::CAppListHelper::SetContract(HANDLE *this, const WCHAR *a2)
{
  HANDLE v4; // rbx
  DWORD dwindex; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v6[4]; // [rsp+38h] [rbp-30h] BYREF

  if ( !*((_BYTE *)this + 42) && this[2] )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, this + 2, &dwindex);
  if ( *((int *)this + 40) >= 0 )
  {
    v4 = this[25];
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v6, a2);
    (*(void (__fastcall **)(HANDLE, _QWORD))(*(_QWORD *)v4 + 48LL))(v4, v6[0]);
  }
}
