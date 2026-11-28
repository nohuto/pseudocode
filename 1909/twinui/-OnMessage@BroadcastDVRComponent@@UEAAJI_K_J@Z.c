/*
 * XREFs of ?OnMessage@BroadcastDVRComponent@@UEAAJI_K_J@Z @ 0x1800A01C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsDesktopInputContext@@YA_NXZ @ 0x1800A0258 (-IsDesktopInputContext@@YA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ecb0ba9e8048c46078273a529b2d0b3e___ @ 0x18017C658 (Windows--Internal--ComTaskPool--QueueTask__lambda_ecb0ba9e8048c46078273a529b2d0b3e___.c)
 *     ?HandleHolographicHotkey@BroadcastDVRComponent@@AEAA_NW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180181298 (-HandleHolographicHotkey@BroadcastDVRComponent@@AEAA_NW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BroadcastDVRComponent::OnMessage(BroadcastDVRComponent *this, __int64 a2, int a3)
{
  char *v5; // rbx
  int v6; // edi
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // [rsp+28h] [rbp-20h] BYREF
  char *v11; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF

  v5 = (char *)this - 136;
  v13 = (__int64)this - 136;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v13);
  if ( *((_BYTE *)this + 376)
    && (a3 != 57 || !(unsigned __int8)BroadcastDVRComponent::HandleHolographicHotkey(v5))
    && IsDesktopInputContext()
    && ((unsigned int)(a3 - 49) <= 8 || (unsigned int)(a3 - 60) <= 7) )
  {
    v10 = a3;
    v11 = v5;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v11);
    v6 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, int *, __int64))Windows::Internal::ComTaskPool::QueueTask__lambda_ecb0ba9e8048c46078273a529b2d0b3e___)(
           v9,
           v8,
           *((unsigned int *)this + 33),
           &v10,
           -2LL);
    if ( v11 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v11 + 16LL))(v11);
    if ( v6 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8D9,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)v6);
  }
  else
  {
    v6 = 0;
  }
  if ( v5 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)v6;
}
