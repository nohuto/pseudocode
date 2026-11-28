/*
 * XREFs of ?SetCameraCaptureState@BroadcastDVRComponent@@UEAAJPEAUHWND__@@EE@Z @ 0x180169160
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?IsMRPInstalled@BroadcastDVRComponent@@AEAA_NXZ @ 0x18001D764 (-IsMRPInstalled@BroadcastDVRComponent@@AEAA_NXZ.c)
 *     ?IsWindowsServer@@YA_NXZ @ 0x18001F728 (-IsWindowsServer@@YA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_eca6a9028bfb1e70f9ffaa5858947bbf___ @ 0x180161978 (Windows--Internal--ComTaskPool--QueueTask__lambda_eca6a9028bfb1e70f9ffaa5858947bbf___.c)
 */

__int64 __fastcall BroadcastDVRComponent::SetCameraCaptureState(BroadcastDVRComponent *this, HWND a2, char a3, char a4)
{
  BroadcastDVRComponent *v8; // rcx
  unsigned int v9; // r8d
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // edi
  int v14[2]; // [rsp+20h] [rbp-28h] BYREF
  HWND v15; // [rsp+28h] [rbp-20h]
  char v16; // [rsp+30h] [rbp-18h]
  char v17; // [rsp+31h] [rbp-17h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  BroadcastDVRComponent *v19; // [rsp+50h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 488) || IsWindowsServer() || !BroadcastDVRComponent::IsMRPInstalled(v8) )
    return 0LL;
  v19 = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v19);
  *(_QWORD *)v14 = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v14);
  v9 = *((_DWORD *)this + 67);
  v15 = a2;
  v16 = a3;
  v17 = a4;
  v12 = Windows::Internal::ComTaskPool::QueueTask__lambda_eca6a9028bfb1e70f9ffaa5858947bbf___(
          v11,
          v10,
          v9,
          (__int64)v14);
  if ( *(_QWORD *)v14 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v14 + 16LL))(*(_QWORD *)v14);
  if ( v12 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x186,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)(unsigned int)v12);
  (*(void (__fastcall **)(BroadcastDVRComponent *))(*(_QWORD *)this + 16LL))(this);
  return (unsigned int)v12;
}
