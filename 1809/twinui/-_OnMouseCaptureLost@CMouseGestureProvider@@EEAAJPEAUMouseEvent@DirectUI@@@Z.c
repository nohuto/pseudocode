/*
 * XREFs of ?_OnMouseCaptureLost@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z @ 0x180295E00
 * Callers:
 *     <none>
 * Callees:
 *     ?_SendGestureDetected@CMouseGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MMPEA_N@Z @ 0x180296114 (-_SendGestureDetected@CMouseGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MMPEA_N@Z.c)
 */

__int64 __fastcall CMouseGestureProvider::_OnMouseCaptureLost(
        CMouseGestureProvider *this,
        struct DirectUI::MouseEvent *a2)
{
  DirectUI::Element *v4; // rcx
  DirectUI::Element *TopLevel; // rax
  struct tagPOINT v7; // [rsp+50h] [rbp+18h] BYREF

  *((_BYTE *)this + 41) = 0;
  if ( *((_BYTE *)this + 42) )
  {
    *((_BYTE *)this + 42) = 0;
    v4 = (DirectUI::Element *)*((_QWORD *)this + 6);
    v7 = 0LL;
    TopLevel = DirectUI::Element::GetTopLevel(v4);
    DirectUI::Element::MapElementPoint(TopLevel, *(struct DirectUI::Element **)a2, (const struct tagPOINT *)a2 + 4, &v7);
    CMouseGestureProvider::_SendGestureDetected(this, 15LL);
  }
  return 0LL;
}
