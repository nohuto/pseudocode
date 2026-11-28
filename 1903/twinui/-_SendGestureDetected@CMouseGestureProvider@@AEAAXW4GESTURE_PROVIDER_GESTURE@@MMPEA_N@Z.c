/*
 * XREFs of ?_SendGestureDetected@CMouseGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MMPEA_N@Z @ 0x1802B2774
 * Callers:
 *     ?_OnMouseCaptureLost@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z @ 0x1802B2460 (-_OnMouseCaptureLost@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z.c)
 *     ?_OnMouseDown@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z @ 0x1802B2500 (-_OnMouseDown@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z.c)
 *     ?_OnMouseDrag@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z @ 0x1802B25E0 (-_OnMouseDrag@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z.c)
 *     ?_OnMouseUp@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z @ 0x1802B26E0 (-_OnMouseUp@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMouseGestureProvider::_SendGestureDetected(
        CMouseGestureProvider *this,
        unsigned int gesture,
        float x,
        float y,
        bool *pfHandled)
{
  unsigned __int64 v5; // rbx

  v5 = 0LL;
  for ( *pfHandled = 0; v5 < this->_rgClients._celem; ++v5 )
    ((void (__fastcall *)(IGestureClient *, _QWORD))this->_rgClients._parray[v5]->GestureDetected)(
      this->_rgClients._parray[v5],
      gesture);
}
