/*
 * XREFs of ?OnGetPinStateComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPinManager@@UMBN_PIN_INFO@@KJ@Z @ 0x180111710
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?_CreateEventDataAndNotify@CSimPinEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnPin@@PEAUMBN_PIN_INFO@@W4MbnSimPinEventType@23@JK@Z @ 0x180111ECC (-_CreateEventDataAndNotify@CSimPinEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnPin@@PEAU.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CSimPinEventListener::OnGetPinStateComplete(
        SystemSettings::DataModel::CSimPinEventListener *this,
        struct IMbnPinManager *a2,
        struct MBN_PIN_INFO *a3,
        int a4,
        int a5)
{
  __int64 v7; // rcx
  int EventDataAndNotify; // ebx
  __int64 v10; // [rsp+58h] [rbp+10h] BYREF

  v10 = 0LL;
  EventDataAndNotify = ((__int64 (__fastcall *)(struct IMbnPinManager *, __int64, __int64 *))a2->lpVtbl->GetPin)(
                         a2,
                         2LL,
                         &v10);
  if ( EventDataAndNotify >= 0 )
    EventDataAndNotify = SystemSettings::DataModel::CSimPinEventListener::_CreateEventDataAndNotify(
                           v7,
                           v10,
                           a3,
                           5LL,
                           a5,
                           a4);
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  return (unsigned int)EventDataAndNotify;
}
