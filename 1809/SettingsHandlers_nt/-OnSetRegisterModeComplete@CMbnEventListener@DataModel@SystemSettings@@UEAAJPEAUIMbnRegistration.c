/*
 * XREFs of ?OnSetRegisterModeComplete@CMbnEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnRegistration@@KJ@Z @ 0x1800F4F10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?_CreateEventDataAndNotify@CMbnEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnInterface@@W4MbnEventType@23@JK@Z @ 0x1800F5498 (-_CreateEventDataAndNotify@CMbnEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnInterface@@W.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CMbnEventListener::OnSetRegisterModeComplete(
        SystemSettings::DataModel::CMbnEventListener *this,
        struct IMbnRegistration *a2)
{
  __int64 v2; // rcx
  int EventDataAndNotify; // ebx
  __int64 v5; // [rsp+58h] [rbp+10h] BYREF

  v5 = 0LL;
  EventDataAndNotify = ((__int64 (__fastcall *)(struct IMbnRegistration *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
                         a2,
                         &GUID_dcbbbab6_2001_4bbb_aaee_338e368af6fa,
                         &v5);
  if ( EventDataAndNotify >= 0 )
    EventDataAndNotify = SystemSettings::DataModel::CMbnEventListener::_CreateEventDataAndNotify(v2, v5, 8LL);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)EventDataAndNotify;
}
