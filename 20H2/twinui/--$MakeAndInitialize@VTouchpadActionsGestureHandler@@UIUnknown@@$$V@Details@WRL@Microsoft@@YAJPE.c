/*
 * XREFs of ??$MakeAndInitialize@VTouchpadActionsGestureHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803C3ACC
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VTouchpadActionsGestureHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803C3C90 (-CreateInstance@-$SimpleClassFactory@VTouchpadActionsGestureHandler@@$0A@@WRL@Microsoft@@UEAAJPE.c)
 * Callees:
 *     ?Attach@?$ComPtr@VTouchpadActionsGestureHandler@@@WRL@Microsoft@@QEAAXPEAVTouchpadActionsGestureHandler@@@Z @ 0x180025D34 (-Attach@-$ComPtr@VTouchpadActionsGestureHandler@@@WRL@Microsoft@@QEAAXPEAVTouchpadActionsGesture.c)
 *     ??0TouchpadActionsGestureHandler@@QEAA@XZ @ 0x180025D68 (--0TouchpadActionsGestureHandler@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UITouchpadGesture@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800262D0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UITouchpadGesture@@@Det.c)
 *     InlineIsEqualGUID @ 0x18002F090 (InlineIsEqualGUID.c)
 *     ?InternalRelease@?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@IEAAKXZ @ 0x18008D020 (-InternalRelease@-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TouchpadActionsGestureHandler,IUnknown,>(_QWORD *a1)
{
  TouchpadActionsGestureHandler *v2; // rax
  int CanCastTo; // ebx
  TouchpadActionsGestureHandler *v4; // rax
  const GUID *v5; // rcx
  const GUID *v6; // r9
  __int64 v7; // rcx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (TouchpadActionsGestureHandler *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = TouchpadActionsGestureHandler::TouchpadActionsGestureHandler(v2);
    v9 = 0LL;
    Microsoft::WRL::ComPtr<TouchpadActionsGestureHandler>::Attach(&v9, (__int64)v4);
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      v7 = v9;
      *a1 = v9;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
      CanCastTo = 0;
      goto LABEL_9;
    }
    if ( InlineIsEqualGUID(v5, &GUID_1dec8511_207a_4d11_bb6f_14e7efaeb9a6) )
    {
      CanCastTo = 0;
      *a1 = v9;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITouchpadGesture>::CanCastTo(
                    v9 + 8,
                    v6);
      if ( CanCastTo < 0 )
      {
LABEL_9:
        Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease(&v9);
        return (unsigned int)CanCastTo;
      }
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 8LL))(*a1);
    goto LABEL_9;
  }
  return (unsigned int)-2147024882;
}
