/*
 * XREFs of ?SetMicrophoneCaptureState@BroadcastDVRComponent@@UEAAJPEAUHWND__@@EE@Z @ 0x180184060
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsMRPInstalled@BroadcastDVRComponent@@AEAA_NXZ @ 0x180046024 (-IsMRPInstalled@BroadcastDVRComponent@@AEAA_NXZ.c)
 *     ?IsWindowsServer@@YA_NXZ @ 0x180048E78 (-IsWindowsServer@@YA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_da11b599279b3208df7a27913fa6f1f7___ @ 0x18017C4B4 (Windows--Internal--ComTaskPool--QueueTask__lambda_da11b599279b3208df7a27913fa6f1f7___.c)
 */

__int64 __fastcall BroadcastDVRComponent::SetMicrophoneCaptureState(
        BroadcastDVRComponent *this,
        HWND a2,
        char a3,
        char a4)
{
  BroadcastDVRComponent *v8; // rcx
  unsigned int v9; // r8d
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // ebx
  int v14[2]; // [rsp+20h] [rbp-28h] BYREF
  HWND v15; // [rsp+28h] [rbp-20h]
  char v16; // [rsp+30h] [rbp-18h]
  char v17; // [rsp+31h] [rbp-17h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  BroadcastDVRComponent *v19; // [rsp+50h] [rbp+8h] BYREF

  v19 = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v19);
  if ( *((_BYTE *)this + 512) && !IsWindowsServer() && BroadcastDVRComponent::IsMRPInstalled(v8) )
  {
    *(_QWORD *)v14 = this;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v14);
    v9 = *((_DWORD *)this + 67);
    v15 = a2;
    v16 = a3;
    v17 = a4;
    v12 = Windows::Internal::ComTaskPool::QueueTask__lambda_da11b599279b3208df7a27913fa6f1f7___(
            v11,
            v10,
            v9,
            (__int64)v14);
    if ( *(_QWORD *)v14 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v14 + 16LL))(*(_QWORD *)v14);
    if ( v12 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x171,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)v12);
  }
  else
  {
    v12 = 0;
  }
  (*(void (__fastcall **)(BroadcastDVRComponent *))(*(_QWORD *)this + 16LL))(this);
  return (unsigned int)v12;
}
