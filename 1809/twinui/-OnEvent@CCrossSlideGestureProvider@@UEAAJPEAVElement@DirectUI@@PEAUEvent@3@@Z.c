/*
 * XREFs of ?OnEvent@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802928A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetContact@CCrossSlideGestureProvider@@AEAAJI_N@Z @ 0x1800ABB24 (-_SetContact@CCrossSlideGestureProvider@@AEAAJI_N@Z.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x1800FF778 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_CancelActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ @ 0x180292D64 (-_CancelActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802941D8 (-_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::OnEvent(
        CCrossSlideGestureProvider *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  __int64 (__fastcall *v6)(char *); // [rsp+30h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 328) )
  {
    v6 = (__int64 (__fastcall *)(char *))DirectUI::TouchScrollViewer::SetContactNotify;
    if ( operator==((_QWORD *)a3 + 1, &v6) )
    {
      if ( (*((_DWORD *)a3 + 5) & 0xFFFFFFFD) == 0 && *((_BYTE *)this + 240) )
      {
        *((_BYTE *)this + 240) = 0;
        CCrossSlideGestureProvider::_SetContact((__int64 **)this, *((_DWORD *)a3 + 8), 0);
      }
    }
    else if ( *((_QWORD *)a3 + 1) == AsynchronousCancelEvent::AsynchronousCancel )
    {
      CCrossSlideGestureProvider::_CancelActiveGesture(this);
      CCrossSlideGestureProvider::_StopTrackingPointers(this);
    }
  }
  return 0LL;
}
