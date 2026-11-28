/*
 * XREFs of _CAppInstanceView::ResizeOwnedWindows_::_1_::dtor$1 @ 0x1802EA5A8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppInstanceView::ResizeOwnedWindows_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 64));
}
