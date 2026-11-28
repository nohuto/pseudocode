/*
 * XREFs of _BroadcastDVRComponent::OnApplicationViewChangedTask_::_1_::dtor$8 @ 0x1800DB540
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ @ 0x1801353E4 (--1-$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall BroadcastDVRComponent::OnApplicationViewChangedTask_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 96) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 96) &= ~1u;
    return std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>(a2 + 200);
  }
  return result;
}
