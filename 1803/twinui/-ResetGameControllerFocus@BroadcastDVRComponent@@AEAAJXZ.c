/*
 * XREFs of ?ResetGameControllerFocus@BroadcastDVRComponent@@AEAAJXZ @ 0x180111408
 * Callers:
 *     _lambda_53e375c7534062e89236c2bb3403b5c7_::operator() @ 0x18010A9AC (_lambda_53e375c7534062e89236c2bb3403b5c7_--operator().c)
 *     ?GameDVREnabledChangedTask@BroadcastDVRComponent@@AEAAXXZ @ 0x18010CD20 (-GameDVREnabledChangedTask@BroadcastDVRComponent@@AEAAXXZ.c)
 *     ?OnIdleStateChanged@BroadcastDVRComponent@@UEAAJH@Z @ 0x18010FC60 (-OnIdleStateChanged@BroadcastDVRComponent@@UEAAJH@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_458c146bc8f1e678d9b1a94b71153375___::Run @ 0x1801114A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_458c146bc8f1e678d9b1a94b71153375___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall BroadcastDVRComponent::ResetGameControllerFocus(BroadcastDVRComponent *this)
{
  NTSTATUS v1; // ebx
  int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v5; // [rsp+40h] [rbp+8h] BYREF
  int v6; // [rsp+44h] [rbp+Ch]

  v6 = HIDWORD(this);
  v5 = 0;
  v1 = RtlPublishWnfStateData(WNF_SHEL_GAMECONTROLLER_FOCUS_INFO, 0LL, &v5, 4u, 0LL);
  if ( v1 >= 0 )
    return 0LL;
  v2 = v1 | 0x10000000;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4073LL,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)(unsigned int)v2);
  return (unsigned int)v2;
}
