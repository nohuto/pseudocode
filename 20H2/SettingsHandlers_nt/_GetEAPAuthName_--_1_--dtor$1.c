/*
 * XREFs of _GetEAPAuthName_::_1_::dtor$1 @ 0x18024A2F5
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GetEAPAuthName_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<_EAP_ERROR,wil::function_deleter<void (*)(_EAP_ERROR *),&void EapHostPeerFreeErrorMemory(_EAP_ERROR *)>>::~unique_ptr<_EAP_ERROR,wil::function_deleter<void (*)(_EAP_ERROR *),&void EapHostPeerFreeErrorMemory(_EAP_ERROR *)>>((EAP_ERROR **)(a2 + 64));
}
