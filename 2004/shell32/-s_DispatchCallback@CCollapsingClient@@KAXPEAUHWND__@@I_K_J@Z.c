/*
 * XREFs of ?s_DispatchCallback@CCollapsingClient@@KAXPEAUHWND__@@I_K_J@Z @ 0x18001FB30
 * Callers:
 *     <none>
 * Callees:
 *     ?MsgEvent_NotifyDeliveryAndFree@@YAXPEAU_MSGEVENT@@@Z @ 0x18001FD90 (-MsgEvent_NotifyDeliveryAndFree@@YAXPEAU_MSGEVENT@@@Z.c)
 */

void __fastcall CCollapsingClient::s_DispatchCallback(HWND a1, __int64 a2, __int64 a3)
{
  CChangeNotify *v3; // rbx

  v3 = *(CChangeNotify **)(a3 + 16);
  MsgEvent_NotifyDeliveryAndFree((struct _MSGEVENT *)a3);
  CChangeNotify::PendingCallbacks(v3, a1, 0);
}
