/*
 * XREFs of _GetCultureFromLCID_::_1_::dtor$1 @ 0x180222B8A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GetCultureFromLCID_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>::~unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>((void **)(a2 + 128));
}
