/*
 * XREFs of ?_UpdateCollectionPriority@CDefView@@AEAAXXZ @ 0x18006C7CC
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800609D8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x18006C3EC (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDefView::_UpdateCollectionPriority(IUnknown **this)
{
  int v1; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( this[154] )
  {
    if ( IUnknown_QueryService(
           this[69],
           &IID_IBrowserWithActivationNotification,
           &GUID_05a89298_6246_4c63_bb0d_9bdaf140bf3b,
           &ppvOut) >= 0 )
    {
      LOBYTE(v1) = (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut) == 0;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    ((void (__fastcall *)(IUnknown *, _QWORD))this[154]->lpVtbl[4].AddRef)(this[154], (unsigned int)(v1 + 1));
  }
}
