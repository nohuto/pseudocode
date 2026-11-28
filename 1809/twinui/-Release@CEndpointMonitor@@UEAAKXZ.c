/*
 * XREFs of ?Release@CEndpointMonitor@@UEAAKXZ @ 0x1803E3490
 * Callers:
 *     ??1CEndpointManager@@QEAA@XZ @ 0x1803E2C64 (--1CEndpointManager@@QEAA@XZ.c)
 *     ?CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z @ 0x1803E2E10 (-CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z.c)
 * Callees:
 *     ??_GCEndpointMonitor@@QEAAPEAXI@Z @ 0x1803E2D08 (--_GCEndpointMonitor@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CEndpointMonitor::Release(CEndpointMonitor *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    CEndpointMonitor::`scalar deleting destructor'(this);
  return v1;
}
