/*
 * XREFs of ?_InitPrintingThreadProc@CDevicesFlow@@CAKPEAX@Z @ 0x1803C0280
 * Callers:
 *     <none>
 * Callees:
 *     ?_PrintingWorker@CDevicesFlow@@AEAAXXZ @ 0x1800F8D60 (-_PrintingWorker@CDevicesFlow@@AEAAXXZ.c)
 */

__int64 __fastcall CDevicesFlow::_InitPrintingThreadProc(CDevicesFlow *pv)
{
  CDevicesFlow::_PrintingWorker(pv);
  return 0LL;
}
