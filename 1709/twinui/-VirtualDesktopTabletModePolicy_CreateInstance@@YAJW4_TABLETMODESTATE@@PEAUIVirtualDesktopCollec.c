/*
 * XREFs of ?VirtualDesktopTabletModePolicy_CreateInstance@@YAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x18006F3CC
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x18006BD30 (-RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180034080 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopAnimationSyncNotifications@@@WRL@Microsoft@@IEAAKXZ @ 0x18006F2FC (-InternalRelease@-$ComPtr@VVirtualDesktopAnimationSyncNotifications@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VVirtualDesktopTabletModePolicy@@V1@AEAW4_TABLETMODESTATE@@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopLock@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopTabletModePolicy@@AEAW4_TABLETMODESTATE@@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopLock@@@Z @ 0x18006F4DC (--$MakeAndInitialize@VVirtualDesktopTabletModePolicy@@V1@AEAW4_TABLETMODESTATE@@AEAPEAUIVirtualD.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall VirtualDesktopTabletModePolicy_CreateInstance(
        _TABLETMODESTATE tabletModeState,
        IVirtualDesktopCollection *desktopCollection,
        IVirtualDesktopManagerPrivate *desktopManager,
        IVirtualDesktopVisibilityPolicy *desktopVisibilityPolicy,
        IVirtualDesktopLock *lock,
        const _GUID *ppv,
        void **spThis)
{
  Microsoft::WRL::FtmBase **v7; // rdi
  HRESULT v8; // eax
  HRESULT v9; // ebx
  const _GUID *v10; // rcx
  const _GUID *v11; // r9
  const _GUID *v12; // rcx
  const _GUID *v14; // r9
  void **v15; // rcx
  void *retaddr; // [rsp+58h] [rbp+20h]
  _TABLETMODESTATE v17; // [rsp+60h] [rbp+28h] BYREF
  IVirtualDesktopCollection *v18; // [rsp+68h] [rbp+30h] BYREF
  IVirtualDesktopManagerPrivate *v19; // [rsp+70h] [rbp+38h] BYREF
  IVirtualDesktopVisibilityPolicy *v20; // [rsp+78h] [rbp+40h] BYREF

  v20 = desktopVisibilityPolicy;
  v19 = desktopManager;
  v18 = desktopCollection;
  v17 = tabletModeState;
  v7 = (Microsoft::WRL::FtmBase **)spThis;
  spThis = 0LL;
  *v7 = 0LL;
  Microsoft::WRL::ComPtr<VirtualDesktopAnimationSyncNotifications>::InternalRelease((Microsoft::WRL::ComPtr<VirtualDesktopAnimationSyncNotifications> *)&spThis);
  v8 = Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopTabletModePolicy,VirtualDesktopTabletModePolicy,enum _TABLETMODESTATE &,IVirtualDesktopCollection * &,IVirtualDesktopManagerPrivate * &,IVirtualDesktopVisibilityPolicy * &,IVirtualDesktopLock * &>(
         (VirtualDesktopTabletModePolicy **)&spThis,
         &v17,
         &v18,
         &v19,
         &v20,
         &lock);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x97u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoptabletmodepolicy.cpp",
      v8);
    goto LABEL_6;
  }
  *v7 = 0LL;
  if ( InlineIsEqualGUID(&GUID_1a147df6_551e_4e5a_b227_8a9ad37f7f78, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v15 = spThis;
    *v7 = (Microsoft::WRL::FtmBase *)spThis;
    (*((void (__fastcall **)(void **))*v15 + 1))(v15);
    v9 = 0;
    goto LABEL_6;
  }
  if ( InlineIsEqualGUID(v10, v11) || InlineIsEqualGUID(v12, &GUID_56b32065_0bb3_42e2_975d_a559de1316e8) )
  {
    v9 = 0;
    *v7 = (Microsoft::WRL::FtmBase *)spThis;
  }
  else
  {
    v9 = -2147467262;
    if ( (int)Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(spThis + 1), v14, v7) >= 0 )
      v9 = 0;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x98u,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoptabletmodepolicy.cpp",
        v9);
      goto LABEL_6;
    }
  }
  (*v7)->AddRef(*v7);
LABEL_6:
  Microsoft::WRL::ComPtr<VirtualDesktopAnimationSyncNotifications>::InternalRelease((Microsoft::WRL::ComPtr<VirtualDesktopAnimationSyncNotifications> *)&spThis);
  return (unsigned int)v9;
}
