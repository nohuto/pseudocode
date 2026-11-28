/*
 * XREFs of _CFileUpdateRequest::RuntimeClassInitialize_::_1_::dtor$0 @ 0x1803300CE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CFileUpdateRequest::RuntimeClassInitialize_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(*(Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> **)(a2 + 104));
}
