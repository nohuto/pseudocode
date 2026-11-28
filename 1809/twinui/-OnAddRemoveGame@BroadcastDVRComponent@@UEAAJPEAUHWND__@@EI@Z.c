/*
 * XREFs of ?OnAddRemoveGame@BroadcastDVRComponent@@UEAAJPEAUHWND__@@EI@Z @ 0x180166E90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_525ae591d05ed530c7ae5511c000eda7___ @ 0x1801614D8 (Windows--Internal--ComTaskPool--QueueTask__lambda_525ae591d05ed530c7ae5511c000eda7___.c)
 */

__int64 __fastcall BroadcastDVRComponent::OnAddRemoveGame(
        BroadcastDVRComponent *this,
        HWND a2,
        char a3,
        unsigned int a4)
{
  unsigned int v8; // ebp
  char v9; // si
  int v10; // ebx
  __int64 v11; // rdx
  unsigned int v12; // r8d
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v16[2]; // [rsp+20h] [rbp-38h] BYREF
  char v17; // [rsp+28h] [rbp-30h]
  unsigned int v18; // [rsp+2Ch] [rbp-2Ch]
  BroadcastDVRComponent *v19; // [rsp+30h] [rbp-28h] BYREF
  char v20; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  BroadcastDVRComponent *v22; // [rsp+60h] [rbp+8h] BYREF

  v22 = this;
  v8 = 0;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v22);
  v9 = 0;
  if ( a3 && a4 )
  {
    if ( a4 >= 0x21 )
    {
      v10 = -2147024809;
      v11 = 416LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)v10);
      goto LABEL_14;
    }
    v8 = a4;
    if ( a4 - 6 > 2 && a4 - 24 > 3 )
    {
      v10 = -2147024809;
      v11 = 418LL;
      goto LABEL_13;
    }
    v9 = 1;
  }
  *(_QWORD *)v16 = a2;
  v17 = a3;
  v18 = v8;
  v19 = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v19);
  v12 = *((_DWORD *)this + 67);
  v20 = v9;
  v10 = Windows::Internal::ComTaskPool::QueueTask__lambda_525ae591d05ed530c7ae5511c000eda7___(
          v14,
          v13,
          v12,
          (__int64)v16);
  if ( v19 )
    (*(void (__fastcall **)(BroadcastDVRComponent *))(*(_QWORD *)v19 + 16LL))(v19);
  if ( v10 < 0 )
  {
    v11 = 427LL;
    goto LABEL_13;
  }
LABEL_14:
  if ( this )
    (*(void (__fastcall **)(BroadcastDVRComponent *))(*(_QWORD *)this + 16LL))(this);
  return (unsigned int)v10;
}
