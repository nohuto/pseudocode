/*
 * XREFs of ?_InitPlayToThreadProc@CDevicesFlow@@CAKPEAX@Z @ 0x1803100F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_PlayToWorker@CDevicesFlow@@AEAAXXZ @ 0x180062050 (-_PlayToWorker@CDevicesFlow@@AEAAXXZ.c)
 */

__int64 __fastcall CDevicesFlow::_InitPlayToThreadProc(CDevicesFlow *a1, HWND a2)
{
  CDevicesFlow::_PlayToWorker(a1, a2);
  return 0LL;
}
