/*
 * XREFs of ?OnInput@CAppListTileElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180221820
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?OnInput@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x180222AA0 (-OnInput@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 *     ?OnInput@CAppListTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x180224700 (-OnInput@CAppListTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 */

void __fastcall CAppListTileElement::OnInput(CAppListTileElement *this, struct DirectUI::InputEvent *a2)
{
  CCrossSlideGestureProvider *v4; // rcx
  char v5; // al
  __int64 v6; // rcx
  CAppListTileRearrangeBehavior *v7; // rcx

  v4 = (CCrossSlideGestureProvider *)*((_QWORD *)this + 49);
  if ( v4 )
    CCrossSlideGestureProvider::OnInput(v4, this, a2);
  v5 = *((_BYTE *)a2 + 8);
  if ( !v5 )
  {
    v6 = *((_QWORD *)this + 50);
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64, CAppListTileElement *, struct DirectUI::InputEvent *))(*(_QWORD *)(v6 + 8) + 88LL))(
        v6 + 8,
        this,
        a2);
      v5 = *((_BYTE *)a2 + 8);
    }
    if ( !v5 )
    {
      v7 = (CAppListTileRearrangeBehavior *)*((_QWORD *)this + 51);
      if ( v7 )
      {
        CAppListTileRearrangeBehavior::OnInput(v7, this, a2);
        v5 = *((_BYTE *)a2 + 8);
      }
      if ( !v5 )
        DirectUI::TouchButton::OnInput(this, a2);
    }
  }
}
