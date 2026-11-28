/*
 * XREFs of ?ResetGameControllerFocus@BroadcastDVRComponent@@AEAAJXZ @ 0x1800095DC
 * Callers:
 *     ?OnIdleStateChanged@BroadcastDVRComponent@@UEAAJH@Z @ 0x180009380 (-OnIdleStateChanged@BroadcastDVRComponent@@UEAAJH@Z.c)
 *     ?GameDVREnabledChangedTask@BroadcastDVRComponent@@AEAAXXZ @ 0x180009550 (-GameDVREnabledChangedTask@BroadcastDVRComponent@@AEAAXXZ.c)
 *     _lambda_160fd7d97858b30c71c3282c2ec89c14_::operator() @ 0x18000C7B0 (_lambda_160fd7d97858b30c71c3282c2ec89c14_--operator().c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_458c146bc8f1e678d9b1a94b71153375___::Run @ 0x180184AB0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_458c146bc8f1e678d9b1a94b71153375___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall BroadcastDVRComponent::ResetGameControllerFocus(BroadcastDVRComponent *this)
{
  NTSTATUS v1; // ebx
  HRESULT v3; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  _GAMECONTROLLER_FOCUS_INFO_DATA data; // [rsp+40h] [rbp+8h] BYREF
  int v6; // [rsp+44h] [rbp+Ch]

  v6 = HIDWORD(this);
  data.pid = 0;
  v1 = RtlPublishWnfStateData(WNF_SHEL_GAMECONTROLLER_FOCUS_INFO, 0LL, &data, 4u, 0LL);
  if ( v1 >= 0 )
    return 0LL;
  v3 = v1 | 0x10000000;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x11C4u,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      v3);
  return (unsigned int)v3;
}
