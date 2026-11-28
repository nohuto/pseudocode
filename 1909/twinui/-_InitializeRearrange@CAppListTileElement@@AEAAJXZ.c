/*
 * XREFs of ?_InitializeRearrange@CAppListTileElement@@AEAAJXZ @ 0x1802AD4E4
 * Callers:
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x1802AC1BC (-InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?AddGestureProvider@CRearrangeBehavior@@QEAAJPEAUIGestureProvider@@@Z @ 0x1802A52CC (-AddGestureProvider@CRearrangeBehavior@@QEAAJPEAUIGestureProvider@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrlIDuiBehaviorImpl@@UIGestureClient@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802A5F80 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrl_ea_1802A5F80.c)
 *     ??$Make@VCAppListTileRearrangeBehavior@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppListTileRearrangeBehavior@@@12@XZ @ 0x1802ABBF0 (--$Make@VCAppListTileRearrangeBehavior@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCAppListTileRe.c)
 *     ??$Make@VCMouseGestureProvider@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMouseGestureProvider@@@12@XZ @ 0x1802ABC48 (--$Make@VCMouseGestureProvider@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCMouseGestureProvider@.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrlIDuiBehaviorImpl@@UIDirectManipulationViewportEventHandler@@UIGestureProvider@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802ACEC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrl_ea_1802ACEC0.c)
 *     ??0CCrossSlideGestureProvider@@QEAA@XZ @ 0x1802AD894 (--0CCrossSlideGestureProvider@@QEAA@XZ.c)
 *     ?SetDistanceThresholds@CCrossSlideGestureProvider@@QEAAXHHHHW4SET_DISTANCE_THRESHOLDS_OPTIONS@@@Z @ 0x1802AE0BC (-SetDistanceThresholds@CCrossSlideGestureProvider@@QEAAXHHHHW4SET_DISTANCE_THRESHOLDS_OPTIONS@@@.c)
 */

int __fastcall CAppListTileElement::_InitializeRearrange(CAppListTileElement *this)
{
  CCrossSlideGestureProvider *v2; // rax
  CCrossSlideGestureProvider *v3; // rdx
  __int64 v4; // rcx
  int result; // eax
  CMouseGestureProvider **v6; // rax
  CMouseGestureProvider *v7; // rdx
  __int64 v8; // rcx
  CMouseGestureProvider *v9; // rcx
  __int64 v10; // rdx
  __int64 *v11; // rax
  volatile int *v12; // rdx
  __int64 v13; // rcx
  CMouseGestureProvider *v14; // rcx
  CRearrangeBehavior *v15; // rcx
  void *v16; // r8
  CMouseGestureProvider *v17; // [rsp+40h] [rbp+8h] BYREF
  char v18; // [rsp+48h] [rbp+10h] BYREF

  v2 = (CCrossSlideGestureProvider *)operator new(0x198uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = 0LL;
  if ( v2 )
    v3 = CCrossSlideGestureProvider::CCrossSlideGestureProvider(v2);
  v4 = *((_QWORD *)this + 50);
  *((_QWORD *)this + 50) = v3;
  if ( v4 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IDirectManipulationViewportEventHandler,IGestureProvider>::Release(
      v4,
      (volatile int *)v3);
    v3 = (CCrossSlideGestureProvider *)*((_QWORD *)this + 50);
  }
  if ( !v3 )
    return -2147024882;
  *((_DWORD *)v3 + 84) = 1;
  CCrossSlideGestureProvider::SetDistanceThresholds(*((_QWORD *)this + 50));
  *(_DWORD *)(*((_QWORD *)this + 50) + 332LL) = 3500;
  result = DirectUI::Element::AddBehavior(this, *((struct IDuiBehavior **)this + 50));
  if ( result < 0 )
    return result;
  v6 = Microsoft::WRL::Details::Make<CMouseGestureProvider,>(&v17);
  v7 = 0LL;
  if ( &v18 != (char *)v6 )
  {
    v7 = *v6;
    *v6 = 0LL;
  }
  v8 = *((_QWORD *)this + 51);
  *((_QWORD *)this + 51) = v7;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  v9 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(CMouseGestureProvider *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  v10 = *((_QWORD *)this + 51);
  if ( !v10 )
    return -2147024882;
  DirectUI::Element::AddBehavior(this, (struct IDuiBehavior *)(v10 + 8));
  v11 = Microsoft::WRL::Details::Make<CAppListTileRearrangeBehavior,>((__int64 *)&v17);
  v12 = 0LL;
  if ( &v18 != (char *)v11 )
  {
    v12 = (volatile int *)*v11;
    *v11 = 0LL;
  }
  v13 = *((_QWORD *)this + 52);
  *((_QWORD *)this + 52) = v12;
  if ( v13 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IGestureClient>::Release(
      v13,
      v12);
  v14 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IGestureClient>::Release(
      (__int64)v14,
      v12);
  }
  v15 = (CRearrangeBehavior *)*((_QWORD *)this + 52);
  if ( !v15 )
    return -2147024882;
  CRearrangeBehavior::AddGestureProvider(
    v15,
    (struct IGestureProvider *)((*((_QWORD *)this + 50) + 24LL) & ((unsigned __int128)-(__int128)*((unsigned __int64 *)this
                                                                                                 + 50) >> 64)),
    (void *)(*((_QWORD *)this + 50) + 24LL));
  CRearrangeBehavior::AddGestureProvider(
    *((CRearrangeBehavior **)this + 52),
    *((struct IGestureProvider **)this + 51),
    v16);
  return DirectUI::Element::AddBehavior(this, *((struct IDuiBehavior **)this + 52));
}
