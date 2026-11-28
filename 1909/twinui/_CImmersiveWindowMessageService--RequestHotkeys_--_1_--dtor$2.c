/*
 * XREFs of _CImmersiveWindowMessageService::RequestHotkeys_::_1_::dtor$2 @ 0x1800E0528
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveWindowMessageService::RequestHotkeys_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return std::unique_ptr<IShadingEngine>::~unique_ptr<IShadingEngine>(a2 + 48);
}
