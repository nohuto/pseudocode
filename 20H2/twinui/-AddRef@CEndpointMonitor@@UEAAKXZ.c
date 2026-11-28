/*
 * XREFs of ?AddRef@CEndpointMonitor@@UEAAKXZ @ 0x18009F2D0
 * Callers:
 *     ?AddRef@CRunnableTask@@W7EAAKXZ @ 0x1800CCE50 (-AddRef@CRunnableTask@@W7EAAKXZ.c)
 *     ?AddRef@CRunnableTask@@WBA@EAAKXZ @ 0x1800CCE60 (-AddRef@CRunnableTask@@WBA@EAAKXZ.c)
 *     ?AddRef@CRunnableTask@@WBI@EAAKXZ @ 0x1800CCE70 (-AddRef@CRunnableTask@@WBI@EAAKXZ.c)
 *     ?AddRef@CRunnableTask@@WCA@EAAKXZ @ 0x1800CCE80 (-AddRef@CRunnableTask@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEndpointMonitor::AddRef(CEndpointMonitor *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 10);
}
