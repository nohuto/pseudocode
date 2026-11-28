/*
 * XREFs of ?OnGameBarTerminated@BroadcastDVRComponent@@UEAAJXZ @ 0x180167570
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_458c146bc8f1e678d9b1a94b71153375___ @ 0x180161420 (Windows--Internal--ComTaskPool--QueueTask__lambda_458c146bc8f1e678d9b1a94b71153375___.c)
 */

__int64 __fastcall BroadcastDVRComponent::OnGameBarTerminated(BroadcastDVRComponent *this)
{
  char *v1; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char *v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = (char *)this - 168;
  v8 = (char *)this - 168;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v8);
  v8 = v1;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v8);
  v5 = Windows::Internal::ComTaskPool::QueueTask__lambda_458c146bc8f1e678d9b1a94b71153375___(
         v4,
         v3,
         *((_DWORD *)this + 25),
         &v8);
  if ( v8 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v8 + 16LL))(v8);
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10AB,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)(unsigned int)v5);
  if ( v1 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v1 + 16LL))(v1);
  return (unsigned int)v5;
}
