/*
 * XREFs of ?OnPinListAvailable@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPinManager@@@Z @ 0x1800AC350
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetInterfaceGuid@CSimPinEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnPinManager@@PEAU_GUID@@@Z @ 0x1800AC780 (-_GetInterfaceGuid@CSimPinEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnPinManager@@PEAU_.c)
 *     ??$_Notify@V_lambda_ffd8948a9b74a48bdddea8800f0c2129_@@@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_ffd8948a9b74a48bdddea8800f0c2129_@@@Z @ 0x1800ACF28 (--$_Notify@V_lambda_ffd8948a9b74a48bdddea8800f0c2129_@@@-$CSingletonHelper@UMbnSimPinEventData@D.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CSimPinEventListener::OnPinListAvailable(
        SystemSettings::DataModel::CSimPinEventListener *this,
        struct IMbnPinManager *a2)
{
  __int64 v2; // rcx
  int InterfaceGuid; // ebx
  __int64 v4; // rcx
  _QWORD v6[2]; // [rsp+20h] [rbp-58h] BYREF
  int v7; // [rsp+30h] [rbp-48h] BYREF
  struct _GUID v8; // [rsp+38h] [rbp-40h] BYREF
  __int64 v9; // [rsp+58h] [rbp-20h]

  v6[1] = -2LL;
  v9 = 0LL;
  v7 = 6;
  InterfaceGuid = SystemSettings::DataModel::CSimPinEventListener::_GetInterfaceGuid(this, a2, &v8);
  if ( InterfaceGuid >= 0 )
  {
    v6[0] = &v7;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::_Notify<_lambda_ffd8948a9b74a48bdddea8800f0c2129_>(
      v2,
      v6);
  }
  v4 = v9;
  if ( v9 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return (unsigned int)InterfaceGuid;
}
