/*
 * XREFs of _ShellDropTarget::SubscribeToServices_::_1_::dtor$0 @ 0x18011478C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ShellDropTarget::SubscribeToServices_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<IGlobalRudeWindowNotificationService> *a2)
{
  Microsoft::WRL::ComPtr<IDragViewEventSource>::~ComPtr<IDragViewEventSource>(a2 + 10);
}
