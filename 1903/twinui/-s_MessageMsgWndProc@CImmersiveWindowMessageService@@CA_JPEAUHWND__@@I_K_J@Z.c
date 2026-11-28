/*
 * XREFs of ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180016E20
 * Callers:
 *     <none>
 * Callees:
 *     CEventSource_IImmersiveWindowMessageNotificationInternal_::s_CallSinksAdaptor__lambda_9411c54119cc55b9774f2ee9d33281b4___ @ 0x180016F30 (CEventSource_IImmersiveWindowMessageNotificationInternal_--s_CallSinksAdaptor__lambda_9411c54119.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

LRESULT __fastcall CImmersiveWindowMessageService::s_MessageMsgWndProc(
        HWND hwnd,
        UINT msg,
        WPARAM wParam,
        __int64 lParam)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rsi
  unsigned __int64 v10; // rbx
  __int64 v11; // rax
  IImmersiveWindowMessageNotificationInternal *v12; // rdi
  __int128 v14; // [rsp+20h] [rbp-58h]
  CImmersiveWindowMessageService::CallEventSinks::__l2::<lambda_9411c54119cc55b9774f2ee9d33281b4> pfunc; // [rsp+40h] [rbp-38h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hwnd, 0);
  v9 = WindowLongPtrW;
  if ( WindowLongPtrW )
  {
    LODWORD(v14) = msg;
    *((_QWORD *)&v14 + 1) = wParam;
    v10 = 0LL;
    *(_OWORD *)&pfunc.msg = v14;
    pfunc.lParam = lParam;
    if ( *(_QWORD *)(WindowLongPtrW + 216) )
    {
      do
      {
        v11 = *(_QWORD *)(v9 + 208);
        v12 = *(IImmersiveWindowMessageNotificationInternal **)(v11 + 8 * v10);
        if ( v12 )
        {
          v12->AddRef(*(IUnknown **)(v11 + 8 * v10));
          CEventSource_IImmersiveWindowMessageNotificationInternal_::s_CallSinksAdaptor__lambda_9411c54119cc55b9774f2ee9d33281b4___(
            v12,
            &pfunc);
          v12->Release(v12);
        }
        ++v10;
      }
      while ( v10 < *(_QWORD *)(v9 + 216) );
    }
  }
  return DefWindowProcW(hwnd, msg, wParam, lParam);
}
