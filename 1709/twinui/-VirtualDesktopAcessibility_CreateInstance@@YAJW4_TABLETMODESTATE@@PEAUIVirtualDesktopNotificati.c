/*
 * XREFs of ?VirtualDesktopAcessibility_CreateInstance@@YAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopNotificationServicePrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x18001F18C
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x18006BD30 (-RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ.c)
 * Callees:
 *     ??$MakeAndInitialize@VVirtualDesktopAcessibility@@V1@AEAW4_TABLETMODESTATE@@AEAPEAUIVirtualDesktopNotificationServicePrivate@@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopLock@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopAcessibility@@AEAW4_TABLETMODESTATE@@AEAPEAUIVirtualDesktopNotificationServicePrivate@@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopLock@@@Z @ 0x18001F274 (--$MakeAndInitialize@VVirtualDesktopAcessibility@@V1@AEAW4_TABLETMODESTATE@@AEAPEAUIVirtualDeskt.c)
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopAcessibility@@@WRL@Microsoft@@IEAAKXZ @ 0x180020D5C (-InternalRelease@-$ComPtr@VVirtualDesktopAcessibility@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$CanCastToHelper@$0A@@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIVirtualDesktopAccessibility@@UIVirtualDesktopAccessibilityInternal@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180020ED4 (--$CanCastToHelper@$0A@@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIVirtualD.c)
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtualDesktopAcessibility_CreateInstance(
        _TABLETMODESTATE tabletModeState,
        IVirtualDesktopNotificationServicePrivate *notificationService,
        IVirtualDesktopCollection *desktopCollection,
        IVirtualDesktopManagerPrivate *desktopManager,
        IVirtualDesktopLock *lock,
        const _GUID *ppv,
        void **spThis)
{
  void **v7; // rdi
  HRESULT v8; // eax
  HRESULT CanCastTo; // ebx
  const _GUID *v10; // rcx
  _GUID *v11; // r9
  void **v13; // rcx
  void *retaddr; // [rsp+58h] [rbp+18h]
  _TABLETMODESTATE v15; // [rsp+60h] [rbp+20h] BYREF
  IVirtualDesktopNotificationServicePrivate *v16; // [rsp+68h] [rbp+28h] BYREF
  IVirtualDesktopCollection *v17; // [rsp+70h] [rbp+30h] BYREF
  IVirtualDesktopManagerPrivate *v18; // [rsp+78h] [rbp+38h] BYREF

  v18 = desktopManager;
  v17 = desktopCollection;
  v16 = notificationService;
  v15 = tabletModeState;
  v7 = spThis;
  *spThis = 0LL;
  spThis = 0LL;
  Microsoft::WRL::ComPtr<VirtualDesktopAcessibility>::InternalRelease((Microsoft::WRL::ComPtr<VirtualDesktopAcessibility> *)&spThis);
  v8 = Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopAcessibility,VirtualDesktopAcessibility,enum _TABLETMODESTATE &,IVirtualDesktopNotificationServicePrivate * &,IVirtualDesktopCollection * &,IVirtualDesktopManagerPrivate * &,IVirtualDesktopLock * &>(
         (VirtualDesktopAcessibility **)&spThis,
         &v15,
         &v16,
         &v17,
         &v18,
         &lock);
  CanCastTo = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x8Eu,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopaccessibility.cpp",
      v8);
    goto LABEL_8;
  }
  *v7 = 0LL;
  if ( InlineIsEqualGUID(&GUID_06ca098c_9621_4172_8a11_a49c3c499839, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v13 = spThis;
    *v7 = spThis;
    (*((void (__fastcall **)(void **))*v13 + 1))(v13);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v10, &GUID_c179334c_4295_40d3_bea1_c654d965605a) )
    {
      *v7 = spThis;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IVirtualDesktopAccessibility,IVirtualDesktopAccessibilityInternal,Microsoft::WRL::FtmBase>::CanCastToHelper<0>(
                    (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IVirtualDesktopAccessibility,IVirtualDesktopAccessibilityInternal,Microsoft::WRL::FtmBase> *)(spThis + 1),
                    v11,
                    v7,
                    (bool *)v11);
      if ( CanCastTo < 0 )
        goto LABEL_6;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)*v7 + 8LL))(*v7);
  }
LABEL_6:
  if ( CanCastTo < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x8Fu,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopaccessibility.cpp",
      CanCastTo);
LABEL_8:
  Microsoft::WRL::ComPtr<VirtualDesktopAcessibility>::InternalRelease((Microsoft::WRL::ComPtr<VirtualDesktopAcessibility> *)&spThis);
  return (unsigned int)CanCastTo;
}
