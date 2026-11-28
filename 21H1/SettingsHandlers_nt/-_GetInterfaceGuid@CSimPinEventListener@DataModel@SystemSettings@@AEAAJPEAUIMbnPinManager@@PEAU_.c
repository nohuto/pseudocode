/*
 * XREFs of ?_GetInterfaceGuid@CSimPinEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnPinManager@@PEAU_GUID@@@Z @ 0x1800AC780
 * Callers:
 *     ?OnPinListAvailable@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPinManager@@@Z @ 0x1800AC350 (-OnPinListAvailable@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPinManager@@@Z.c)
 *     ?_CreateEventDataAndNotify@CSimPinEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnPin@@PEAUMBN_PIN_INFO@@W4MbnSimPinEventType@23@JK@Z @ 0x1800AC644 (-_CreateEventDataAndNotify@CSimPinEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnPin@@PEAU.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CSimPinEventListener::_GetInterfaceGuid(
        const OLECHAR *this,
        struct IMbnPinManager *a2,
        struct _GUID *a3)
{
  HRESULT v4; // ebx
  LPCOLESTR lpsz; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  lpsz = this;
  *a3 = GUID_NULL;
  v7 = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IMbnPinManager *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_dcbbbab6_2001_4bbb_aaee_338e368af6fa,
         &v7);
  if ( v4 >= 0 )
  {
    lpsz = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, LPCOLESTR *))(*(_QWORD *)v7 + 24LL))(v7, &lpsz);
    if ( v4 >= 0 )
      v4 = CLSIDFromString(lpsz, a3);
    SysFreeString((BSTR)lpsz);
  }
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)v4;
}
