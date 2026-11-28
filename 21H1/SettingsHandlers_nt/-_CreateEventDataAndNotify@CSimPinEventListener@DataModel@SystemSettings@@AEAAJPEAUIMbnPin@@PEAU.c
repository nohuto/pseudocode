/*
 * XREFs of ?_CreateEventDataAndNotify@CSimPinEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnPin@@PEAUMBN_PIN_INFO@@W4MbnSimPinEventType@23@JK@Z @ 0x1800AC644
 * Callers:
 *     ?OnChangeComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPin@@PEAUMBN_PIN_INFO@@KJ@Z @ 0x1800AC1C0 (-OnChangeComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPin@@PEAUMBN_PIN_I.c)
 *     ?OnDisableComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPin@@PEAUMBN_PIN_INFO@@KJ@Z @ 0x1800AC1F0 (-OnDisableComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPin@@PEAUMBN_PIN_.c)
 *     ?OnEnableComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPin@@PEAUMBN_PIN_INFO@@KJ@Z @ 0x1800AC220 (-OnEnableComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPin@@PEAUMBN_PIN_I.c)
 *     ?OnEnterComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPin@@PEAUMBN_PIN_INFO@@KJ@Z @ 0x1800AC250 (-OnEnterComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPin@@PEAUMBN_PIN_IN.c)
 *     ?OnUnblockComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPin@@PEAUMBN_PIN_INFO@@KJ@Z @ 0x1800AC280 (-OnUnblockComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPin@@PEAUMBN_PIN_.c)
 *     ?OnGetPinStateComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPinManager@@UMBN_PIN_INFO@@KJ@Z @ 0x1800AC2B0 (-OnGetPinStateComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPinManager@@U.c)
 * Callees:
 *     ?_GetInterfaceGuid@CSimPinEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnPinManager@@PEAU_GUID@@@Z @ 0x1800AC780 (-_GetInterfaceGuid@CSimPinEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnPinManager@@PEAU_.c)
 *     ??$_Notify@V_lambda_ffd8948a9b74a48bdddea8800f0c2129_@@@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_ffd8948a9b74a48bdddea8800f0c2129_@@@Z @ 0x1800ACF28 (--$_Notify@V_lambda_ffd8948a9b74a48bdddea8800f0c2129_@@@-$CSingletonHelper@UMbnSimPinEventData@D.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CSimPinEventListener::_CreateEventDataAndNotify(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        int a4,
        int a5,
        int a6)
{
  int InterfaceGuid; // ebx
  SystemSettings::DataModel::CSimPinEventListener *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  struct IMbnPinManager *v12[2]; // [rsp+20h] [rbp-50h] BYREF
  int v13; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v14[4]; // [rsp+34h] [rbp-3Ch] BYREF
  struct _GUID v15; // [rsp+38h] [rbp-38h] BYREF
  __int64 v16; // [rsp+48h] [rbp-28h]
  int v17; // [rsp+50h] [rbp-20h]
  __int64 v18; // [rsp+58h] [rbp-18h]
  int v19; // [rsp+60h] [rbp-10h]
  int v20; // [rsp+64h] [rbp-Ch]

  v12[1] = (struct IMbnPinManager *)-2LL;
  v18 = 0LL;
  v13 = a4;
  v20 = a5;
  v16 = *a3;
  v17 = *((_DWORD *)a3 + 2);
  v19 = a6;
  if ( a2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v18 = a2;
  }
  v15 = GUID_NULL;
  InterfaceGuid = -2147024809;
  if ( a2 )
  {
    v12[0] = 0LL;
    InterfaceGuid = (*(__int64 (__fastcall **)(__int64, struct IMbnPinManager **))(*(_QWORD *)a2 + 104LL))(a2, v12);
    if ( InterfaceGuid >= 0 )
      InterfaceGuid = SystemSettings::DataModel::CSimPinEventListener::_GetInterfaceGuid(v8, v12[0], &v15);
    if ( v12[0] )
      ((void (__fastcall *)(struct IMbnPinManager *))v12[0]->lpVtbl->Release)(v12[0]);
  }
  if ( InterfaceGuid >= 0 )
  {
    InterfaceGuid = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a2 + 56LL))(a2, v14);
    if ( InterfaceGuid >= 0 )
    {
      v12[0] = (struct IMbnPinManager *)&v13;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::_Notify<_lambda_ffd8948a9b74a48bdddea8800f0c2129_>(
        v9,
        v12);
    }
  }
  v10 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)InterfaceGuid;
}
