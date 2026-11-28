/*
 * XREFs of _SetRunningState_::_1_::dtor$1 @ 0x1802573A7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall SetRunningState_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return ATL::CAutoPtr<Accommodation>::~CAutoPtr<Accommodation>((Accommodation **)(a2 + 48), a2);
}
