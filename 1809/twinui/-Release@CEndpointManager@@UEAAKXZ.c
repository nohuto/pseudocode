/*
 * XREFs of ?Release@CEndpointManager@@UEAAKXZ @ 0x1803E05F0
 * Callers:
 *     ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x1803DE430 (--1CHardwareButtonFlyout@@QEAA@XZ.c)
 * Callees:
 *     ??1CEndpointManager@@QEAA@XZ @ 0x1803E2C64 (--1CEndpointManager@@QEAA@XZ.c)
 */

__int64 __fastcall CEndpointManager::Release(CEndpointManager *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CEndpointManager::~CEndpointManager(this);
    operator delete(this);
  }
  return v2;
}
