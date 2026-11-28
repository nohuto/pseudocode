/*
 * XREFs of ??$MakeAndInitialize@VTouchpadVolumeGestureHandler@@UITouchpadGesture@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadGesture@@@Z @ 0x180025780
 * Callers:
 *     ?RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ @ 0x1800254C4 (-RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ.c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UITouchpadGesture@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180025840 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UITouchpadGesture@@@Det.c)
 *     ??0TouchpadVolumeGestureHandler@@QEAA@XZ @ 0x180025878 (--0TouchpadVolumeGestureHandler@@QEAA@XZ.c)
 *     InlineIsEqualGUID @ 0x18002E600 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUIAnimationVariableCurveChangeHandler2@@UIUIAnimationVariableOffset@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008C770 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUIAnimationVari.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TouchpadVolumeGestureHandler,ITouchpadGesture,>(
        TouchpadVolumeGestureHandler **a1)
{
  TouchpadVolumeGestureHandler *v2; // rax
  TouchpadVolumeGestureHandler *v3; // rax
  TouchpadVolumeGestureHandler *v4; // rbx
  const GUID *v5; // rcx
  __int64 v6; // r9
  int CanCastTo; // edi

  *a1 = 0LL;
  v2 = (TouchpadVolumeGestureHandler *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v2 )
    return (unsigned int)-2147024882;
  v3 = TouchpadVolumeGestureHandler::TouchpadVolumeGestureHandler(v2);
  *a1 = 0LL;
  v4 = v3;
  if ( InlineIsEqualGUID(&GUID_2efbb7b2_92ab_4d26_9e07_39c400ca8603, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a1 = v4;
    (*(void (__fastcall **)(TouchpadVolumeGestureHandler *))(*(_QWORD *)v4 + 8LL))(v4);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v5, &GUID_1d8f3ed0_02cb_4293_b8c9_a723f7a434a8) )
    {
      *a1 = v4;
      CanCastTo = 0;
LABEL_5:
      (*(void (__fastcall **)(TouchpadVolumeGestureHandler *))(*(_QWORD *)*a1 + 8LL))(*a1);
      goto LABEL_6;
    }
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITouchpadGesture>::CanCastTo(
                  (char *)v4 + 8,
                  v6,
                  a1);
    if ( CanCastTo >= 0 )
      goto LABEL_5;
  }
LABEL_6:
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::Release(v4);
  return (unsigned int)CanCastTo;
}
