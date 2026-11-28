/*
 * XREFs of _CTargetFileRequest::CTargetFileRequest_::_1_::dtor$0 @ 0x18032BB41
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTargetFileRequest::CTargetFileRequest_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(*(Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> **)(a2 + 64));
}
