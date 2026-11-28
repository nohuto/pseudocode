/*
 * XREFs of ?_InitializeRearrange@CAppListTileElement@@AEAAJXZ @ 0x1802221C0
 * Callers:
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x1802210D0 (-InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?AddGestureProvider@CRearrangeBehavior@@QEAAJPEAUIGestureProvider@@@Z @ 0x180219460 (-AddGestureProvider@CRearrangeBehavior@@QEAAJPEAUIGestureProvider@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrlIDuiBehaviorImpl@@UIGestureClient@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180219FF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrl_ea_180219FF0.c)
 *     ??$Make@VCAppListTileRearrangeBehavior@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppListTileRearrangeBehavior@@@12@XZ @ 0x180220B44 (--$Make@VCAppListTileRearrangeBehavior@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCAppListTileRe.c)
 *     ??$Make@VCMouseGestureProvider@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMouseGestureProvider@@@12@XZ @ 0x180220B94 (--$Make@VCMouseGestureProvider@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCMouseGestureProvider@.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrlIDuiBehaviorImpl@@UIDirectManipulationViewportEventHandler@@UIGestureProvider@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180221CB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrl_ea_180221CB0.c)
 *     ??0CCrossSlideGestureProvider@@QEAA@XZ @ 0x180222540 (--0CCrossSlideGestureProvider@@QEAA@XZ.c)
 *     ?SetDistanceThresholds@CCrossSlideGestureProvider@@QEAAXHHHHW4SET_DISTANCE_THRESHOLDS_OPTIONS@@@Z @ 0x180222CE8 (-SetDistanceThresholds@CCrossSlideGestureProvider@@QEAAXHHHHW4SET_DISTANCE_THRESHOLDS_OPTIONS@@@.c)
 */

__int64 __fastcall CAppListTileElement::_InitializeRearrange(CAppListTileElement *this)
{
  CCrossSlideGestureProvider *v2; // rax
  CCrossSlideGestureProvider *v3; // rdx
  __int64 v4; // rcx
  signed int v5; // ebx
  CMouseGestureProvider **v6; // rax
  CMouseGestureProvider *v7; // rdx
  __int64 v8; // rcx
  CMouseGestureProvider *v9; // rcx
  __int64 v10; // rsi
  __int64 *v11; // rax
  volatile int *v12; // rdx
  __int64 v13; // rcx
  CMouseGestureProvider *v14; // rcx
  CRearrangeBehavior *v15; // rcx
  CMouseGestureProvider *v17; // [rsp+40h] [rbp+8h] BYREF
  char v18; // [rsp+48h] [rbp+10h] BYREF

  v2 = (CCrossSlideGestureProvider *)operator new(0x198uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = 0LL;
  if ( v2 )
    v3 = CCrossSlideGestureProvider::CCrossSlideGestureProvider(v2);
  v4 = *((_QWORD *)this + 49);
  *((_QWORD *)this + 49) = v3;
  if ( v4 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IDirectManipulationViewportEventHandler,IGestureProvider>::Release(
      v4,
      (volatile int *)v3);
    v3 = (CCrossSlideGestureProvider *)*((_QWORD *)this + 49);
  }
  v5 = v3 == 0LL ? 0x8007000E : 0;
  if ( v3 )
  {
    *((_DWORD *)v3 + 84) = 1;
    CCrossSlideGestureProvider::SetDistanceThresholds(*((_QWORD *)this + 49));
    *(_DWORD *)(*((_QWORD *)this + 49) + 332LL) = 3500;
    v5 = DirectUI::Element::AddBehavior(this, *((struct IDuiBehavior **)this + 49));
    if ( v5 >= 0 )
    {
      v6 = Microsoft::WRL::Details::Make<CMouseGestureProvider,>(&v17);
      v7 = 0LL;
      if ( &v18 != (char *)v6 )
      {
        v7 = *v6;
        *v6 = 0LL;
      }
      v8 = *((_QWORD *)this + 50);
      *((_QWORD *)this + 50) = v7;
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      v9 = v17;
      if ( v17 )
      {
        v17 = 0LL;
        (*(void (__fastcall **)(CMouseGestureProvider *))(*(_QWORD *)v9 + 16LL))(v9);
      }
      v10 = *((_QWORD *)this + 50);
      v5 = v10 == 0 ? 0x8007000E : 0;
      if ( v10 )
      {
        DirectUI::Element::AddBehavior(this, (struct IDuiBehavior *)(v10 + 8));
        v11 = Microsoft::WRL::Details::Make<CAppListTileRearrangeBehavior,>((__int64 *)&v17);
        v12 = 0LL;
        if ( &v18 != (char *)v11 )
        {
          v12 = (volatile int *)*v11;
          *v11 = 0LL;
        }
        v13 = *((_QWORD *)this + 51);
        *((_QWORD *)this + 51) = v12;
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
        v15 = (CRearrangeBehavior *)*((_QWORD *)this + 51);
        v5 = v15 == 0LL ? 0x8007000E : 0;
        if ( v15 )
        {
          CRearrangeBehavior::AddGestureProvider(
            v15,
            (struct IGestureProvider *)((*((_QWORD *)this + 49) + 24LL) & ((unsigned __int128)-(__int128)*((unsigned __int64 *)this + 49) >> 64)));
          CRearrangeBehavior::AddGestureProvider(
            *((CRearrangeBehavior **)this + 51),
            *((struct IGestureProvider **)this + 50));
          return (unsigned int)DirectUI::Element::AddBehavior(this, *((struct IDuiBehavior **)this + 51));
        }
      }
    }
  }
  return (unsigned int)v5;
}
