/*
 * XREFs of ?_InitPlayToThreadProc@CDevicesFlow@@CAKPEAX@Z @ 0x1803926B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_PlayToWorker@CDevicesFlow@@AEAAXXZ @ 0x1800C3690 (-_PlayToWorker@CDevicesFlow@@AEAAXXZ.c)
 */

__int64 __fastcall CDevicesFlow::_InitPlayToThreadProc(CDevicesFlow *pv)
{
  CDevicesFlow::_PlayToWorker(pv);
  return 0LL;
}
