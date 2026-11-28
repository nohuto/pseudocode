/*
 * XREFs of ?s_ProcessEvent@CWcmListener@@KAKPEAX@Z @ 0x180202440
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?_FireQueuedEvents@CWcmListener@@IEAAXXZ @ 0x1801FFD40 (-_FireQueuedEvents@CWcmListener@@IEAAXXZ.c)
 */

__int64 __fastcall CWcmListener::s_ProcessEvent(CWcmListener *this)
{
  char v2; // di
  HRESULT v3; // eax

  v2 = 1;
  v3 = CoInitializeEx(0LL, 0);
  if ( v3 >= 0 )
    goto LABEL_5;
  v2 = 0;
  if ( v3 == -2147417850 )
    v3 = 0;
  if ( v3 >= 0 )
  {
LABEL_5:
    CWcmListener::_FireQueuedEvents(this);
    (*(void (__fastcall **)(CWcmListener *))(*(_QWORD *)this + 16LL))(this);
    if ( v2 )
      CoUninitialize();
  }
  return 0LL;
}
