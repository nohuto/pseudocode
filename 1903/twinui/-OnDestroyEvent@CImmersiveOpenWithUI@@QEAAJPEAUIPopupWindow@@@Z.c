/*
 * XREFs of ?OnDestroyEvent@CImmersiveOpenWithUI@@QEAAJPEAUIPopupWindow@@@Z @ 0x18026E5B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveOpenWithUI::OnDestroyEvent(CImmersiveOpenWithUI *this, IPopupWindow *__formal)
{
  StopMessagePump(this, __formal);
  return 0LL;
}
