/*
 * XREFs of _SetRunningState_::_1_::dtor$1 @ 0x180077A42
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SetRunningState_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return ATL::CAutoPtr<Accommodation>::~CAutoPtr<Accommodation>(a2 + 32);
}
