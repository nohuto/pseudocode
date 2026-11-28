/*
 * XREFs of ??_GCEndpointMonitor@@QEAAPEAXI@Z @ 0x1803E2D08
 * Callers:
 *     ?Release@CEndpointMonitor@@UEAAKXZ @ 0x1803E3490 (-Release@CEndpointMonitor@@UEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

CEndpointMonitor *__fastcall CEndpointMonitor::`scalar deleting destructor'(CEndpointMonitor *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  *(_QWORD *)this = &CEndpointMonitor::`vftable';
  v2 = *((_QWORD *)this + 3);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *((_QWORD *)this + 3) = 0LL;
  }
  v3 = *((_QWORD *)this + 4);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    *((_QWORD *)this + 4) = 0LL;
  }
  operator delete(this);
  return this;
}
