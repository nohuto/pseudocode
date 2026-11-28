/*
 * XREFs of ?TouchpadActionsGestureHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180025158
 * Callers:
 *     ?RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ @ 0x1800254C4 (-RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ.c)
 * Callees:
 *     ?Attach@?$ComPtr@VTouchpadActionsGestureHandler@@@WRL@Microsoft@@QEAAXPEAVTouchpadActionsGestureHandler@@@Z @ 0x1800252A4 (-Attach@-$ComPtr@VTouchpadActionsGestureHandler@@@WRL@Microsoft@@QEAAXPEAVTouchpadActionsGesture.c)
 *     ??0TouchpadActionsGestureHandler@@QEAA@XZ @ 0x1800252D8 (--0TouchpadActionsGestureHandler@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UITouchpadGesture@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180025840 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UITouchpadGesture@@@Det.c)
 *     InlineIsEqualGUID @ 0x18002E600 (InlineIsEqualGUID.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@IEAAKXZ @ 0x18008C740 (-InternalRelease@-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800C8050 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITouchpadVolumeGestureHandler@@UITouchpadGesture@@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180176448 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITouchpad.c)
 */

__int64 __fastcall TouchpadActionsGestureHandler_CreateInstance(const struct _GUID *a1, void **a2)
{
  TouchpadActionsGestureHandler *v3; // rax
  __int64 v4; // rdx
  int CanCastTo; // ebx
  TouchpadActionsGestureHandler *v6; // rax
  TouchpadActionsGestureHandler *v7; // r10
  const GUID *v8; // rcx
  const GUID *v9; // r9
  __int64 v10; // rdx
  char *v11; // rcx
  int savedregs; // [rsp+20h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  char *v15; // [rsp+30h] [rbp+10h] BYREF
  TouchpadActionsGestureHandler *v16; // [rsp+38h] [rbp+18h] BYREF

  *a2 = 0LL;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease(&v15);
  v15 = 0LL;
  v3 = (TouchpadActionsGestureHandler *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v3;
  if ( !v3 )
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v16);
    v4 = 104LL;
    CanCastTo = -2147024882;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (unsigned int)"shell\\twinui\\touchpadactions\\lib\\touchpadactionsgesturehandler.cpp",
      (const char *)(unsigned int)CanCastTo,
      savedregs);
    goto LABEL_14;
  }
  v6 = TouchpadActionsGestureHandler::TouchpadActionsGestureHandler(v3);
  v16 = 0LL;
  Microsoft::WRL::ComPtr<TouchpadActionsGestureHandler>::Attach(&v16, v6);
  v7 = v16;
  if ( v16 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadVolumeGestureHandler,ITouchpadGesture>::InternalAddRef(v16);
  v15 = (char *)v7;
  Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease(&v16);
  *a2 = 0LL;
  if ( InlineIsEqualGUID(&GUID_1dec8511_207a_4d11_bb6f_14e7efaeb9a6, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v11 = v15;
    *a2 = v15;
    (*(void (__fastcall **)(char *))(*(_QWORD *)v11 + 8LL))(v11);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v8, v9) )
    {
      CanCastTo = 0;
      *a2 = v15;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITouchpadGesture>::CanCastTo(
                    v15 + 8,
                    v10,
                    a2);
      if ( CanCastTo < 0 )
        goto LABEL_11;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 8LL))(*a2);
  }
LABEL_11:
  if ( CanCastTo < 0 )
  {
    v4 = 105LL;
    goto LABEL_13;
  }
LABEL_14:
  Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease(&v15);
  return (unsigned int)CanCastTo;
}
