/*
 * XREFs of _ComponentUIHostedAppFrame::SetEventSink_::_1_::dtor$1 @ 0x180301A27
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIHostedAppFrame::SetEventSink_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 64));
}
