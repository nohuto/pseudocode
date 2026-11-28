/*
 * XREFs of ?_InitPrintingThreadProc@CDevicesFlow@@CAKPEAX@Z @ 0x1803662E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_PrintingWorker@CDevicesFlow@@AEAAXXZ @ 0x1800C3380 (-_PrintingWorker@CDevicesFlow@@AEAAXXZ.c)
 */

__int64 __fastcall CDevicesFlow::_InitPrintingThreadProc(CDevicesFlow *a1)
{
  CDevicesFlow::_PrintingWorker(a1);
  return 0LL;
}
