/*
 * XREFs of _lambda_369bc89fffb6bf533685b16fb3b13508_::__lambda_369bc89fffb6bf533685b16fb3b13508_ @ 0x180096FDC
 * Callers:
 *     _BroadcastDVRComponent::OnApplicationViewChangedTask_::_1_::dtor$14 @ 0x180075E5A (_BroadcastDVRComponent--OnApplicationViewChangedTask_--_1_--dtor$14.c)
 *     _CreationThreadDispatcher::RunAsync__lambda_34d51e83e27445202184f0553d7b5d6e____::_1_::dtor$1 @ 0x180093AD8 (_CreationThreadDispatcher--RunAsync__lambda_34d51e83e27445202184f0553d7b5d6e____--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_369bc89fffb6bf533685b16fb3b13508_::__lambda_369bc89fffb6bf533685b16fb3b13508_(__int64 a1)
{
  return Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease((volatile int **)(a1 + 16));
}
