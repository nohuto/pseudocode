/*
 * XREFs of ?OnMessage@BroadcastDVRComponent@@UEAAJI_K_J@Z @ 0x180167A10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ecb0ba9e8048c46078273a529b2d0b3e___ @ 0x180161A08 (Windows--Internal--ComTaskPool--QueueTask__lambda_ecb0ba9e8048c46078273a529b2d0b3e___.c)
 *     ?HandleHolographicHotkey@BroadcastDVRComponent@@AEAA_NW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180166374 (-HandleHolographicHotkey@BroadcastDVRComponent@@AEAA_NW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?IsDesktopInputContext@@YA_NXZ @ 0x1801664E4 (-IsDesktopInputContext@@YA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BroadcastDVRComponent::OnMessage(BroadcastDVRComponent *this, __int64 a2, int a3)
{
  char *v5; // rbx
  enum Windows::Internal::Shell::Holographic::UserDisplayContext *v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // edi
  int v11; // [rsp+28h] [rbp-20h] BYREF
  char *v12; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF

  v5 = (char *)this - 136;
  v14 = (__int64)this - 136;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v14);
  if ( !*((_BYTE *)this + 352)
    || a3 == 57 && BroadcastDVRComponent::HandleHolographicHotkey((__int64)v5, v6)
    || !IsDesktopInputContext()
    || (unsigned int)(a3 - 49) > 8 && (unsigned int)(a3 - 60) > 7 )
  {
    v9 = 0;
  }
  else
  {
    v11 = a3;
    v12 = v5;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v12);
    v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_ecb0ba9e8048c46078273a529b2d0b3e___(
           v8,
           v7,
           *((_DWORD *)this + 33),
           &v11);
    if ( v12 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v12 + 16LL))(v12);
    if ( v9 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7D3,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)v9);
  }
  if ( v5 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)v9;
}
