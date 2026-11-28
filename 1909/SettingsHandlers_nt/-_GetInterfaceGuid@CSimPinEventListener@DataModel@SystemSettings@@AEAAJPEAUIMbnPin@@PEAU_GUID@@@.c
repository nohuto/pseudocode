/*
 * XREFs of ?_GetInterfaceGuid@CSimPinEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnPin@@PEAU_GUID@@@Z @ 0x180112144
 * Callers:
 *     ?_CreateEventDataAndNotify@CSimPinEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnPin@@PEAUMBN_PIN_INFO@@W4MbnSimPinEventType@23@JK@Z @ 0x180111ECC (-_CreateEventDataAndNotify@CSimPinEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnPin@@PEAU.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?_GetInterfaceGuid@CSimPinEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnPinManager@@PEAU_GUID@@@Z @ 0x1801121DC (-_GetInterfaceGuid@CSimPinEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnPinManager@@PEAU_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CSimPinEventListener::_GetInterfaceGuid(
        struct IMbnPinManager *this,
        struct IMbnPin *a2,
        struct _GUID *a3)
{
  int InterfaceGuid; // ebx
  SystemSettings::DataModel::CSimPinEventListener *v5; // rcx
  struct IMbnPinManager *v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = this;
  *a3 = GUID_NULL;
  InterfaceGuid = -2147024809;
  if ( a2 )
  {
    v7 = 0LL;
    InterfaceGuid = ((__int64 (__fastcall *)(struct IMbnPin *, struct IMbnPinManager **, struct _GUID *, struct IMbnPin *, __int64))a2->lpVtbl->GetPinManager)(
                      a2,
                      &v7,
                      a3,
                      a2,
                      -2LL);
    if ( InterfaceGuid >= 0 )
      InterfaceGuid = SystemSettings::DataModel::CSimPinEventListener::_GetInterfaceGuid(v5, v7, a3);
    if ( v7 )
      ((void (__fastcall *)(struct IMbnPinManager *))v7->lpVtbl->Release)(v7);
  }
  return (unsigned int)InterfaceGuid;
}
