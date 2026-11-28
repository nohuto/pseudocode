/*
 * XREFs of ?ResetGameControllerFocus@BroadcastDVRComponent@@AEAAJXZ @ 0x180008E4C
 * Callers:
 *     ?OnIdleStateChanged@BroadcastDVRComponent@@UEAAJH@Z @ 0x180008BF0 (-OnIdleStateChanged@BroadcastDVRComponent@@UEAAJH@Z.c)
 *     ?GameDVREnabledChangedTask@BroadcastDVRComponent@@AEAAXXZ @ 0x180008DC0 (-GameDVREnabledChangedTask@BroadcastDVRComponent@@AEAAXXZ.c)
 *     _lambda_160fd7d97858b30c71c3282c2ec89c14_::operator() @ 0x18000C430 (_lambda_160fd7d97858b30c71c3282c2ec89c14_--operator().c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_458c146bc8f1e678d9b1a94b71153375___::Run @ 0x1801837F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_458c146bc8f1e678d9b1a94b71153375___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall BroadcastDVRComponent::ResetGameControllerFocus(BroadcastDVRComponent *this)
{
  NTSTATUS v1; // ebx
  int v3; // ebx
  int v4; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v6; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+44h] [rbp+Ch]

  v7 = HIDWORD(this);
  v6 = 0;
  v1 = RtlPublishWnfStateData(WNF_SHEL_GAMECONTROLLER_FOCUS_INFO, 0LL, &v6, 4u, 0LL);
  if ( v1 >= 0 )
    return 0LL;
  v3 = v1 | 0x10000000;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11C4,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)(unsigned int)v3,
      v4);
  return (unsigned int)v3;
}
