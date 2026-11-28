/*
 * XREFs of ?VirtualDesktopGestureHandler_CreateInstance@@YAJPEAUIVirtualDesktopManagerInternal@@AEBU_GUID@@PEAPEAX@Z @ 0x18006E6EC
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x18006BD30 (-RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopGestureHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E5A0 (-InternalRelease@-$ComPtr@VVirtualDesktopGestureHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VVirtualDesktopGestureHandler@@V1@AEAPEAUIVirtualDesktopManagerInternal@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopGestureHandler@@AEAPEAUIVirtualDesktopManagerInternal@@@Z @ 0x1800B6878 (--$MakeAndInitialize@VVirtualDesktopGestureHandler@@V1@AEAPEAUIVirtualDesktopManagerInternal@@@D.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall VirtualDesktopGestureHandler_CreateInstance(
        IVirtualDesktopManagerInternal *desktopManager,
        const _GUID *ppv,
        VirtualDesktopGestureHandler **a3)
{
  HRESULT v4; // eax
  HRESULT v5; // ebx
  const _GUID *v6; // rcx
  const _GUID *v7; // rcx
  const _GUID *v8; // rcx
  VirtualDesktopGestureHandler *v9; // r8
  VirtualDesktopGestureHandler *ptr; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  IVirtualDesktopManagerInternal *v13; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<VirtualDesktopGestureHandler> result; // [rsp+38h] [rbp+10h] BYREF

  v13 = desktopManager;
  *a3 = 0LL;
  result.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<VirtualDesktopGestureHandler>::InternalRelease(&result);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopGestureHandler,VirtualDesktopGestureHandler,IVirtualDesktopManagerInternal * &>(
         &result.ptr_,
         &v13);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x341u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
      v4);
    goto LABEL_9;
  }
  *a3 = 0LL;
  if ( InlineIsEqualGUID(&GUID_9cdd8553_04f2_4be1_8210_4911258c7d0e, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    ptr = result.ptr_;
    *a3 = result.ptr_;
    ptr->AddRef(ptr);
    v5 = 0;
    goto LABEL_9;
  }
  if ( InlineIsEqualGUID(v6, &GUID_2efbb7b2_92ab_4d26_9e07_39c400ca8603) )
  {
    v5 = 0;
    *a3 = result.ptr_;
  }
  else
  {
    if ( InlineIsEqualGUID(v7, &GUID_78d4bbf6_0c6e_4a17_ae0c_aff5dc4295e9) || InlineIsEqualGUID(v8, v8) )
    {
      *a3 = v9;
      v5 = 0;
    }
    else
    {
      v5 = -2147467262;
    }
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x342u,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        v5);
      goto LABEL_9;
    }
  }
  (*a3)->AddRef(*a3);
LABEL_9:
  Microsoft::WRL::ComPtr<VirtualDesktopGestureHandler>::InternalRelease(&result);
  return (unsigned int)v5;
}
