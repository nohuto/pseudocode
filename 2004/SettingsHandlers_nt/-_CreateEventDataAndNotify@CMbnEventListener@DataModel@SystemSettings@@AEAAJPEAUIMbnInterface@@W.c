/*
 * XREFs of ?_CreateEventDataAndNotify@CMbnEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnInterface@@W4MbnEventType@23@JK@Z @ 0x1800AE52C
 * Callers:
 *     ?OnReadyStateChange@CMbnEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnInterface@@@Z @ 0x1800AE1F0 (-OnReadyStateChange@CMbnEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnInterface@@@Z.c)
 *     ?OnScanNetworkComplete@CMbnEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnInterface@@KJ@Z @ 0x1800AE220 (-OnScanNetworkComplete@CMbnEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnInterface@@KJ@Z.c)
 *     ?OnSetRegisterModeComplete@CMbnEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnRegistration@@KJ@Z @ 0x1800AE240 (-OnSetRegisterModeComplete@CMbnEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnRegistration.c)
 * Callees:
 *     ??$_Notify@V_lambda_93b42de2c3395530c8360bbe7bce14a1_@@@?$CSingletonHelper@UMbnEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_93b42de2c3395530c8360bbe7bce14a1_@@@Z @ 0x1800AE5E4 (--$_Notify@V_lambda_93b42de2c3395530c8360bbe7bce14a1_@@@-$CSingletonHelper@UMbnEventData@DataMod.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CMbnEventListener::_CreateEventDataAndNotify(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        int a5)
{
  HRESULT v5; // ebx
  __int64 v6; // rcx
  LPCOLESTR lpsz[2]; // [rsp+20h] [rbp-40h] BYREF
  _DWORD v9[2]; // [rsp+30h] [rbp-30h] BYREF
  CLSID pclsid; // [rsp+38h] [rbp-28h] BYREF
  int v11; // [rsp+48h] [rbp-18h]

  lpsz[1] = (LPCOLESTR)-2LL;
  v9[0] = a3;
  v11 = a4;
  v9[1] = a5;
  pclsid = GUID_NULL;
  lpsz[0] = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, LPCOLESTR *))(*(_QWORD *)a2 + 24LL))(a2, lpsz);
  if ( v5 >= 0 )
    v5 = CLSIDFromString(lpsz[0], &pclsid);
  SysFreeString((BSTR)lpsz[0]);
  if ( v5 >= 0 )
  {
    lpsz[0] = (LPCOLESTR)v9;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnEventData>::_Notify<_lambda_93b42de2c3395530c8360bbe7bce14a1_>(
      v6,
      lpsz);
  }
  return (unsigned int)v5;
}
