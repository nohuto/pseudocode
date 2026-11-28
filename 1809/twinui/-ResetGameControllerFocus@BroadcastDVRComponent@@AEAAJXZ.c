/*
 * XREFs of ?ResetGameControllerFocus@BroadcastDVRComponent@@AEAAJXZ @ 0x180092F70
 * Callers:
 *     ?OnIdleStateChanged@BroadcastDVRComponent@@UEAAJH@Z @ 0x18000C710 (-OnIdleStateChanged@BroadcastDVRComponent@@UEAAJH@Z.c)
 *     _lambda_160fd7d97858b30c71c3282c2ec89c14_::operator() @ 0x18000EBE0 (_lambda_160fd7d97858b30c71c3282c2ec89c14_--operator().c)
 *     ?GameDVREnabledChangedTask@BroadcastDVRComponent@@AEAAXXZ @ 0x18009B890 (-GameDVREnabledChangedTask@BroadcastDVRComponent@@AEAAXXZ.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_458c146bc8f1e678d9b1a94b71153375___::Run @ 0x180168A60 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_458c146bc8f1e678d9b1a94b71153375___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall BroadcastDVRComponent::ResetGameControllerFocus(BroadcastDVRComponent *this)
{
  NTSTATUS v1; // ebx
  int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v5; // [rsp+40h] [rbp+8h] BYREF
  int v6; // [rsp+44h] [rbp+Ch]

  v6 = HIDWORD(this);
  v5 = 0;
  v1 = RtlPublishWnfStateData(WNF_SHEL_GAMECONTROLLER_FOCUS_INFO, 0LL, &v5, 4u, 0LL);
  if ( v1 >= 0 )
    return 0LL;
  v3 = v1 | 0x10000000;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10B7,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)(unsigned int)v3);
  return (unsigned int)v3;
}
